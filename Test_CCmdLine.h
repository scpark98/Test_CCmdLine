
// Test_CCmdLine.h : main header file for the PROJECT_NAME application
//

#pragma once

#ifndef __AFXWIN_H__
	#error "include 'pch.h' before including this file for PCH"
#endif

#include "resource.h"		// main symbols


// CTestCCmdLineApp:
// See Test_CCmdLine.cpp for the implementation of this class
//

class CTestCCmdLineApp : public CWinApp
{
public:
	CTestCCmdLineApp();

// Overrides
public:
	virtual BOOL InitInstance();

// Implementation

	DECLARE_MESSAGE_MAP()
};

extern CTestCCmdLineApp theApp;

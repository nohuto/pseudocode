/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180307140
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHActivateContext @ 0x18008A390 (SHActivateContext.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18009D878 (-InitializeDirectUI@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x18009DCF0 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x180103FBC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1801040A8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     TaskDialogIndirect @ 0x18052E98C (TaskDialogIndirect.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  HRESULT v7; // eax
  HRESULT v8; // r12d
  int v9; // edi
  int inited; // esi
  HRESULT v11; // ebx
  DirectUI::Element **v12; // r14
  struct DirectUI::DUIXmlParser *v13; // [rsp+30h] [rbp-A9h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v15; // [rsp+E0h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+E8h] [rbp+Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+17h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *((_DWORD *)this + 6) = a3;
  v7 = SHCoInitialize();
  ulCookie = 0LL;
  v8 = v7;
  SHActivateContext(&ulCookie);
  v9 = InitializeDirectUI();
  inited = -2147467259;
  if ( v9 < 0 )
  {
    v11 = v9;
  }
  else
  {
    inited = DUI_ShellStyleSheet_InitThread(0LL);
    v11 = inited;
  }
  if ( v11 >= 0 )
  {
    v13 = 0LL;
    v16 = 0LL;
    v11 = DirectUI::DUIXmlParser::Create(&v13, 0LL, 0LL, 0LL, 0LL);
    if ( v11 >= 0 )
    {
      v11 = DirectUI::DUIXmlParser::SetXMLFromResource(v13, 0x33u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( v11 >= 0 )
      {
        v12 = (DirectUI::Element **)((char *)this + 16);
        v11 = DirectUI::DUIXmlParser::CreateElement(v13, L"main", 0LL, 0LL, &v15, (struct DirectUI::Element **)this + 2);
        if ( v11 >= 0 )
        {
          DirectUI::Element::EndDefer(*v12, v15);
          CreateDUIWrapper(*v12, &v16);
        }
      }
      DirectUI::DUIXmlParser::Destroy(v13);
      if ( v11 >= 0 )
      {
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszContent = v16;
        pTaskConfig.hwndParent = a2;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc;
        pTaskConfig.cbSize = 160;
        pTaskConfig.dwFlags = 0x100000;
        pTaskConfig.dwCommonButtons = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)50129;
        pTaskConfig.lpCallbackData = (LONG_PTR)this;
        v11 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
  }
  if ( inited >= 0 )
    DUI_ShellStyleSheet_UninitThread();
  if ( v9 >= 0 )
    UnInitializeDirectUI();
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( !v8 )
    CoUninitialize();
  return (unsigned int)v11;
}

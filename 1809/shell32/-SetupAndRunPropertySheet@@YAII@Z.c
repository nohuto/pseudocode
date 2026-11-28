/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z @ 0x18048EBF0
 * Callers:
 *     _lambda_5d302b9ed007cd7c54226ccba635f758_::_lambda_invoker_cdecl_ @ 0x18048D810 (_lambda_5d302b9ed007cd7c54226ccba635f758_--_lambda_invoker_cdecl_.c)
 *     _lambda_8d7b97828e27ff34a709459f10071bab_::_lambda_invoker_cdecl_ @ 0x18048D820 (_lambda_8d7b97828e27ff34a709459f10071bab_--_lambda_invoker_cdecl_.c)
 *     _lambda_f45ee9c69ae4e8b10cbf15a71f62965f_::_lambda_invoker_cdecl_ @ 0x18048D8A0 (_lambda_f45ee9c69ae4e8b10cbf15a71f62965f_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18048DB8C (-AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18048DCD8 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     PropertySheetW @ 0x18052E71C (PropertySheetW.c)
 */

__int64 __fastcall SetupAndRunPropertySheet(__int64 a1, __int64 a2, __int64 a3)
{
  UINT v3; // edi
  HWND GlobalFolderOptionsStubWindow; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  PROPSHEETHEADERW_V2 v8; // [rsp+20h] [rbp-E0h] BYREF
  char v9; // [rsp+80h] [rbp-80h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Options_SetupAndRunPropertySheetThread_Start, a3);
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(GlobalFolderOptionsStubWindow);
  }
  else
  {
    v8.dwSize = 96;
    memset_0(&v8.dwFlags, 0, 0x5CuLL);
    v8.ppsp = (LPCPROPSHEETPAGEW)&v9;
    v8.hInstance = g_hinst;
    v8.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_;
    v8.dwFlags = 33554688;
    v8.hwndParent = GlobalFolderOptionsStubWindow;
    v8.pszCaption = (LPCWSTR)30272;
    v8.nStartPage = v3;
    AddPropSheetCLSID(&CLSID_ShellFldSetExt, &v8);
    AddPropSheetCLSID(&CLSID_FileTypes, &v8);
    PropertySheetW(&v8);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_Options_SetupAndRunPropertySheetThread_Stop, v6);
  return 0LL;
}

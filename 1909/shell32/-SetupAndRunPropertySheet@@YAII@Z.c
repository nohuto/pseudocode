/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804902D0
 * Callers:
 *     _lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_ @ 0x18048EF50 (_lambda_856f828d9b2937e4e82d7bd7c54ee067_--_lambda_invoker_cdecl_.c)
 *     _lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_ @ 0x18048EF60 (_lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_--_lambda_invoker_cdecl_.c)
 *     _lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_ @ 0x18048EFA0 (_lambda_ed7adb8822251162338ef5e1df3b2bd6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18048F26C (-AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18048F3B8 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     PropertySheetW @ 0x180530244 (PropertySheetW.c)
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
    McTemplateU0(a1, &ShellTask_Options_SetupAndRunPropertySheetThread_Start, a3);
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
    v8.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_75012d1dabac99b35a49dc529f487cca_::_lambda_invoker_cdecl_;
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
    McTemplateU0(v5, &ShellTask_Options_SetupAndRunPropertySheetThread_Stop, v6);
  return 0LL;
}

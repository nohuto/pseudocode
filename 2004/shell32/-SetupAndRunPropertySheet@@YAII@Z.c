/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804B7354
 * Callers:
 *     _lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_ @ 0x1804B5FA0 (_lambda_856f828d9b2937e4e82d7bd7c54ee067_--_lambda_invoker_cdecl_.c)
 *     _lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_ @ 0x1804B5FB0 (_lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_--_lambda_invoker_cdecl_.c)
 *     _lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_ @ 0x1804B5FF0 (_lambda_ed7adb8822251162338ef5e1df3b2bd6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1804B62BC (-AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804B6408 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     PropertySheetW @ 0x18055A6F8 (PropertySheetW.c)
 */

__int64 __fastcall SetupAndRunPropertySheet(__int64 a1, __int64 a2, __int64 a3)
{
  UINT v3; // edi
  HWND GlobalFolderOptionsStubWindow; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  PROPSHEETHEADERW_V2 v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+90h] [rbp-70h] BYREF
  char v10; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_Options_SetupAndRunPropertySheetThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(GlobalFolderOptionsStubWindow);
  }
  else
  {
    v8.dwSize = 96;
    memset_0(&v8.dwFlags, 0, 0x5CuLL);
    v8.ppsp = (LPCPROPSHEETPAGEW)&v10;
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
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_Options_SetupAndRunPropertySheetThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}

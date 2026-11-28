/*
 * XREFs of ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802762F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18002B7D0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CreatePropertySheetPageW @ 0x180559E20 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x180559F9C (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CFolderCustomize::AddPages(
        CFolderCustomize *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rbx
  void *ppv; // [rsp+20h] [rbp-59h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-49h] BYREF

  v6 = -2147467259;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 2), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v7 = IsItemCustomizable((IUnknown *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v7 )
    {
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFolderCustomize::_DlgProc;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderCustomize::_PrshtCallback;
      constPropSheetPagePointer.lParam = (LPARAM)this - 8;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1124;
      v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v9 = v8;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 2);
        if ( a2(v8, a3) )
          return 0;
        else
          DestroyPropertySheetPage(v9);
      }
    }
  }
  return v6;
}

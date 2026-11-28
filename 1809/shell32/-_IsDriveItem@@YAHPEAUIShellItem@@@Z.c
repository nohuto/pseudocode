/*
 * XREFs of ?_IsDriveItem@@YAHPEAUIShellItem@@@Z @ 0x18034BC54
 * Callers:
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x18034C53C (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall _IsDriveItem(struct IShellItem *a1)
{
  BOOL v1; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    if ( PathIsRootW(pszPath) )
      v1 = !PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v1;
}

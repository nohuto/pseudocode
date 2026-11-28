/*
 * XREFs of CanWriteToFolderItem @ 0x1804FCDFC
 * Callers:
 *     IsValidSaveLocationUsingFlags @ 0x1804FD9AC (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CheckElevatedPermissionToShellItem @ 0x1802176B4 (CheckElevatedPermissionToShellItem.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x180279734 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CanWriteToFolderItem(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  v2 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpFileName) >= 0 )
  {
    v2 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v2 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v2 && !(unsigned int)IsNetworkItem(a1) )
      LOBYTE(v2) = (unsigned int)CheckElevatedPermissionToShellItem((__int64 *)a1) == 0;
  }
  return v2;
}

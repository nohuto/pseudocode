/*
 * XREFs of sub_180228070 @ 0x180228070
 * Callers:
 *     sub_180228EA0 @ 0x180228EA0 (sub_180228EA0.c)
 * Callees:
 *     sub_18003F73C @ 0x18003F73C (sub_18003F73C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180227CE8 @ 0x180227CE8 (sub_180227CE8.c)
 */

__int64 __fastcall sub_180228070(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Clients\\Mail", 0, 0LL, 0, 0x3001Fu, 0LL, &hKey, 0LL) )
  {
    if ( RegCreateKeyExW(hKey, L"Netscape Messenger", 0, 0LL, 1u, 5u, 0LL, &phkResult, &dwDisposition) )
      goto LABEL_7;
    if ( dwDisposition == 2 || (unsigned int)sub_180227CE8(v3, (__int64)phkResult) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
      v2 = sub_18003F73C((__int64)phkResult, 0LL, v4, a1 + 24);
    }
    RegCloseKey(phkResult);
    if ( v2 < 0 )
LABEL_7:
      SHDeleteKeyW(hKey, L"Netscape Messenger");
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}

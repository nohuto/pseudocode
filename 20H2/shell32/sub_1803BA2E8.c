/*
 * XREFs of sub_1803BA2E8 @ 0x1803BA2E8
 * Callers:
 *     sub_1803B9530 @ 0x1803B9530 (sub_1803B9530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B9ED0 @ 0x1803B9ED0 (sub_1803B9ED0.c)
 */

__int64 __fastcall sub_1803BA2E8(__int64 a1, const WCHAR *a2)
{
  int v3; // ebx
  HKEY v4; // rcx
  DWORD v5; // edi
  DWORD i; // edx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v10[100]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v11[216]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR Name[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  v3 = 0;
  v4 = *(HKEY *)(a1 + 40);
  if ( v4 && !RegOpenKeyExW(v4, a2, 0, 0x20019u, &hKey) )
  {
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      cchName = 15;
      if ( RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v3 = sub_1803B9ED0(hKey, Name, v10);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _BYTE *, __int64, _QWORD))(**(_QWORD **)(a1 + 56) + 80LL))(
               *(_QWORD *)(a1 + 56),
               v10,
               v11,
               1LL,
               0LL);
      ++v5;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}

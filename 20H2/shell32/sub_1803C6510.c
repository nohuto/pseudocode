/*
 * XREFs of sub_1803C6510 @ 0x1803C6510
 * Callers:
 *     sub_1803C6040 @ 0x1803C6040 (sub_1803C6040.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall sub_1803C6510(__int64 a1, const WCHAR *a2)
{
  bool v3; // si
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, HKEY *, LPCWCH *); // rdi
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16);
  if ( v4 )
  {
    v10 = 0LL;
    v5 = **v4;
    sub_18001D3AC(&v10);
    if ( v5(v4, &unk_1805F33B8, &v10) >= 0 )
    {
      hKey = 0LL;
      lpString2 = 0LL;
      v6 = v10;
      v7 = *(int (__fastcall **)(__int64, HKEY *, LPCWCH *))(*(_QWORD *)v10 + 32LL);
      sub_180058D2C((void **)&lpString2, 0LL);
      sub_18006321C(&hKey, 0LL);
      if ( v7(v6, &hKey, &lpString2) >= 0 )
        v3 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( hKey )
        RegCloseKey(hKey);
    }
    sub_18001D3AC(&v10);
  }
  return v3;
}

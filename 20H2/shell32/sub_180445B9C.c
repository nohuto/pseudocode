/*
 * XREFs of sub_180445B9C @ 0x180445B9C
 * Callers:
 *     sub_1804441C0 @ 0x1804441C0 (sub_1804441C0.c)
 *     sub_180445510 @ 0x180445510 (sub_180445510.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CAC04 @ 0x1801CAC04 (sub_1801CAC04.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180445B9C(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  sub_18001D3AC(&v9);
  if ( *(_QWORD *)(a1 + 72) )
  {
    v6 = sub_1801CAC04((__int64 *)(a1 + 72), (__int64)&stru_1806054B8, &v9);
    v7 = v9;
  }
  else
  {
    v7 = 0LL;
    v9 = 0LL;
    v6 = -2147024809;
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           a2,
           a3,
           0LL,
           0,
           0,
           0) < 0 )
      *(_BYTE *)(a1 + 48) = 1;
    v6 = 0;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      1022,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v6);
  }
  sub_18001D3AC(&v9);
  return (unsigned int)v6;
}

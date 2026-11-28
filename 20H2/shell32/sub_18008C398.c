/*
 * XREFs of sub_18008C398 @ 0x18008C398
 * Callers:
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 *     sub_18044B858 @ 0x18044B858 (sub_18044B858.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008C398(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v9 = 0LL;
  sub_18001DEC0(&v9);
  v4 = sub_18008C458(&qword_1805F53F0, a1, &xmmword_1805F52E0, &v9);
  v5 = v4;
  v6 = -2147023741;
  if ( v4 != -2147023741 )
  {
    if ( v4 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        530,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
        v4);
      v6 = v5;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, 458757LL, 0LL, a2);
      v6 = v7;
      if ( v7 < 0 )
        sub_18006CA9C(
          (int)retaddr,
          531,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
          v7);
      else
        v6 = 0;
    }
  }
  sub_18001DEC0(&v9);
  return v6;
}

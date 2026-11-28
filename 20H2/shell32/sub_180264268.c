/*
 * XREFs of sub_180264268 @ 0x180264268
 * Callers:
 *     sub_180260B18 @ 0x180260B18 (sub_180260B18.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180263498 @ 0x180263498 (sub_180263498.c)
 *     sub_180264220 @ 0x180264220 (sub_180264220.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180264268(__int64 a1, int a2)
{
  bool v3; // bl
  int v4; // esi
  unsigned int i; // edi
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v4 = sub_180263498(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( v4 < 0 || v3 )
        break;
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, i, &v8);
      if ( v4 >= 0 )
        v3 = sub_180264220(v8);
      sub_180005630(&v8);
    }
  }
  return v3;
}

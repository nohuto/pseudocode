/*
 * XREFs of sub_1800C5D10 @ 0x1800C5D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_180044F40 @ 0x180044F40 (sub_180044F40.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C5D10(IUnknown *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_1806210A0, a3, 1LL, v7);
  sub_1800446E0(a1);
  sub_180044F40((volatile signed __int32 *)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &unk_180622F80, v5, 1LL, v8);
  return 0LL;
}

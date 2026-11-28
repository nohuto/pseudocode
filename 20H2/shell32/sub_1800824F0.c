/*
 * XREFs of sub_1800824F0 @ 0x1800824F0
 * Callers:
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 * Callees:
 *     sub_1800825A8 @ 0x1800825A8 (sub_1800825A8.c)
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800824F0(__int128 *a1, __int128 *a2, int a3)
{
  __int128 v5; // xmm1
  int v6; // [rsp+30h] [rbp-48h]
  size_t v7; // [rsp+38h] [rbp-40h]
  int Src; // [rsp+40h] [rbp-38h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+58h] [rbp-20h]

  Src = a3;
  AcquireSRWLockExclusive(&stru_1806D80A0);
  if ( (unsigned int)sub_1800825A8() )
  {
    v5 = *a2;
    LODWORD(v7) = 4;
    v9 = *a1;
    v10 = v5;
    sub_1800A3720((int)qword_1806D73D8, &Src, 4, v6, v7);
  }
  ReleaseSRWLockExclusive(&stru_1806D80A0);
}

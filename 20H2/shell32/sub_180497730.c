/*
 * XREFs of sub_180497730 @ 0x180497730
 * Callers:
 *     sub_180496F50 @ 0x180496F50 (sub_180496F50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_840 @ 0x1802754D0 (SHELL32_840.c)
 *     sub_180497090 @ 0x180497090 (sub_180497090.c)
 */

__int64 __fastcall sub_180497730(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  _WORD v6[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  result = sub_180497090(a1, v6, 0x104u);
  if ( (int)result >= 0 )
    return SHELL32_840((__int64)v6, a2, a3);
  return result;
}

/*
 * XREFs of sub_1800DF480 @ 0x1800DF480
 * Callers:
 *     sub_1800DF358 @ 0x1800DF358 (sub_1800DF358.c)
 *     sub_1800DF3CC @ 0x1800DF3CC (sub_1800DF3CC.c)
 * Callees:
 *     sub_1800DF4C4 @ 0x1800DF4C4 (sub_1800DF4C4.c)
 */

__int64 __fastcall sub_1800DF480(char a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( !GetSystemMetrics(67) )
  {
    LOBYTE(v4) = a1;
    sub_1800DF4C4(v4, a2);
  }
  return 0LL;
}

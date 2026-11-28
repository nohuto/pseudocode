/*
 * XREFs of sub_180256A10 @ 0x180256A10
 * Callers:
 *     sub_180256684 @ 0x180256684 (sub_180256684.c)
 * Callees:
 *     sub_180258CAC @ 0x180258CAC (sub_180258CAC.c)
 */

__int64 __fastcall sub_180256A10(__int64 a1, void *a2)
{
  __int16 LengthSid; // ax
  __int64 v6; // r9

  if ( !a2 )
    return 2147942487LL;
  LengthSid = GetLengthSid(a2);
  LOBYTE(v6) = 4;
  return sub_180258CAC(a1, a2, 131097LL, v6, 0, LengthSid + 8, 0LL);
}

/*
 * XREFs of sub_1800B1350 @ 0x1800B1350
 * Callers:
 *     sub_1800B12F0 @ 0x1800B12F0 (sub_1800B12F0.c)
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B1350(unsigned __int64 a1, unsigned __int64 a2, __int64 *a3)
{
  __int64 v3; // r9

  if ( a1 < a2 )
    v3 = -1LL;
  else
    v3 = a1 - a2;
  *a3 = v3;
  return a1 < a2 ? 0x80070216 : 0;
}

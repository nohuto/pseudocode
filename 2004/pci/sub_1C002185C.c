/*
 * XREFs of sub_1C002185C @ 0x1C002185C
 * Callers:
 *     sub_1C002185C @ 0x1C002185C (sub_1C002185C.c)
 *     sub_1C00218C0 @ 0x1C00218C0 (sub_1C00218C0.c)
 * Callees:
 *     sub_1C002185C @ 0x1C002185C (sub_1C002185C.c)
 */

__int64 __fastcall sub_1C002185C(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1[106] )
    return 3221225473LL;
  if ( !a1[18] )
    return PoFxPowerOnCrashdumpDevice(a1[106], 0LL);
  if ( !a1[13] )
    return PoFxPowerOnCrashdumpDevice(a1[106], 0LL);
  result = sub_1C002185C();
  if ( (int)result >= 0 )
    return PoFxPowerOnCrashdumpDevice(a1[106], 0LL);
  return result;
}

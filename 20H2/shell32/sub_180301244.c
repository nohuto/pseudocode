/*
 * XREFs of sub_180301244 @ 0x180301244
 * Callers:
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 * Callees:
 *     sub_180300CF8 @ 0x180300CF8 (sub_180300CF8.c)
 */

__int64 __fastcall sub_180301244(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180300CF8(a1) )
    return a1;
  return v1;
}

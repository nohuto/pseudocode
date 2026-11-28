/*
 * XREFs of sub_180013578 @ 0x180013578
 * Callers:
 *     sub_180013370 @ 0x180013370 (sub_180013370.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_18058461C @ 0x18058461C (sub_18058461C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180013578(__int64 a1)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 88) )
    return 0;
  result = 1;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 0;
  return result;
}

/*
 * XREFs of sub_18009645C @ 0x18009645C
 * Callers:
 *     sub_180095C58 @ 0x180095C58 (sub_180095C58.c)
 *     sub_180096284 @ 0x180096284 (sub_180096284.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18009645C(__int64 a1, HACCEL a2)
{
  HACCEL v4; // rcx

  v4 = *(HACCEL *)(a1 + 192);
  if ( a2 != v4 )
  {
    if ( v4 )
      DestroyAcceleratorTable(v4);
    *(_QWORD *)(a1 + 192) = a2;
  }
  return 0LL;
}

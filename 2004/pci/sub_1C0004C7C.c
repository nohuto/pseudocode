/*
 * XREFs of sub_1C0004C7C @ 0x1C0004C7C
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0004C7C(__int64 a1)
{
  int v1; // eax

  v1 = *(unsigned __int8 *)(a1 + 29) << 8;
  if ( (*(_BYTE *)(a1 + 29) & 1) != 0 )
    v1 |= *(unsigned __int16 *)(a1 + 50) << 16;
  return v1 | 0xFFFu;
}

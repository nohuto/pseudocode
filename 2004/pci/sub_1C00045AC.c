/*
 * XREFs of sub_1C00045AC @ 0x1C00045AC
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00045AC(__int64 a1)
{
  int v1; // eax

  v1 = *(unsigned __int8 *)(a1 + 28) << 8;
  if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
    v1 |= *(unsigned __int16 *)(a1 + 48) << 16;
  return v1 & 0xFFFFF000;
}

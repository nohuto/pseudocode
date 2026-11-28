/*
 * XREFs of sub_18029FE87 @ 0x18029FE87
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 */

void __fastcall sub_18029FE87(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~4u;
    sub_18011DFE0((__int64 *)(a2 + 32));
  }
}

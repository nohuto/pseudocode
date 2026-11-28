/*
 * XREFs of sub_180236203 @ 0x180236203
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD000 @ 0x1801DD000 (sub_1801DD000.c)
 */

void __fastcall sub_180236203(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~4u;
    sub_1801DD000(a2 + 112);
  }
}

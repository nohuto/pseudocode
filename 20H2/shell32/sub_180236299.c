/*
 * XREFs of sub_180236299 @ 0x180236299
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD000 @ 0x1801DD000 (sub_1801DD000.c)
 */

void __fastcall sub_180236299(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~0x10u;
    sub_1801DD000(a2 + 80);
  }
}

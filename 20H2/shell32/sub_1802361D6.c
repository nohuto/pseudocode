/*
 * XREFs of sub_1802361D6 @ 0x1802361D6
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD000 @ 0x1801DD000 (sub_1801DD000.c)
 */

void __fastcall sub_1802361D6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~2u;
    sub_1801DD000(a2 + 80);
  }
}

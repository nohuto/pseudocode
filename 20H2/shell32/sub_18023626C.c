/*
 * XREFs of sub_18023626C @ 0x18023626C
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD000 @ 0x1801DD000 (sub_1801DD000.c)
 */

void __fastcall sub_18023626C(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~8u;
    sub_1801DD000(a2 + 112);
  }
}

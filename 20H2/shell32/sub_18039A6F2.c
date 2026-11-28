/*
 * XREFs of sub_18039A6F2 @ 0x18039A6F2
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E3784 @ 0x1801E3784 (sub_1801E3784.c)
 */

void __fastcall sub_18039A6F2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~1u;
    sub_1801E3784(a2 + 80);
  }
}

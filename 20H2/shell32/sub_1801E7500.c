/*
 * XREFs of sub_1801E7500 @ 0x1801E7500
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 */

__int64 __fastcall sub_1801E7500(__int64 a1, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 672), a2) )
    return (unsigned int)sub_1800AABDC(*(const ITEMIDLIST **)(a1 + 672), a2, 0xFFFFFFFF);
  return v4;
}

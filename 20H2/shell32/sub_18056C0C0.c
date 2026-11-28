/*
 * XREFs of sub_18056C0C0 @ 0x18056C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

char __fastcall sub_18056C0C0(__int64 a1, ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 40)) || sub_180055870(&a2->mkid.cb, *(unsigned __int16 **)(a1 + 40), 0) )
    return 1;
  return v4;
}

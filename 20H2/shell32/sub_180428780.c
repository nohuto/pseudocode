/*
 * XREFs of sub_180428780 @ 0x180428780
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

char __fastcall sub_180428780(HWND hwnd, ITEMIDLIST *Src, __int64 a3)
{
  HWND Ancestor; // rax

  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, Src) || sub_180055870(*(unsigned __int16 **)a3, &Src->mkid.cb, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    Ancestor = GetAncestor(hwnd, 2u);
    PostMessageW(Ancestor, 0x10u, 0LL, 0LL);
  }
  return 1;
}

/*
 * XREFs of sub_1802782D0 @ 0x1802782D0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18050F1DC @ 0x18050F1DC (sub_18050F1DC.c)
 */

char __fastcall sub_1802782D0(HWND hWnd, ITEMIDLIST *Src, _QWORD *a3)
{
  if ( ILIsEqual((LPCITEMIDLIST)*a3, Src)
    || (unsigned int)sub_18050F1DC(*a3, Src)
    || *((_DWORD *)a3 + 2) && sub_180055870((unsigned __int16 *)*a3, &Src->mkid.cb, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}

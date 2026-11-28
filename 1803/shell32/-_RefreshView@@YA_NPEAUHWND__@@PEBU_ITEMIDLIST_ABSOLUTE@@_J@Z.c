/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180202320
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ILIsEqualByPath @ 0x180471CC0 (ILIsEqualByPath.c)
 */

char __fastcall _RefreshView(HWND hWnd, ITEMIDLIST *Src, _QWORD *a3)
{
  if ( ILIsEqual((LPCITEMIDLIST)*a3, Src)
    || (unsigned int)ILIsEqualByPath(*a3, Src)
    || *((_DWORD *)a3 + 2) && ILIsParent((char *)*a3, Src, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}

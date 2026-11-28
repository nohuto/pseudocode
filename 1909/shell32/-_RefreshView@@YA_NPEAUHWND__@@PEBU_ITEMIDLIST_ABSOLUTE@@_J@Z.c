/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180250740
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ILIsEqualByPath @ 0x1800379E8 (ILIsEqualByPath.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 */

char __fastcall _RefreshView(HWND hWnd, ITEMIDLIST *Src, __int64 a3)
{
  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, Src)
    || (unsigned int)ILIsEqualByPath(*(const ITEMIDLIST **)a3, Src)
    || *(_DWORD *)(a3 + 8) && ILIsParent(*(char **)a3, Src, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}

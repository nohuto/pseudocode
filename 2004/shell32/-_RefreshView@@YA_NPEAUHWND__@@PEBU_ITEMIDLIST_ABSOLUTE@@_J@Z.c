/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802775B0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     ILIsEqualByPath @ 0x18050E75C (ILIsEqualByPath.c)
 */

char __fastcall _RefreshView(HWND hWnd, ITEMIDLIST *Src, _QWORD *a3)
{
  if ( ILIsEqual((LPCITEMIDLIST)*a3, Src)
    || (unsigned int)ILIsEqualByPath(*a3, Src)
    || *((_DWORD *)a3 + 2) && ILIsParent((unsigned __int16 *)*a3, &Src->mkid.cb, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}

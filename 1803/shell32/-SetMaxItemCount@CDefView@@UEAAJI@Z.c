/*
 * XREFs of ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x1801866F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801940DC (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::SetMaxItemCount(CDefView *this, int a2)
{
  bool v2; // zf

  if ( a2 != *((_DWORD *)this + 210) )
  {
    v2 = *((_DWORD *)this + 154) == 0;
    *((_DWORD *)this + 210) = a2;
    if ( v2 )
      CDefView::_RefreshView((char *)this - 288, 0LL);
  }
  return 0LL;
}

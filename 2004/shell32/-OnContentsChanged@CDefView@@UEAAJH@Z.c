/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800815B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081600 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180081680 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  CDefView *v2; // rdi

  v2 = (CDefView *)((char *)this - 328);
  CDefView::_OnContentsChanged((char *)this - 328, a2 != 0 ? 3 : 1);
  *((_DWORD *)this + 197) = 0;
  CDefView::_SelectDelaySelectedItems(v2, 1);
  return 0LL;
}

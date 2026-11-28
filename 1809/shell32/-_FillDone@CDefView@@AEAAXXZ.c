/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x1800868E0
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800862C8 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18005C9C0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180067814 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800869A0 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800869E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180086A34 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18008B160 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18008B520 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_FillDone(CDefView *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 113);
  CDefView::_ApplySniffedFolderType((__m128i *)this);
  *((_DWORD *)this + 200) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 79), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 0LL) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 328));
  if ( !*((_DWORD *)this + 283) )
  {
    *((_DWORD *)this + 283) = 1;
    CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 1u);
  }
  SetTimer(*((HWND *)this + 79), 9uLL, 0x3E8u, 0LL);
}

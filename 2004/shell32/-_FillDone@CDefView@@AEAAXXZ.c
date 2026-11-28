/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x18003731C
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800344B4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800373E0 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180037424 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180037474 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003E6C0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800814EC (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800BFEE0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800C2278 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_FillDone(CDefView *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 113);
  CDefView::_ApplySniffedFolderType(this);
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

/*
 * XREFs of ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18005E6B0
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C7A9C (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18005E6E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C7BA4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 */

__int64 __fastcall CDefView::OnPaintDone(CDefView *this)
{
  unsigned int ItemCount; // eax
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 111), 0LL);
    McTemplateU0d(v4, &Shell32_DefView_ListViewDone_Info, ItemCount);
  }
  CDefView::_FireEvent((CDefView *)((char *)this - 328), 211, 0LL);
  return 0LL;
}

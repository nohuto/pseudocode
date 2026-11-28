/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180181190
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18017BDEC (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18017C4AC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x180180B30 (-IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x180180B40 (-IsDropOnSource@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018AC34 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180193A1C (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18009F3D4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x18017DC40 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CDefView::IsMoveInSameFolder(CDefView *this)
{
  unsigned int v2; // ebx
  struct _tagpropertykey v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 198) & 0x104) == 0x104
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 151), 1LL)
    && ((int)CDefView::GetGroupBy(this, &v4, 0LL) < 0
     || !(unsigned int)operator==((__int64)&v4, (__int64)&PKEY_ItemSearchLocation)) )
  {
    v2 = 0;
  }
  if ( (*((_BYTE *)this + 792) & 1) != 0 )
    v2 &= -(*((_QWORD *)this + 86) != 0LL);
  return v2;
}

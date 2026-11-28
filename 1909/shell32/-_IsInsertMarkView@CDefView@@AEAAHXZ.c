/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D9D04
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800F5AFC (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C3414 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1801C8CC0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801CD2D0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180062020 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078AB0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsInsertMarkView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  if ( (unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
    return 0;
  v2 = 1;
  if ( (IViewSettings_GetFolderFlags(this[163]) & 1) == 0
    && (unsigned int)IViewSettings_GetViewMode(this[163]) != 4
    && (unsigned int)IViewSettings_GetViewMode(this[163]) != 3 )
  {
    return 0;
  }
  return v2;
}

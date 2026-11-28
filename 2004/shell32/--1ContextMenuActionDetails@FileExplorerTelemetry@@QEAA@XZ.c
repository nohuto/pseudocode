/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ @ 0x1801E2A44
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$5 @ 0x1801F7AAF (_CDefView--_DoContextMenuPopup_--_1_--dtor$5.c)
 *     _CFSDropTarget::_DragDropMenu_::_1_::dtor$0 @ 0x18043527D (_CFSDropTarget--_DragDropMenu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 25);
}

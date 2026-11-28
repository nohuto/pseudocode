/*
 * XREFs of DAD_DragLeave @ 0x1801DFFE0
 * Callers:
 *     ?DragLeave@CRunDlg@@UEAAJXZ @ 0x1801F4DD0 (-DragLeave@CRunDlg@@UEAAJXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F4E00 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1804BDE50 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804BE040 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1801DBCC0 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( g_pdiDragImages )
    return (int)CDragDropHelper::DragLeave((CIDLDataObj **)g_pdiDragImages + 1) >= 0;
  return v0;
}

/*
 * XREFs of DAD_DragLeave @ 0x18022DC20
 * Callers:
 *     ?DragLeave@CRunDlg@@UEAAJXZ @ 0x1802431E0 (-DragLeave@CRunDlg@@UEAAJXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180243230 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x18053AEE0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18053B0E0 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x180229540 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( g_pdiDragImages )
    return (int)CDragDropHelper::DragLeave((CDragDropHelper *)((char *)g_pdiDragImages + 8)) >= 0;
  return v0;
}

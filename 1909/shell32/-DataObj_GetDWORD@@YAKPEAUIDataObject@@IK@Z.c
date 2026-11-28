/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1800023F8
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180002250 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x1800043B8 (Def_ArePasteEffectsAvailable.c)
 *     GetClipFormatFlags @ 0x180004CAC (GetClipFormatFlags.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA2B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801CCAA8 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     DeleteItemsInDataObject @ 0x1801F4E08 (DeleteItemsInDataObject.c)
 *     SimulateDropWithPasteSucceeded @ 0x1801F8FD0 (SimulateDropWithPasteSucceeded.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18020C998 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802297B0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18022BE58 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022C0EC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18022D7B0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3BC0 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802ED990 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802EFDD8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     DataObj_SaveToFile @ 0x1804109F4 (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804137BC (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180413B00 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1804E6184 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180513200 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1800042F8 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, unsigned int a2, unsigned int a3)
{
  int Blob; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  Blob = DataObj_GetBlob(a1, a2, &v7, 4u);
  v5 = v7;
  if ( Blob < 0 )
    return a3;
  return v5;
}

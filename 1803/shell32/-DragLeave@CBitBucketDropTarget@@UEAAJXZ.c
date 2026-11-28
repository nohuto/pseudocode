/*
 * XREFs of ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18028D770
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18028D7C0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18045F3D0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801842A4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragLeave(struct IDataObject **this)
{
  CIDLDataObj **v1; // rbx

  v1 = (CIDLDataObj **)(this + 7);
  RemoveDescriptionFromDataObject(this[7], g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}

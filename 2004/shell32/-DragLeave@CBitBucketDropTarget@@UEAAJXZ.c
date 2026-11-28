/*
 * XREFs of ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18031F8A0
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18031F900 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804FB6D0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180008BC4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragLeave(struct IDataObject **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 7);
  RemoveDescriptionFromDataObject(this[7], (unsigned __int16)g_cfDropDescription);
  SafeRelease<IUpdatableItemSet>(v1);
  return 0LL;
}

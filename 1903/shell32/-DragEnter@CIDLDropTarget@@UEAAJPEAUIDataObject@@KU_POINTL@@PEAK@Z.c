/*
 * XREFs of ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180436D00
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180282160 (-DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18029B490 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EE150 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D4680 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     GetClipFormatFlags @ 0x18002811C (GetClipFormatFlags.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800416FC (IDLData_InitializeClipboardFormats.c)
 */

__int64 __fastcall CIDLDropTarget::DragEnter(
        CIDLDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 12) = a3;
  *((_DWORD *)this + 16) = *a5;
  IUnknown_Set((IUnknown **)this + 7, a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 7), (_DWORD *)this + 17, (_DWORD *)this + 18);
  return 0LL;
}

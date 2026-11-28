/*
 * XREFs of ??1CWallpaperCollection@@AEAA@XZ @ 0x1804C0E5C
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x1804C1590 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x180064400 (DPA_EnumCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1804C14D8 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1804E4054 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CWallpaperCollection::~CWallpaperCollection(CWallpaperCollection *this)
{
  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((_QWORD *)this + 1));
  if ( *((_QWORD *)this + 2) )
  {
    g_pfn_DPA_DestroyCallback(
      *((HDPA *)this + 2),
      (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}

/*
 * XREFs of ??1CWallpaperCollection@@AEAA@XZ @ 0x18053DDF0
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x18053E598 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800A20F0 (DPA_EnumCallback.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18053E4C0 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x18055ED70 (-IsProcessShutdownInProgress@@YA_NXZ.c)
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

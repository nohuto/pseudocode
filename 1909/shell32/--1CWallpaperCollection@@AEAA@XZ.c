/*
 * XREFs of ??1CWallpaperCollection@@AEAA@XZ @ 0x18053D7F0
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x18053DF98 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800470C0 (DPA_EnumCallback.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18053DEC0 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x18055E790 (-IsProcessShutdownInProgress@@YA_NXZ.c)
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

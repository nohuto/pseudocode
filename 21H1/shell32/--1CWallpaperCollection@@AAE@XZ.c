/*
 * XREFs of ??1CWallpaperCollection@@AAE@XZ @ 0x69CF940B
 * Callers:
 *     ?Release@CWallpaperCollection@@QAEKXZ @ 0x69CF9A05 (-Release@CWallpaperCollection@@QAEKXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?IsProcessShutdownInProgress@@YG_NXZ @ 0x69D10A9E (-IsProcessShutdownInProgress@@YG_NXZ.c)
 */

void __thiscall CWallpaperCollection::~CWallpaperCollection(LPVOID *this)
{
  struct _DPA *v2; // eax

  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(this[1]);
  v2 = (struct _DPA *)this[2];
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0);
    this[2] = 0;
  }
}

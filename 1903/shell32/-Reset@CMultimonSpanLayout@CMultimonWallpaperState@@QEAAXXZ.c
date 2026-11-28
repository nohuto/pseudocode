/*
 * XREFs of ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180031484
 * Callers:
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18002F430 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180030AE4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003349C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B6370 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800BA8A0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::Reset(CMultimonWallpaperState::CMultimonSpanLayout *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    DeleteObject(v2);
  memset_0(this, 0, 0x28uLL);
}

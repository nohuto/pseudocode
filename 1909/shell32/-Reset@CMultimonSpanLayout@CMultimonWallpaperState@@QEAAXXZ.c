/*
 * XREFs of ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18006063C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18005F3A4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063554 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C4530 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800C4AFC (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800C4B3C (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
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

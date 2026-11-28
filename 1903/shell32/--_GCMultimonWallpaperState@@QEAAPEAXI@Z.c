/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B6370
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180030AE4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800B625C (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800BA8A0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18002F430 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180031484 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

struct _DPA **__fastcall CMultimonWallpaperState::`scalar deleting destructor'(struct _DPA **this)
{
  CMultimonWallpaperState::Reset(this);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
  if ( *this )
  {
    g_pfn_DPA_DestroyCallback(*this, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *this = 0LL;
    DPA_Destroy(0LL);
    *this = 0LL;
  }
  operator delete(this, 0x148uLL);
  return this;
}

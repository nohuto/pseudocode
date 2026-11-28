/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800C4B3C
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800C4730 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800C4AFC (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(struct _DPA **this)
{
  struct _DPA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>, 0LL);
    *this = 0LL;
  }
  memset_0(this + 6, 0, 0x100uLL);
  this[39] = (struct _DPA *)0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
}

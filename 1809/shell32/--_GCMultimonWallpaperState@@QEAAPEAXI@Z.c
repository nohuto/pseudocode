/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180085AB0
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x180083844 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800859A8 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180085B50 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x180085AEC (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180085C54 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::Reset(this);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  if ( *(_QWORD *)this )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)this, CQueueItem::AppliesTo, 0LL);
    *(_QWORD *)this = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)this = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}

/*
 * XREFs of ?ViewVirtualDesktopChanged@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIApplicationView@@@Z @ 0x1802E9D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ @ 0x1802E9D38 (-_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::ViewVirtualDesktopChanged(
        VirtualDesktopThumbnailWindowFilter *this,
        IApplicationView *__formal)
{
  BYTE4(this->m_tabletModeController.ptr_) = 1;
  VirtualDesktopThumbnailWindowFilter::_MaybeDoUpdates((VirtualDesktopThumbnailWindowFilter *)((char *)this - 8));
  return 0LL;
}

/*
 * XREFs of ?get_ButtonsMinimized@CMiracastBannerResizeEventArgs@@UEAAJPEAE@Z @ 0x180092030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerResizeEventArgs::get_ButtonsMinimized(
        CMiracastBannerResizeEventArgs *this,
        bool *fButtonsMinimized)
{
  *fButtonsMinimized = this->m_ButtonsMinimized;
  return 0LL;
}

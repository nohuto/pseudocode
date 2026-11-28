/*
 * XREFs of ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ @ 0x18004ACC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow(
        CImmersiveWindowMessageService *this)
{
  DwmpSetImmersiveIconicNotifyWindow(this->marshaller_.ptr_);
  return 0LL;
}

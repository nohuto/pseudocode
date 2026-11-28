/*
 * XREFs of ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ @ 0x180398440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow(
        CImmersiveWindowMessageService *this)
{
  DwmpSetImmersiveIconicNotifyWindow(*((_QWORD *)this + 18));
  return 0LL;
}

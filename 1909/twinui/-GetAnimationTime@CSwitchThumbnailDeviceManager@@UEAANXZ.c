/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800A1C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801E88E8 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  if ( !*((_DWORD *)this + 35) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 88));
  return *((double *)this + 18);
}

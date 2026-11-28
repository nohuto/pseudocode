/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800AF690
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801CADB8 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  if ( !*((_DWORD *)this + 35) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 88));
  return *((double *)this + 18);
}

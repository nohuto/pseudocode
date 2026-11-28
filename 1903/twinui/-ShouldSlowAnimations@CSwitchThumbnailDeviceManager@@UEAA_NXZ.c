/*
 * XREFs of ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x18009D620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CSwitchThumbnailDeviceManager::ShouldSlowAnimations(CSwitchThumbnailDeviceManager *this)
{
  char v1; // bl

  if ( !BYTE1(this->_rgPVLInfo._celem) )
    return 0;
  v1 = 1;
  if ( GetKeyState(16) >= 0 && (GetKeyState(145) & 1) == 0 )
    return 0;
  return v1;
}

/*
 * XREFs of ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x1803CAE50
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803C84B0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803C9720 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_NotifyEnumerationComplete(CPlayToCharmSession *this)
{
  unsigned int celem; // eax
  unsigned int v2; // ebx

  celem = this->_deviceList._celem;
  v2 = 0;
  if ( celem )
    ++celem;
  if ( !PostMessageW(this->_hwndMessage, 0x467u, celem, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}

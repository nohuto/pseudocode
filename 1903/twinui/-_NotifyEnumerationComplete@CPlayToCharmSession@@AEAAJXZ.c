/*
 * XREFs of ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18039D688
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18039AC20 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18039BEB0 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_NotifyEnumerationComplete(CPlayToCharmSession *this)
{
  int celem; // edx
  unsigned int v2; // ebx
  HWND__ *hwndMessage; // rcx
  WPARAM v4; // r8

  celem = this->_deviceList._celem;
  v2 = 0;
  hwndMessage = this->_hwndMessage;
  v4 = (unsigned int)(celem + 1);
  if ( !celem )
    v4 = 0LL;
  if ( !PostMessageW(hwndMessage, 0x467u, v4, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}

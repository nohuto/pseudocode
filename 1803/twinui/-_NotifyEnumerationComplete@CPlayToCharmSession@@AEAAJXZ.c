/*
 * XREFs of ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18031A970
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180318000 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x180319260 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_NotifyEnumerationComplete(CPlayToCharmSession *this)
{
  int v1; // edx
  unsigned int v2; // ebx
  HWND v3; // rcx
  WPARAM v4; // r8

  v1 = *((_DWORD *)this + 64);
  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 16);
  v4 = (unsigned int)(v1 + 1);
  if ( !v1 )
    v4 = 0LL;
  if ( !PostMessageW(v3, 0x467u, v4, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}

/*
 * XREFs of ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18039DC80
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C434 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039D7AC (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateDeviceCount(CPlayToCharmSession *this)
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
  if ( !PostMessageW(hwndMessage, 0x468u, v4, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}

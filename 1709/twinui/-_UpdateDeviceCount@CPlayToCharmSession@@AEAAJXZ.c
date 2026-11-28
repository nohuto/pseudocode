/*
 * XREFs of ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x1803CB3C8
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803C9C7C (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CAF58 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateDeviceCount(CPlayToCharmSession *this)
{
  unsigned int celem; // eax
  unsigned int v2; // ebx

  celem = this->_deviceList._celem;
  v2 = 0;
  if ( celem )
    ++celem;
  if ( !PostMessageW(this->_hwndMessage, 0x468u, celem, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}

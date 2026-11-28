/*
 * XREFs of ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18039D6D4
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C434 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039D7AC (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_PostMessage(
        CPlayToCharmSession *this,
        UINT message,
        DeviceDisplayItem *pDeviceItem,
        LPARAM index)
{
  int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)&pDeviceItem->_cRef);
  if ( PostMessageW(this->_hwndMessage, message, (WPARAM)pDeviceItem, index) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      DeviceDisplayItem::Release(pDeviceItem);
  }
  return (unsigned int)Error;
}

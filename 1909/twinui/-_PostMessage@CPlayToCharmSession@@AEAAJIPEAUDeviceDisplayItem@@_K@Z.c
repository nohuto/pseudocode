/*
 * XREFs of ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18039C744
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039B4A4 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C81C (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180390C1C (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_PostMessage(HWND *this, UINT a2, struct DeviceDisplayItem *a3, LPARAM a4)
{
  signed int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)a3 + 1324);
  if ( PostMessageW(this[16], a2, (WPARAM)a3, a4) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      DeviceDisplayItem::Release(a3);
  }
  return (unsigned int)Error;
}

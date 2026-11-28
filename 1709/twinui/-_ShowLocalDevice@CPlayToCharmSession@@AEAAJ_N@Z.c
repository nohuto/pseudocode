/*
 * XREFs of ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x1803CB254
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803C9C7C (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CAF58 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_ShowLocalDevice(CPlayToCharmSession *this, bool bShow)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = PostMessageW(this->_hwndMessage, 0x466u, bShow, (LPARAM)L"Local");
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}

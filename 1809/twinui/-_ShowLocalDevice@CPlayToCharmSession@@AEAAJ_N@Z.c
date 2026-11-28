/*
 * XREFs of ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x18037CDD4
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037B714 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037CA98 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_ShowLocalDevice(HWND *this, unsigned __int8 a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = PostMessageW(this[16], 0x466u, a2, (LPARAM)L"Local");
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}

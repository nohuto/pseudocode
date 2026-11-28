/*
 * XREFs of ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x18031AD80
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803197AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18031AA78 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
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

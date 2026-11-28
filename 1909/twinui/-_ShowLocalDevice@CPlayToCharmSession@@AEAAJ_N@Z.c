/*
 * XREFs of ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x18039CB60
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039B4A4 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C81C (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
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

/*
 * XREFs of ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18031AEF4
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803197AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18031AA78 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateDeviceCount(CPlayToCharmSession *this)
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
  if ( !PostMessageW(v3, 0x468u, v4, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}

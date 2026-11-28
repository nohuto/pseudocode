/*
 * XREFs of ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18039CCF0
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039B4A4 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C81C (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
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

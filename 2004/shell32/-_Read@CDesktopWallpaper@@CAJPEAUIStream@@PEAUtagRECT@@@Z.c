/*
 * XREFs of ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x1804DB77C
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804DB874 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804DBAA4 (-_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

HRESULT __fastcall CDesktopWallpaper::_Read(struct IStream *a1, struct tagRECT *a2)
{
  HRESULT result; // eax
  __int64 v4; // r8
  _WORD pv[4]; // [rsp+20h] [rbp-18h] BYREF

  result = IStream_Read(a1, pv, 8u);
  v4 = 0LL;
  if ( result >= 0 )
  {
    do
    {
      *(&a2->left + v4) = (__int16)pv[v4];
      ++v4;
    }
    while ( v4 < 4 );
  }
  return result;
}

/*
 * XREFs of SHCreateLocalServer @ 0x18001BA80
 * Callers:
 *     SHGetThreadUndoManager @ 0x18001B620 (SHGetThreadUndoManager.c)
 *     SHELL32_SHCreateLocalServer @ 0x18022CB70 (SHELL32_SHCreateLocalServer.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180414EC0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 * Callees:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x18001BAE4 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800989C0 (-IsLowMICProcess@@YAHXZ.c)
 */

HRESULT __fastcall SHCreateLocalServer(struct _GUID *a1, int a2, const IID *a3, LPVOID *a4)
{
  if ( (unsigned int)IsLowMICProcess() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    _CreateDesktopLocalServer(a1, 0);
    return CoCreateInstance(a1, 0LL, a2 | 4, a3, a4);
  }
}

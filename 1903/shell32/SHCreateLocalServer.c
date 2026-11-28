/*
 * XREFs of SHCreateLocalServer @ 0x1800982C0
 * Callers:
 *     SHGetThreadUndoManager @ 0x180013980 (SHGetThreadUndoManager.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800980D0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHELL32_SHCreateLocalServer @ 0x18027B430 (SHELL32_SHCreateLocalServer.c)
 * Callees:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800668F4 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x180098330 (-IsLowMICProcess@@YAHXZ.c)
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

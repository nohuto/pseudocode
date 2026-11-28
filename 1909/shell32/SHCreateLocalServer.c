/*
 * XREFs of SHCreateLocalServer @ 0x18003E330
 * Callers:
 *     SHGetThreadUndoManager @ 0x180008040 (SHGetThreadUndoManager.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x18003E140 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHELL32_SHCreateLocalServer @ 0x18027ABA0 (SHELL32_SHCreateLocalServer.c)
 * Callees:
 *     ?IsLowMICProcess@@YAHXZ @ 0x18003E3A0 (-IsLowMICProcess@@YAHXZ.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800AF274 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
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

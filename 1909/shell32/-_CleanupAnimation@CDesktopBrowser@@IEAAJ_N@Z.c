/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180487298
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180488178 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800C30F8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804886BC (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, char a2, __int64 a3)
{
  bool v5; // zf
  unsigned int v6; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &CDesktopBrowser_WallpaperAnimation_Cleanup_Start, a3);
  v5 = (*((_DWORD *)this + 166))-- == 1;
  v6 = 0;
  if ( v5 && *((_BYTE *)this + 287) )
  {
    v6 = CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop, a3);
  return v6;
}

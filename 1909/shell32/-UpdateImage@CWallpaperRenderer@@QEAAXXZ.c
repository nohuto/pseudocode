/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800C4DA8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804BB7F8 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BC5D0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C4DD8 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 */

void __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this)
{
  CWallpaperRenderer::InitializeImages(this, 1);
  CWallpaperRenderer::Invalidate(this, *((_BYTE *)this + 60) == 0, 0);
}

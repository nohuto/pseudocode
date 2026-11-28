/*
 * XREFs of ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180565DDC
 * Callers:
 *     ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x180565E38 (--_GCSlideshowWorker@@AEAAPEAXI@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566680 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566820 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180568A48 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CWallpaperCollection>(CWallpaperCollection **a1)
{
  CWallpaperCollection *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CWallpaperCollection::Release(v1);
  return (int)v1;
}

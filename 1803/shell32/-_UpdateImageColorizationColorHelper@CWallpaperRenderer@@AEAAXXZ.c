/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1804475E4
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180441EFC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1804439E0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804449C8 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 * Callees:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180444550 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180446470 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18044773C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 */

void __fastcall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CAutoColorization **this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *this
    && CAutoColorization::s_AutoColorEnabled()
    && (int)CWallpaperRenderer::_GetCurrentColorizationImages(
              (CWallpaperRenderer *)this,
              (struct CMemoryCachedImage ***)&hMem,
              &v2) >= 0 )
  {
    CAutoColorization::UpdateImageColorizationColor(*this, (struct CMemoryCachedImage **)hMem, v2);
    LocalFree(hMem);
  }
}

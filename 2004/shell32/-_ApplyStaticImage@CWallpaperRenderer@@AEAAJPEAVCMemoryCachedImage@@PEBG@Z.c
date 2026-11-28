/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804DFBA4
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804DF680 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180057164 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800C8560 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_ApplyStaticImage(
        CAutoColorization **this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  const unsigned __int16 *v6; // rdx
  int v7; // edi
  char v9; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)a2;
  v9 = 1;
  v6 = a3;
  LOBYTE(a3) = *a3 == 0;
  v7 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, char))(v3 + 8))(
         a2,
         v6,
         a3,
         0LL,
         v9);
  if ( v7 >= 0 )
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  CWallpaperRenderer::Invalidate((CWallpaperRenderer *)this, 1, 0);
  return (unsigned int)v7;
}

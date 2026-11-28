/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1804439E0
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18043DE10 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x180444528 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180427D9C (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180427E2C (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180427F5C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180443C54 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180444244 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1804475E4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180447A48 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180447A74 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1804BC600 (IsWallpaperDisabledByTerminalServerClient.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  bool v6; // zf
  const unsigned __int16 *TranscodedImagePath; // rax
  __int64 v8; // rcx
  unsigned int v9[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 || *((_BYTE *)this + 60) )
  {
    *((_BYTE *)this + 56) = 0;
    memset_0(v10, 0, 0x208uLL);
    if ( !ReadPolicyForWallpaper(v10) )
      CWallpaperRenderer::s_GetWallpaperHelper(v10, v3);
    if ( !(unsigned int)ReadPolicyForWPStyle(v9) )
      ReadWallpaperStyleFromReg(v9, v4);
    v6 = *((_QWORD *)this + 2) == 0LL;
    *((_DWORD *)this + 6) = v9[0];
    if ( !v6 )
    {
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile(v10, TranscodedImagePath)
        && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
      }
    }
    v8 = *((_QWORD *)this + 1);
    if ( v8 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD, char))(*(_QWORD *)v8 + 8LL))(
        v8,
        v10,
        v5,
        0LL,
        1);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
}

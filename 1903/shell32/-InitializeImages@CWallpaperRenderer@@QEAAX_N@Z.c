/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800B6830
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800B65B8 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B3BB0 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B65E8 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800B663C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B6EB0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B77B0 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800B785C (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B78B4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800B78E8 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800B79D4 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B7A50 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v3; // edx
  unsigned int v4; // edx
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
    if ( !(unsigned int)ReadPolicyForWallpaper(v10, v3) )
      CWallpaperRenderer::s_GetWallpaperHelper(v10, v4);
    if ( !(unsigned int)ReadPolicyForWPStyle(v9) )
      ReadWallpaperStyleFromReg(v9);
    v6 = *((_QWORD *)this + 2) == 0LL;
    *((_DWORD *)this + 6) = v9[0];
    if ( !v6 )
    {
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile(v10, TranscodedImagePath)
        && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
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
    CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
  }
}

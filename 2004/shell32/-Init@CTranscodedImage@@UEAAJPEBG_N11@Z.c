/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C73B0
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804DF7F0 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1804DFCB8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800862D4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x18008C028 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     PrefetchFile @ 0x18009AFF0 (PrefetchFile.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B0C48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCach.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800C5624 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C67E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800C72AC (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C72F0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804DFDC4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804E00A0 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x1804E18E0 (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804E2428 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804E254C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180564588 (ParseWallpaperFilenameForAppcompat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, char a3, char a4)
{
  int v8; // edi
  char v9; // r14
  bool PolicyForWallpaper; // al
  __int16 v11; // bx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  CMemoryCachedImage *v15; // rcx
  bool v16; // r8
  unsigned int v17; // edi
  LSTATUS v18; // eax
  unsigned int v19; // r9d
  unsigned int v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v21; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h]
  FILETIME FileTime1; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v27[260]; // [rsp+80h] [rbp-88h] BYREF
  char v28[256]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v30[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v31[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v8 = 0;
  v9 = 1;
  LOBYTE(v20[0]) = 0;
  memset_0(&pvData, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 314) )
  {
    if ( PathFileExistsW(pszPath) )
      v9 = 0;
    else
      v8 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 314) )
  {
    if ( (int)CTranscodedImage::_GetTranscodedImageData(
                (const WCHAR *)this,
                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(pszPath, v27) )
    {
      LOBYTE(v20[0]) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::GetImpl'::`2'::impl,
        1u);
      PolicyForWallpaper = ReadPolicyForWallpaper(v30);
      if ( !a4 && !*((_WORD *)this + 20) && !PolicyForWallpaper )
      {
        *(_QWORD *)((char *)this + 1468) = v25;
        v9 = 0;
      }
    }
    v8 = 0;
  }
  if ( v8 >= 0 && v9 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(pszPath, v31) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v31, v30, v13) >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
      if ( (int)GetStreamFromParsingName(v30, v14, &v21) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v15, v21, v16, &FileTime2, &v20[1]) >= 0 )
      {
        v17 = v20[1];
        if ( !a4 && LOBYTE(v20[0]) && !CompareFileTime(&FileTime1, &FileTime2) && v24 == v17 )
          v9 = 0;
        if ( v9 )
        {
          memset_0(&v24, 0, 0x31CuLL);
          pvData = 115578;
          StringCchCopyW(v28, 128LL, (char *)this + 1212);
          v24 = v17;
          FileTime1 = FileTime2;
          StringCchCopyW((char *)v27, 260LL, (char *)pszPath);
          StringCchCopyW(v28, 128LL, (char *)this + 1212);
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
    }
    v8 = 0;
  }
  v11 = *((_WORD *)this + 20);
  if ( v8 < 0 )
    goto LABEL_15;
  if ( v9 )
  {
    PrefetchFile(pszPath, v24);
    v8 = CTranscodedImage::_TranscodeFile(this, pszPath, (LPCWSTR)this + 314);
    if ( v8 < 0 )
      goto LABEL_15;
    v25 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v11 || !v9 )
  {
LABEL_15:
    if ( !a3 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_16:
  CMemoryCachedImage::Reset(this);
LABEL_17:
  if ( v8 < 0 )
    goto LABEL_47;
  v8 = CMemoryCachedImage::Init(this, (unsigned __int16 *)this + 314, a3, 0LL, 1);
  if ( v8 < 0 )
    goto LABEL_47;
  if ( v9 )
  {
    v18 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v8 = v18;
    if ( v18 > 0 )
      v8 = (unsigned __int16)v18 | 0x80070000;
  }
  if ( v8 < 0 )
  {
LABEL_47:
    if ( v11 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v11 || a3) )
    {
      v8 = ParseWallpaperFilenameForAppcompat(pszPath, v30);
      if ( v8 >= 0 )
      {
        v8 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v30, v31, v19);
        if ( v8 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v31, a3, 0LL, 1);
      }
    }
  }
  return (unsigned int)v8;
}

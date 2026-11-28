/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800B6A70
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804B9660 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1804B9B24 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PrefetchFile @ 0x180047340 (PrefetchFile.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B5E7C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgains.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800B602C (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800B6C40 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800B6E40 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B6EB0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800B6EE4 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B7A50 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804B9C30 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804B9F08 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x1804BB734 (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804BC284 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804BC3A8 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18053A148 (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, bool a3, char a4)
{
  signed int v4; // edi
  char v8; // r14
  unsigned int v10; // edx
  bool v11; // al
  __int16 v12; // bx
  unsigned int v14; // r9d
  unsigned int v15; // edx
  CMemoryCachedImage *v16; // rcx
  bool v17; // r8
  unsigned int v18; // edi
  LSTATUS v19; // eax
  unsigned int v20; // r9d
  unsigned int v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v22; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  FILETIME FileTime1; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v28[260]; // [rsp+80h] [rbp-88h] BYREF
  char v29[256]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v31[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v32[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v4 = 0;
  LOBYTE(v21[0]) = 0;
  v8 = 1;
  memset_0(&pvData, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 314) )
  {
    if ( PathFileExistsW(pszPath) )
      v8 = 0;
    else
      v4 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 314) )
  {
    if ( (int)CTranscodedImage::_GetTranscodedImageData(
                (const WCHAR *)this,
                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(pszPath, v28) )
    {
      LOBYTE(v21[0]) = 1;
      wil::Feature<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::ReportUsageToService();
      v11 = (unsigned int)ReadPolicyForWallpaper(v31, v10) != 0;
      if ( !a4 && !*((_WORD *)this + 20) && !v11 )
      {
        v8 = 0;
        *(_QWORD *)((char *)this + 1468) = v26;
      }
    }
    v4 = 0;
  }
  if ( v4 >= 0 && v8 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(pszPath, v32) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v32, v31, v14) >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v22);
      if ( (int)GetStreamFromParsingName(v31, v15, &v22) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v16, v22, v17, &FileTime2, &v21[1]) >= 0 )
      {
        v18 = v21[1];
        if ( !a4 && LOBYTE(v21[0]) && !CompareFileTime(&FileTime1, &FileTime2) && v25 == v18 )
          v8 = 0;
        if ( v8 )
        {
          memset_0(&v25, 0, 0x31CuLL);
          pvData = 115578;
          StringCchCopyW(v29, 128LL, (char *)this + 1212);
          FileTime1 = FileTime2;
          v25 = v18;
          StringCchCopyW((char *)v28, 260LL, (char *)pszPath);
          StringCchCopyW(v29, 128LL, (char *)this + 1212);
        }
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v22);
    }
    v4 = 0;
  }
  v12 = *((_WORD *)this + 20);
  if ( v4 < 0 )
    goto LABEL_15;
  if ( v8 )
  {
    PrefetchFile(pszPath, v25);
    v4 = CTranscodedImage::_TranscodeFile(this, pszPath, (LPCWSTR)this + 314);
    if ( v4 < 0 )
      goto LABEL_15;
    v26 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v12 || !v8 )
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
  if ( v4 < 0 )
    goto LABEL_47;
  v4 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 314, a3, 0, 1);
  if ( v4 < 0 )
    goto LABEL_47;
  if ( v8 )
  {
    v19 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v4 = v19;
    if ( v19 > 0 )
      v4 = (unsigned __int16)v19 | 0x80070000;
  }
  if ( v4 < 0 )
  {
LABEL_47:
    if ( v12 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v12 || a3) )
    {
      v4 = ParseWallpaperFilenameForAppcompat(pszPath, v31);
      if ( v4 >= 0 )
      {
        v4 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v31, v32, v20);
        if ( v4 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v32, a3, 0, 1);
      }
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180443380
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x180444650 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180444AC8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PrefetchFile @ 0x18009874C (PrefetchFile.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180427E2C (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1804430D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180443C54 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180444198 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180444BCC (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x180444F0C (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x180446638 (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x18044696C (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180447394 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804474A8 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BC6B0 (ParseWallpaperFilenameForAppcompat.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804BEB34 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, char a3, char a4)
{
  int v4; // edi
  char v8; // r14
  bool PolicyForWallpaper; // al
  unsigned int v11; // r9d
  unsigned int v12; // edx
  CMemoryCachedImage *v13; // rcx
  bool v14; // r8
  unsigned int v15; // edi
  __int16 v16; // bx
  LSTATUS v17; // eax
  unsigned int v18; // r9d
  unsigned int v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v21; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+6Ch] [rbp-9Ch]
  __int64 v25; // [rsp+70h] [rbp-98h]
  FILETIME FileTime1; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v27[260]; // [rsp+80h] [rbp-88h] BYREF
  char v28[256]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v30[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v31[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v4 = 0;
  LOBYTE(v20[0]) = 0;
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
    if ( CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(pszPath, v27) )
    {
      LOBYTE(v20[0]) = 1;
      PolicyForWallpaper = ReadPolicyForWallpaper(v30);
      if ( !a4 && !*((_WORD *)this + 20) && !PolicyForWallpaper )
      {
        v8 = 0;
        *(_QWORD *)((char *)this + 1468) = v25;
      }
    }
    v4 = 0;
  }
  if ( v4 >= 0 && v8 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(pszPath, v31) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v31, v30, v11) >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
      if ( (int)GetStreamFromParsingName(v30, v12, &v21) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v13, v21, v14, &FileTime2, &v20[1]) >= 0 )
      {
        v15 = v20[1];
        if ( !a4 && LOBYTE(v20[0]) && !CompareFileTime(&FileTime1, &FileTime2) && v24 == v15 )
          v8 = 0;
        if ( v8 )
        {
          memset_0(&pvData, 0, 0x320uLL);
          pvData = 115578;
          StringCchCopyW(v28, 128LL, (char *)this + 1212);
          FileTime1 = FileTime2;
          v24 = v15;
          StringCchCopyW((char *)v27, 260LL, (char *)pszPath);
          StringCchCopyW(v28, 128LL, (char *)this + 1212);
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
    }
    v4 = 0;
  }
  v16 = *((_WORD *)this + 20);
  if ( v4 < 0 )
    goto LABEL_37;
  if ( v8 )
  {
    PrefetchFile(pszPath, v24);
    v4 = CTranscodedImage::_TranscodeFile(this, pszPath, (LPCWSTR)this + 314);
    if ( v4 < 0 )
      goto LABEL_37;
    v25 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v16 || !v8 )
  {
LABEL_37:
    if ( !a3 )
      goto LABEL_39;
    goto LABEL_38;
  }
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_38:
  CMemoryCachedImage::Reset(this);
LABEL_39:
  if ( v4 < 0 )
    goto LABEL_46;
  v4 = CMemoryCachedImage::Init(this, (unsigned __int16 *)this + 314, a3, 0LL, 1);
  if ( v4 < 0 )
    goto LABEL_46;
  if ( v8 )
  {
    v17 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v4 = v17;
    if ( v17 > 0 )
      v4 = (unsigned __int16)v17 | 0x80070000;
  }
  if ( v4 < 0 )
  {
LABEL_46:
    if ( v16 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v16 || a3) )
    {
      v4 = ParseWallpaperFilenameForAppcompat(pszPath, v30);
      if ( v4 >= 0 )
      {
        v4 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v30, v31, v18);
        if ( v4 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v31, a3, 0LL, 1);
      }
    }
  }
  return (unsigned int)v4;
}

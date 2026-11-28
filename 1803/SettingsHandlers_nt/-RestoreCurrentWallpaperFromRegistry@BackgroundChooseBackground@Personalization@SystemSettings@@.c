/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801790CC
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18017E154 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A0EC0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801A13C8 (-SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  int v1; // eax
  signed int v2; // ebx
  __int64 v3; // rdx
  LSTATUS ValueW; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rax
  LSTATUS v8; // eax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Value[264]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  ppv[1] = (LPVOID)-2LL;
  ppv[0] = 0LL;
  v1 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 535LL;
LABEL_24:
    v5 = (unsigned int)v1;
    goto LABEL_25;
  }
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             L"CurrentWallpaperPath",
             2u,
             0LL,
             FileName,
             pcbData);
  v2 = ValueW;
  if ( ValueW )
  {
    FileName[0] = 0;
    if ( ValueW > 0 )
      v2 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v2 >= 0 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( FileName[v7] );
    if ( !v7 || GetFileAttributesW(FileName) == -1 )
    {
      if ( (int)StringCchPrintfW((wchar_t *)Value, 260LL, L"%s0", L"BackgroundHistoryPath") >= 0 )
      {
        pcbData[0] = 520;
        v8 = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               Value,
               2u,
               0LL,
               FileName,
               pcbData);
        v2 = v8;
        if ( v8 )
        {
          FileName[0] = 0;
          if ( v8 > 0 )
            v2 = (unsigned __int16)v8 | 0x80070000;
        }
        if ( v2 < 0 )
        {
          v5 = (unsigned int)v2;
          v3 = 564LL;
          goto LABEL_25;
        }
      }
      do
        ++v6;
      while ( FileName[v6] );
      if ( !v6 || GetFileAttributesW(FileName) == -1 )
        ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", FileName, 0x104u);
    }
    v1 = SystemSettings::Personalization::DesktopWallpaperHelper::SetWallpaper(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
           (const unsigned __int16 *)FileName);
    v2 = v1;
    if ( v1 >= 0 )
    {
      v2 = 0;
      goto LABEL_27;
    }
    v3 = 580LL;
    goto LABEL_24;
  }
  v5 = (unsigned int)v2;
  v3 = 543LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v5);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v2;
}

/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180105930
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801054B0 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CD914 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801333F4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  unsigned int v1; // edi
  int v2; // eax
  signed int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  LSTATUS ValueW; // eax
  __int64 v7; // rsi
  __int64 v8; // rax
  LSTATUS v9; // eax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Value[264]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  ppv[1] = (LPVOID)-2LL;
  v1 = 0;
  ppv[0] = 0LL;
  v2 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 535LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v4);
    v1 = v3;
    goto LABEL_29;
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
  if ( ValueW )
    FileName[0] = 0;
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 < 0 )
  {
    v5 = 543LL;
LABEL_27:
    v4 = (unsigned int)v3;
    goto LABEL_28;
  }
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( FileName[v8] );
  if ( !v8 || GetFileAttributesW(FileName) == -1 )
  {
    if ( (int)StringCchPrintfW((wchar_t *)Value, 260LL, L"%s0", L"BackgroundHistoryPath") >= 0 )
    {
      pcbData[0] = 520;
      v9 = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             Value,
             2u,
             0LL,
             FileName,
             pcbData);
      if ( v9 )
        FileName[0] = 0;
      v3 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v3 = v9;
      if ( v3 < 0 )
      {
        v5 = 564LL;
        goto LABEL_27;
      }
    }
    do
      ++v7;
    while ( FileName[v7] );
    if ( !v7 || GetFileAttributesW(FileName) == -1 )
      ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", FileName, 0x104u);
  }
  v3 = -2147467259;
  if ( !ppv[0]
    || (v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 0LL, FileName),
        v3 < 0) )
  {
    v5 = 580LL;
    goto LABEL_27;
  }
LABEL_29:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  return v1;
}

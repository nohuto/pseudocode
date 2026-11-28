/*
 * XREFs of ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106F94
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180106C60 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005C368 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CEDF4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180134BA4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180134BF8 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  int Wallpaper; // eax
  int v7; // eax
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  LPVOID ppv; // [rsp+60h] [rbp+10h] BYREF

  pv = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  ppv = 0LL;
  v1 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = (unsigned int)v1;
    v4 = 513LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v3);
    goto LABEL_15;
  }
  v5 = -1LL;
  v10 = -1LL;
  v11 = -1LL;
  Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                (unsigned __int16 **)&pv);
  v2 = Wallpaper;
  if ( Wallpaper < 0 )
  {
    v3 = (unsigned int)Wallpaper;
    v4 = 514LL;
    goto LABEL_13;
  }
  do
    ++v5;
  while ( *((_WORD *)pv + v5) );
  if ( v5 >= 0x7FFFFFFF )
    v7 = 534;
  else
    v7 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           L"CurrentWallpaperPath",
           1u,
           (BYTE *)pv,
           2 * (int)v5 + 2);
  v2 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 <= 0 )
    v2 = v7;
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = v2;
    v4 = 520LL;
    goto LABEL_13;
  }
  v2 = 0;
LABEL_15:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}

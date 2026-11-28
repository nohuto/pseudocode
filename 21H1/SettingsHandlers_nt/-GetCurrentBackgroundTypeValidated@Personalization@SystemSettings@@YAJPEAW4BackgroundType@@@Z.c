/*
 * XREFs of ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180132B6C
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180104750 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x180131A50 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CD914 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180132A0C (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801333F4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180133448 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeValidated(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  bool v3; // si
  int v4; // eax
  int IsWallpaperEnabled; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  bool *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int Wallpaper; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID v22; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF

  *(_DWORD *)this = 0;
  v3 = 0;
  v23 = 0LL;
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  IsWallpaperEnabled = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 25LL;
    goto LABEL_13;
  }
  v8 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  IsWallpaperEnabled = -2147467259;
  if ( !ppv
    || (IsWallpaperEnabled = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 104LL))(ppv, &v23),
        IsWallpaperEnabled < 0) )
  {
    v6 = (unsigned int)IsWallpaperEnabled;
    v7 = 26LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)v6);
    SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
    v12 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_15;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v23 + 56LL))(v23, &v22);
  IsWallpaperEnabled = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 29LL;
    goto LABEL_13;
  }
  v3 = (_DWORD)v22 != 0;
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  v11 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  IsWallpaperEnabled = 0;
LABEL_15:
  if ( IsWallpaperEnabled < 0 )
  {
    v13 = 112LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return (unsigned int)IsWallpaperEnabled;
  }
  LOBYTE(v22) = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v22, v10);
  if ( IsWallpaperEnabled < 0 )
  {
    v13 = 114LL;
    goto LABEL_17;
  }
  if ( (_BYTE)v22 )
  {
    if ( !v3 )
    {
      pv = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v22);
      IsWallpaperEnabled = Wallpaper;
      if ( Wallpaper >= 0 )
      {
        v19 = -1LL;
        v20 = -1LL;
        Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                      (SystemSettings::Personalization::DesktopWallpaperHelper *)&v22,
                      (unsigned __int16 **)&pv);
        IsWallpaperEnabled = Wallpaper;
        if ( Wallpaper >= 0 )
        {
          v17 = v19;
          if ( v19 == -1 )
          {
            if ( pv )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( *((_WORD *)pv + v17) );
            }
            else
            {
              v17 = 0LL;
            }
            v19 = v17;
          }
          *(_DWORD *)this = v17 == 0;
          SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v22);
          if ( pv )
            CoTaskMemFree(pv);
          return 0LL;
        }
        v16 = 131LL;
      }
      else
      {
        v16 = 130LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)(unsigned int)Wallpaper);
      SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v22);
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)IsWallpaperEnabled;
    }
    *(_DWORD *)this = 2;
  }
  else
  {
    *(_DWORD *)this = 1;
  }
  return 0LL;
}

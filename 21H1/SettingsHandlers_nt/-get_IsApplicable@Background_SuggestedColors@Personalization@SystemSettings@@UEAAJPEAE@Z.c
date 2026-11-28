/*
 * XREFs of ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180108150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CD914 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180132A0C (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180132A98 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801333F4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::get_IsApplicable(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        enum BackgroundType *a2)
{
  unsigned __int8 v3; // si
  bool *v4; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v9; // eax
  int v10; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  LPVOID ppv[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v16; // [rsp+70h] [rbp+30h] BYREF
  int v17; // [rsp+78h] [rbp+38h] BYREF

  ppv[1] = (LPVOID)-2LL;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v13, a2);
  v3 = 1;
  v16 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v16, v4);
  v6 = IsWallpaperEnabled;
  v7 = 0;
  if ( IsWallpaperEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v6;
  }
  ppv[0] = 0LL;
  v9 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v17 = 3;
    v10 = -2147467259;
    if ( ppv[0] )
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv[0] + 88LL))(ppv[0], &v17);
      if ( v10 >= 0 )
      {
        if ( (!v16 || v13 != 1) && v17 != 3 )
        {
          if ( v17 )
            v3 = 0;
        }
        *(_BYTE *)a2 = v3;
        goto LABEL_15;
      }
    }
    v11 = (unsigned int)v10;
    v12 = 1227LL;
  }
  else
  {
    v11 = (unsigned int)v9;
    v12 = 1225LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v11);
  v7 = v10;
LABEL_15:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  return v7;
}

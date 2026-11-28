/*
 * XREFs of ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18019E1C0
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180173D10 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180176A10 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BAB0 (-get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BB30 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BC30 (-get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BCB0 (-get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@.c)
 *     ?get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BD00 (-get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017BD80 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017C950 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017EAB0 (-get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180196CA0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x1801978AC (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18019DBE0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800BCBAC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18019E828 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  LSTATUS DWORD; // esi
  int IsWallpaperEnabled; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v8) = 1;
  DWORD = 0;
  *(_DWORD *)this = 0;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled(
                         (SystemSettings::Personalization *)&v8,
                         (bool *)a2);
  v5 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    if ( (_BYTE)v8 )
    {
      *(_DWORD *)this = 0;
      v8 = 0;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                L"BackgroundType",
                &v8);
      if ( DWORD >= 0 )
        *(_DWORD *)this = v8;
    }
    else
    {
      *(_DWORD *)this = 1;
    }
    return (unsigned int)DWORD;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      77LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v5;
  }
}

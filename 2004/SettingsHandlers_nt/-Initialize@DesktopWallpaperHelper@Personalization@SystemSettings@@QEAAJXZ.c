/*
 * XREFs of ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135074
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106C78 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180107150 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180107484 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801075D0 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180107990 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180107C80 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180108440 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801085C0 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801088C0 (-GetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180108D60 (-GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180109050 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ @ 0x180109A90 (-GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180109B00 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180109DF0 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180109F00 (-GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010A240 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18010A510 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18012B8A8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801347EC (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x180134B58 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180136184 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(LPVOID *ppv)
{
  LPVOID v2; // rcx

  v2 = *ppv;
  if ( v2 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, ppv);
}

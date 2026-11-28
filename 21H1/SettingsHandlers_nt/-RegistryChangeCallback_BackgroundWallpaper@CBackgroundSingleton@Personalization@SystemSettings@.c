/*
 * XREFs of ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x180131A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x1801325BC (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180132A98 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180132B6C (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x180132DF4 (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper(
        void *a1,
        enum BackgroundType *a2)
{
  enum BackgroundType *v3; // rdx
  unsigned int v4; // edx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+10h]
  int v7; // [rsp+40h] [rbp+18h] BYREF
  int *v8; // [rsp+48h] [rbp+20h] BYREF
  SystemSettings::Personalization *v9; // [rsp+50h] [rbp+28h] BYREF
  int **v10; // [rsp+58h] [rbp+30h] BYREF

  v7 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v7, a2);
  SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v9, v3);
  LODWORD(v8) = 6;
  v10 = &v8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
    a1,
    &v10);
  if ( v7 != (_DWORD)v9 )
  {
    updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v9, v4);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)updated);
    v7 = 0;
    v8 = &v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
      a1,
      &v8);
  }
}

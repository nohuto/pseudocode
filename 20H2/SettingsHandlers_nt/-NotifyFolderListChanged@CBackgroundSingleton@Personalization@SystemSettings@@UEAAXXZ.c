/*
 * XREFs of ?NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x1801331C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x180133D6C (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::NotifyFolderListChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 4;
  v2 = &v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
    (char *)this - 168,
    &v2);
}

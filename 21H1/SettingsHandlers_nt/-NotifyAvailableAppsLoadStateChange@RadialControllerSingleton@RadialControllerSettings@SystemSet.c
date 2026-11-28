/*
 * XREFs of ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z @ 0x1801A055C
 * Callers:
 *     ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180195350 (-GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@S.c)
 *     ?DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x180195390 (-DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Syst.c)
 * Callees:
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x1801A4258 (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAvailableAppsLoadStateChange(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int8 a2)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-58h] BYREF
  int v3; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+38h] [rbp-40h]
  __int128 v5; // [rsp+48h] [rbp-30h]
  __int64 v6; // [rsp+58h] [rbp-20h]
  char v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v3 = (a2 ^ 1) + 10;
  v2[0] = L"RadialControllerAddApp";
  v2[1] = &v3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
    this,
    v2);
}

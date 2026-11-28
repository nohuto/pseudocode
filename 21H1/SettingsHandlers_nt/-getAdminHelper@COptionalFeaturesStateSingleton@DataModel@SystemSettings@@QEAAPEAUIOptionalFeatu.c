/*
 * XREFs of ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x18016C224
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18016D6E0 (-DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 *     ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016EAC0 (-Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016EFD0 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18016F990 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801704A0 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180143950 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x180172910 (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

struct IOptionalFeaturesAdminHelper *__fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  const struct _GUID *v1; // rdi
  struct IOptionalFeaturesAdminHelper *result; // rax
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v5; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v6[100]; // [rsp+34h] [rbp-64h] BYREF
  int *v7; // [rsp+A0h] [rbp+8h] BYREF

  v1 = (const struct _GUID *)((char *)this + 248);
  result = (struct IOptionalFeaturesAdminHelper *)*((_QWORD *)this + 31);
  if ( !result )
  {
    *((_BYTE *)this + 240) = 0;
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    if ( !(unsigned int)SystemSettings::DataModel::ExecuteAdminComObject(
                          ForegroundWindow,
                          (const WCHAR *)&stru_1802DB9B0,
                          &GUID_cecad1b6_9620_4295_93c6_85b305d82ae4,
                          &GUID_fa2e34f9_422d_4424_84a0_797dd0a75646,
                          v1) )
    {
      if ( *(_QWORD *)&v1->Data1 )
        *((_BYTE *)this + 240) = 1;
    }
    memset_0(v6, 0, 0x5CuLL);
    v5 = 5;
    v7 = &v5;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
      (char *)this + 40,
      &v7);
    return *(struct IOptionalFeaturesAdminHelper **)&v1->Data1;
  }
  return result;
}

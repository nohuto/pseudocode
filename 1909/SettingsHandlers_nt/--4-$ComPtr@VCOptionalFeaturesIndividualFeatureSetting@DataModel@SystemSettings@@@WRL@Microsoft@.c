/*
 * XREFs of ??4?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@Z @ 0x1801A5E68
 * Callers:
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A61F4 (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A63FC (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A65D4 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A9250 (-HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004ED00 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a2 + 32) + 8LL))(a2 + 32);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v6);
  }
  return a1;
}

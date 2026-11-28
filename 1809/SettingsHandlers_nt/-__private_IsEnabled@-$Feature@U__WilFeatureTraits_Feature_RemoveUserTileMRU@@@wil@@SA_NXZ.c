/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ @ 0x18005B790
 * Callers:
 *     ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D65D8 (--0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D7F50 (-GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetMaxHistoryCount@CAccountPictureSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1801D8240 (-GetMaxHistoryCount@CAccountPictureSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D9390 (-SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005B360 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@CA-.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B710 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@CAX_NW4Repo.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::ReportUsageToService(v2, v3, v4);
  return v1;
}

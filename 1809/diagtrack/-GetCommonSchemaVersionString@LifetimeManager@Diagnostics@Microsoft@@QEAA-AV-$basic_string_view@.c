/*
 * XREFs of ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180019970
 * Callers:
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B165C (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801B0400 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801BD390 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C71A0 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x180014338 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180019A68 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
        Microsoft::Diagnostics::LifetimeManager *a1,
        _OWORD *a2)
{
  _OWORD *v3; // rdx
  __int64 v4; // rcx
  bool v5; // zf
  wchar_t **v6; // rax

  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector(a1) )
  {
    v5 = !wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v4);
    v6 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( v5 )
      v6 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    *a2 = *(_OWORD *)v6;
  }
  else
  {
    *v3 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  return a2;
}

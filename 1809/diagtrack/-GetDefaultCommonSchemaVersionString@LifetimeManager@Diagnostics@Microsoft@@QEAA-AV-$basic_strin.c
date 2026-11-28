/*
 * XREFs of ?GetDefaultCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180016654
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x180014338 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?DefaultShouldUploadToOneCollector@Diagnostics@Microsoft@@YA_NXZ @ 0x1800164E8 (-DefaultShouldUploadToOneCollector@Diagnostics@Microsoft@@YA_NXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::LifetimeManager::GetDefaultCommonSchemaVersionString(
        Microsoft::Diagnostics *a1,
        _OWORD *a2)
{
  __int64 v3; // rcx
  __int128 v4; // xmm0
  bool v5; // zf
  wchar_t **v6; // rax
  _OWORD *result; // rax

  if ( Microsoft::Diagnostics::DefaultShouldUploadToOneCollector(a1) )
  {
    v5 = !wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v3);
    v6 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( v5 )
      v6 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    v4 = *(_OWORD *)v6;
  }
  else
  {
    v4 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  result = a2;
  *a2 = v4;
  return result;
}

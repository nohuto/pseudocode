/*
 * XREFs of ?GetDefaultCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18007706C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x18005A57C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::LifetimeManager::GetDefaultCommonSchemaVersionString(__int64 a1, _OWORD *a2)
{
  bool v3; // zf
  wchar_t **v4; // rax
  __int128 v5; // xmm0
  _OWORD *result; // rax

  v3 = !wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(a1);
  v4 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  if ( v3 )
    v4 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
  v5 = *(_OWORD *)v4;
  result = a2;
  *a2 = v5;
  return result;
}

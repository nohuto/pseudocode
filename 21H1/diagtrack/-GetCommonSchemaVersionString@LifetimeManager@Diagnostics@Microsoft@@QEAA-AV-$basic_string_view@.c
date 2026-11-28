/*
 * XREFs of ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180125D30
 * Callers:
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180230DF8 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125D78 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125D8C (-IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
        Microsoft::Diagnostics::LifetimeManager *a1)
{
  _OWORD *v1; // rdx
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  bool IsCommonSchema4Enabled; // al
  wchar_t **v4; // rcx
  __int128 v5; // xmm0
  _OWORD *result; // rax

  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector(a1) )
  {
    IsCommonSchema4Enabled = Microsoft::Diagnostics::LifetimeManager::IsCommonSchema4Enabled(v2);
    v4 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( !IsCommonSchema4Enabled )
      v4 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    v5 = *(_OWORD *)v4;
  }
  else
  {
    v5 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  result = v1;
  *v1 = v5;
  return result;
}

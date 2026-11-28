/*
 * XREFs of ?IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E3830
 * Callers:
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2EF0 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800E34B8 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800E37D4 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsCommonSchema4Enabled(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_BYTE *)this + 2297);
}

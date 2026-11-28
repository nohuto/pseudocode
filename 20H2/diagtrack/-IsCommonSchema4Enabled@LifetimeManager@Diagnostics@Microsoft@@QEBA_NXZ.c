/*
 * XREFs of ?IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F2A4
 * Callers:
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E964 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18010EF2C (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010F248 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsCommonSchema4Enabled(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_BYTE *)this + 2393);
}

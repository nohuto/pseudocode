/*
 * XREFs of ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800AF084
 * Callers:
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800A46A0 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD280 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AE778 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801C4170 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180233450 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_BYTE *)this + 2208) != 0;
}

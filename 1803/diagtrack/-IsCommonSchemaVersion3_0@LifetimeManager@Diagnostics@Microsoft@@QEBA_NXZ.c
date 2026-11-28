/*
 * XREFs of ?IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005F790
 * Callers:
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z @ 0x18005F5AC (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18015E930 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x180169B90 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180172B54 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsCommonSchemaVersion3_0(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_BYTE *)this + 1896) != 0;
}

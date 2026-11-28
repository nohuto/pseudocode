/*
 * XREFs of ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801C9F90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C9EBC (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetProducerId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(a2, a1 + 56, 0);
  return a2;
}

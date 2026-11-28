/*
 * XREFs of ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180111354
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B1DD4 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18014E458 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180224450 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18022FFF0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18025FDDC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1801043C0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(const struct _GUID *a1)
{
  const struct _GUID *v1; // rcx
  const struct _GUID *v2; // rcx
  const struct _GUID *v3; // rcx
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // rcx
  char v6; // r8

  if ( InlineIsEqualGUID(a1, &s_microsoftTelemetryGroupId)
    || InlineIsEqualGUID(v1, &s_WindowsCoreTelemetryGroupId)
    || InlineIsEqualGUID(v2, &s_microsoftWlanTelemetryGroupId)
    || InlineIsEqualGUID(v3, &s_officeGroupId)
    || InlineIsEqualGUID(v4, &s_ariaGroupId)
    || InlineIsEqualGUID(v5, &s_3ptelGroupId) )
  {
    return 1;
  }
  return v6;
}

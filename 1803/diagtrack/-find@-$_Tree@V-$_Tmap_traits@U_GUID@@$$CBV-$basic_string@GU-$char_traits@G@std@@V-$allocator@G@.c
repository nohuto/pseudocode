/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18006FA70
 * Callers:
 *     ?GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18006DD9C (-GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$cha.c)
 *     ?IsRecognizedProviderGroupId@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180094134 (-IsRecognizedProviderGroupId@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@@Z @ 0x18009AB44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@12.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x1801009F8 (-IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x180101EBC (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180192280 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18019273C (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x180192CB8 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rbx
  __int64 *v6; // rbp
  __int64 *v7; // rdi
  __int64 *v8; // r15
  char v9; // al
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = v7;
    if ( memcmp_0(v7 + 4, a3, 0x10uLL) >= 0 )
    {
      v7 = (__int64 *)*v7;
      v9 = 0;
    }
    else
    {
      v7 = (__int64 *)v7[2];
      v9 = 1;
    }
    if ( !v9 )
      v3 = v8;
  }
  if ( v3 == v6 || memcmp_0(a3, v3 + 4, 0x10uLL) < 0 )
    v3 = v6;
  result = a2;
  *a2 = v3;
  return result;
}

/*
 * XREFs of ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180054A90
 * Callers:
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18004D274 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800536BC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?ParseFromXml@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180064B80 (-ParseFromXml@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800A09B0 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801485E4 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014BA34 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D54D0 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x180283604 (-GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$c.c)
 *     ?ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180284030 (-ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToLowercase(char *a1)
{
  char *v1; // rbx
  char *v2; // rsi
  char *v3; // rdx
  __int64 result; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  signed __int64 v8; // rsi

  v1 = a1;
  v2 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v2 = *(char **)a1;
  v3 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v3 = *(char **)a1;
  result = *((_QWORD *)a1 + 2);
  v5 = (unsigned __int64)&v3[2 * result];
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v1 = *(char **)a1;
  v6 = 0LL;
  v7 = (v5 - (unsigned __int64)v1 + 1) >> 1;
  if ( (unsigned __int64)v1 > v5 )
    v7 = 0LL;
  if ( v7 )
  {
    v8 = v2 - v1;
    do
    {
      result = _o_towlower(*(unsigned __int16 *)v1);
      ++v6;
      *(_WORD *)&v1[v8] = result;
      v1 += 2;
    }
    while ( v6 != v7 );
  }
  return result;
}

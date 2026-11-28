/*
 * XREFs of ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D0404
 * Callers:
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800CC55C (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180116A14 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133980 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180138888 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013DC80 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18013ECF4 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18018C4D4 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?initialize@ScenarioDbObjectType@Diagnostics@Microsoft@@CAHXZ @ 0x18000A094 (-initialize@ScenarioDbObjectType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800D0398 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 */

const char *__fastcall Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(
        Microsoft::Diagnostics::ScenarioDbObjectType *this)
{
  unsigned __int16 v1; // bx
  __int64 v2; // r9
  __m128i v4; // [rsp+20h] [rbp-28h]
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::ScenarioDbObjectType::initialize();
  v5 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(&v5, v1, 0LL, v2);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v5) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = `Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_name_array'::`2'::value[v5.m128i_i64[1]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}

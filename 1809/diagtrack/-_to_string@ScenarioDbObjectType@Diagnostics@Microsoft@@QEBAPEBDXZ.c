/*
 * XREFs of ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800DA2D4
 * Callers:
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800D6874 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180131DF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180136264 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013B2E0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18013C240 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180185DA4 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?initialize@ScenarioDbObjectType@Diagnostics@Microsoft@@CAHXZ @ 0x180009C08 (-initialize@ScenarioDbObjectType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800DA268 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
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

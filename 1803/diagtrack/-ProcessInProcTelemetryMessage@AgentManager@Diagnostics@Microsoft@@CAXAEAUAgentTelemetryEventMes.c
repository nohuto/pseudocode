/*
 * XREFs of ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30
 * Callers:
 *     _lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator() @ 0x1800B3370 (_lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800542A0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800B2EB8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_p.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUAgentTelemetryEventMessage@23@@Z @ 0x1800B499C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x180157FE4 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@AEAVJsonConst.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18016F090 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017162C (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AgentManager::ProcessInProcTelemetryMessage(
        struct Microsoft::Diagnostics::AgentTelemetryEventMessage *a1,
        struct JsonBuilder *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned __int64 v6; // xmm0_8
  unsigned __int64 v7; // rbx
  char v8; // bl
  unsigned __int64 EventTimestampFromJson; // r15
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  std::_Ref_count_base *v13; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v14; // rbx
  const char *v15; // r9
  int v16[4]; // [rsp+20h] [rbp-188h] BYREF
  __int128 v17; // [rsp+40h] [rbp-168h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+50h] [rbp-158h] BYREF
  __int64 v19; // [rsp+60h] [rbp-148h]
  __m128i v20[2]; // [rsp+70h] [rbp-138h] BYREF
  _OWORD v21[2]; // [rsp+90h] [rbp-118h] BYREF
  _BYTE v22[32]; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE v23[32]; // [rsp+D0h] [rbp-D8h] BYREF
  void **v24; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v25[72]; // [rsp+F8h] [rbp-B0h] BYREF
  _BYTE v26[48]; // [rsp+140h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v20[0].m128i_i64[0] = (__int64)L"a";
    v20[0].m128i_i64[1] = 1LL;
    v18[0] = a2;
    LODWORD(v18[1]) = 0;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    JsonBuilder::find<>((__int64)a2, &v17, (__int64)v16, (__int64)v20);
    v4 = DWORD2(v17);
    if ( !DWORD2(v17) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        778LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4 * v4 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        779LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL);
    v20[0].m128i_i64[0] = (__int64)L"name";
    v20[0].m128i_i64[1] = 4LL;
    JsonBuilder::find<>((__int64)a2, v16, (__int64)&v17, (__int64)v20);
    v5 = (unsigned int)v16[2];
    if ( !v16[2] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        783LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
    if ( *(_BYTE *)(**(_QWORD **)v16 + 4 * v5 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        784LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL);
    v20[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v16);
    v6 = _mm_srli_si128(v20[0], 8).m128i_u64[0];
    v7 = v6 - 1;
    if ( v6 )
    {
      do
      {
        if ( *(_WORD *)(v20[0].m128i_i64[0] + 2 * v7) == 46 )
          break;
        --v7;
      }
      while ( v7 != -1LL );
    }
    if ( v7 == -1LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        790LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v20, v16, v7 + 1);
    std::wstring::wstring((__int64)v23, *(const void **)v16, *(unsigned __int64 *)&v16[2]);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v20, v16, 0LL);
    std::wstring::wstring((__int64)v22, *(const void **)v16, *(unsigned __int64 *)&v16[2]);
    v8 = *(_BYTE *)a1 & 0x10;
    EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
                               a2,
                               (struct JsonConstIterator *)&v17,
                               v8 != 0,
                               v8 != 0);
    v20[0].m128i_i64[0] = (__int64)v21;
    v10 = std::wstring::wstring((__int64)v21, (__int64)v23);
    v11 = std::wstring::wstring((__int64)v16, (__int64)v22);
    Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(&v24, (char *)a1 + 48, v11, v10);
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef &>(
      v18,
      (const struct Microsoft::Diagnostics::ETWTriggerDef *)&v24);
    v21[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    v20[0].m128i_i64[0] = (__int64)L"agent";
    v20[0].m128i_i64[1] = 5LL;
    *(_QWORD *)v16 = a2;
    v16[2] = 0;
    JsonBuilder::find<>((__int64)a2, &v17, (__int64)v16, (__int64)v20);
    if ( DWORD2(v17) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * DWORD2(v17) + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          825LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007070CLL);
      *(_QWORD *)v16 = L"iKey";
      *(_QWORD *)&v16[2] = 4LL;
      JsonBuilder::find<>((__int64)a2, v20, (__int64)&v17, (__int64)v16);
      if ( v20[0].m128i_i32[2] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v20[0].m128i_i64[0] + 4LL * v20[0].m128i_u32[2] + 7) == 0xF5 )
        {
          v20[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v16);
        }
        else
        {
          memset(v16, 0, sizeof(v16));
          v20[0] = 0u;
        }
        v12 = std::wstring::wstring((__int64)v20, (const void *)v20[0].m128i_i64[0], v20[0].m128i_u64[1]);
        std::wstring::operator=(v21, v12);
        std::wstring::_Tidy_deallocate((__int64)v20);
      }
      *(_OWORD *)v16 = v17;
      JsonBuilder::erase(a2, &v17, v16);
    }
    Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(v18[0], (__int64 *)a2, (__int64)v21, (__int64)a1);
    v13 = v18[0];
    *((_QWORD *)v18[0] + 4) = EventTimestampFromJson;
    *((_BYTE *)v13 + 381) &= ~8u;
    *((_BYTE *)v13 + 381) |= v8 == 0 ? 8 : 0;
    v14 = v18[0];
    GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v14, 1);
    Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(v18[0]);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1802D6858 + 1), v18[0], 0LL);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    std::wstring::_Tidy_deallocate((__int64)v26);
    v24 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v15);
  }
}

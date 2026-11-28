/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B6A9C
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B5E78 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003BA20 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800742C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079860 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180096010 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D6448 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800D78FC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800EDB40 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800EDF60 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FFA24 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18010A7A0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18010BF2C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18014530C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerInst **__fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
        Microsoft::Diagnostics::ETWTriggerInst **a1,
        _BYTE *a2,
        __int64 *a3,
        int a4,
        char a5)
{
  char v9; // si
  wil::details::in1diag3 *v10; // rcx
  JsonValue *v11; // rcx
  char *v12; // rax
  __m128i v13; // xmm0
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  JsonValue *v16; // rcx
  char *v17; // rax
  __m128i v18; // xmm6
  bool v19; // r12
  _DWORD *v20; // rdi
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // r9
  JsonValue *v23; // rcx
  char v24; // al
  char **v25; // rax
  JsonValue *v26; // rcx
  char v27; // al
  Microsoft::Diagnostics::ETWTriggerInst *v28; // rcx
  __int64 v29; // rbx
  __m128i v30; // xmm6
  char v31; // di
  unsigned __int64 EventTimestampFromJson; // rbx
  Microsoft::Diagnostics::ETWTriggerInst *v33; // rax
  Microsoft::Diagnostics::IAsimovEvent *v34; // rbx
  ULONGLONG TickCount64; // rax
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v38; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v39; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v40; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+80h] [rbp-80h]
  Microsoft::Diagnostics::ETWTriggerInst **v43; // [rsp+88h] [rbp-78h]
  __m128i v44[2]; // [rsp+90h] [rbp-70h] BYREF
  char *v45[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v46[144]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v43 = a1;
  v9 = 0;
  v42 = 0;
  v39.m128i_i64[0] = (__int64)L"a";
  v39.m128i_i64[1] = 1LL;
  v41.m128i_i64[0] = (__int64)a3;
  v41.m128i_i32[2] = 0;
  v38 = v41;
  JsonBuilder::find<>((__int64)a3, &v41, (__int64)&v38, &v39);
  v10 = retaddr;
  if ( !v41.m128i_i32[2] )
  {
LABEL_33:
    wil::details::in1diag3::Throw_Hr(
      v10,
      913LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v41.m128i_i64[0] + 4LL * v41.m128i_u32[2] + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      914LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  Src[0] = L"name";
  Src[1] = (void *)4;
  JsonBuilder::find<>((__int64)a3, &v39, (__int64)&v41, (__m128i *)Src);
  if ( !v39.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      918LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v11 = (JsonValue *)(*(_QWORD *)v39.m128i_i64[0] + 4LL * v39.m128i_u32[2]);
  if ( *((_BYTE *)v11 + 7) != 0xF5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      919LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v12 = JsonValue::Data(v11, (unsigned int *)Src);
  v39.m128i_i64[0] = (__int64)v12;
  v39.m128i_i64[1] = (unsigned __int64)LODWORD(Src[0]) >> 1;
  v13 = v39;
  v39.m128i_i64[0] = (__int64)v12;
  v39.m128i_i64[1] = _mm_srli_si128(v13, 8).m128i_u64[0];
  v14 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v12, v39.m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL, 46);
  v15 = v14;
  if ( v14 == -1LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      926LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  std::wstring_view::substr(&v39, v40.m128i_i64, 0LL, v14);
  std::wstring_view::substr(&v39, v44[0].m128i_i64, v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v39.m128i_i64[0] = (__int64)L"ext";
  v39.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v41, &v39);
  if ( !LODWORD(Src[1]) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      932LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v39.m128i_i64[0] = (__int64)L"container";
  v39.m128i_i64[1] = 9LL;
  JsonBuilder::find<>((__int64)a3, &v38, (__int64)Src, &v39);
  if ( !v38.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      936LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  Src[0] = L"type";
  Src[1] = (void *)4;
  JsonBuilder::find<>((__int64)a3, &v39, (__int64)&v38, (__m128i *)Src);
  if ( !v39.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      939LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v16 = (JsonValue *)(*(_QWORD *)v39.m128i_i64[0] + 4LL * v39.m128i_u32[2]);
  if ( *((_BYTE *)v16 + 7) != 0xF6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      940LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    goto LABEL_42;
  }
  v17 = JsonValue::Data(v16, 0LL);
  *(_DWORD *)v17 |= a4 << 8;
  v38 = *(__m128i *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v18 = v40;
  v19 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v40.m128i_i64, v38.m128i_i64) == 0;
  v40 = v18;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)v46, (_DWORD)a2 + 48, &v40, v44);
  v20 = operator new(0x3F0uLL);
  Src[0] = v20;
  v20[2] = 1;
  v20[3] = 1;
  *(_QWORD *)v20 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
    (Microsoft::Diagnostics::ETWTriggerInst *)(v20 + 4),
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v46);
  *a1 = (Microsoft::Diagnostics::ETWTriggerInst *)(v20 + 4);
  a1[1] = (Microsoft::Diagnostics::ETWTriggerInst *)v20;
  v42 = 3;
  v45[2] = 0LL;
  v45[3] = (char *)7;
  LOWORD(v45[0]) = 0;
  Src[0] = L"ag";
  Src[1] = (void *)2;
  v38.m128i_i64[0] = (__int64)a3;
  v38.m128i_i32[2] = 0;
  v44[0] = v38;
  JsonBuilder::find<>((__int64)a3, &v39, (__int64)v44, (__m128i *)Src);
  if ( !v39.m128i_i32[2] )
    goto LABEL_27;
  v21 = retaddr;
  if ( *(_BYTE *)(*(_QWORD *)v39.m128i_i64[0] + 4LL * v39.m128i_u32[2] + 7) != 0xFF )
  {
LABEL_42:
    wil::details::in1diag3::Throw_Hr(
      v21,
      957LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v38.m128i_i64[0] = (__int64)L"ikey";
  v38.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v39, &v38);
  if ( LODWORD(Src[1]) )
  {
    v23 = (JsonValue *)(*(_QWORD *)Src[0] + 4LL * LODWORD(Src[1]));
    if ( *((_BYTE *)v23 + 7) == 0xF5 )
    {
      v38.m128i_i64[0] = (__int64)JsonValue::Data(v23, (unsigned int *)Src);
      v38.m128i_i64[1] = (unsigned __int64)LODWORD(Src[0]) >> 1;
      v24 = 0;
    }
    else
    {
      v38 = 0uLL;
      v24 = 1;
    }
    *(__m128i *)Src = v38;
    if ( v24 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        963LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      JUMPOUT(0x1801B7370LL);
    }
    v25 = std::wstring::wstring((char **)v44, Src[0], (unsigned __int64)Src[1], v22);
    std::wstring::operator=((__int64)v45, (__int64)v25);
    std::wstring::_Tidy_deallocate((char **)v44);
  }
  v38.m128i_i64[0] = (__int64)L"usid";
  v38.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v39, &v38);
  if ( !LODWORD(Src[1]) )
    goto LABEL_24;
  v26 = (JsonValue *)(*(_QWORD *)Src[0] + 4LL * LODWORD(Src[1]));
  if ( *((_BYTE *)v26 + 7) == 0xF5 )
  {
    v38.m128i_i64[0] = (__int64)JsonValue::Data(v26, (unsigned int *)Src);
    v38.m128i_i64[1] = (unsigned __int64)LODWORD(Src[0]) >> 1;
    v27 = 0;
  }
  else
  {
    v38 = 0uLL;
    v27 = 1;
  }
  *(__m128i *)Src = v38;
  if ( v27 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      971LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    goto LABEL_33;
  }
  v28 = *a1;
  v38 = *(__m128i *)Src;
  v44[0] = *(__m128i *)Src;
  std::wstring::assign<std::wstring_view,void>((void **)v28 + 78, v44);
LABEL_24:
  v38.m128i_i64[0] = (__int64)L"vmd";
  v38.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v39, &v38);
  if ( LODWORD(Src[1]) )
  {
    v29 = (__int64)*a1 + 32;
    v44[0] = *(__m128i *)&off_1802DBE18;
    v30 = *(__m128i *)Src;
    v40 = *(__m128i *)Src;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29);
    v44[0] = *(__m128i *)&off_1802DBE08;
    v40 = v30;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29 + 32);
    v44[0] = *(__m128i *)&off_1802DBE38;
    v40 = v30;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29 + 64);
    v44[0] = *(__m128i *)&off_1802DBE28;
    v40 = v30;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29 + 96);
    v44[0] = *(__m128i *)&off_1802DBDE8;
    v40 = v30;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29 + 128);
    v44[0] = *(__m128i *)&off_1802DBDD8;
    v40 = v30;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29 + 160);
    v44[0] = *(__m128i *)&off_1802DBDF8;
    v40 = v30;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v40, v44, 1, v29 + 192);
  }
  v44[0] = v39;
  JsonBuilder::erase(a3, &v40, (__int64)v44);
LABEL_27:
  v31 = 0;
  if ( (*a2 & 0x10) != 0 )
  {
    v31 = 1;
    if ( a5 || v19 )
      v9 = 1;
  }
  v44[0] = v41;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(a3, (__int64)v44, v31, v9);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(*a1, (__int64)a3, (__int64)v45, (__int64)a2);
  v33 = *a1;
  *((_QWORD *)v33 + 32) = EventTimestampFromJson;
  *((_BYTE *)v33 + 573) &= ~8u;
  *((_BYTE *)v33 + 573) |= 8 * (v31 ^ 1);
  v34 = *a1;
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v34, 1, TickCount64);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(*a1);
  std::wstring::_Tidy_deallocate(v45);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v46);
  return a1;
}

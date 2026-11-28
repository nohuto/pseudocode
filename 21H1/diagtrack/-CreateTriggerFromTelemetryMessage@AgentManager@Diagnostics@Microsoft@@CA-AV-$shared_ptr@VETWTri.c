/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B8CAC
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8088 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078F20 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18009F550 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A4AF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800F28CC (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180106100 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x18010C7B8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010E454 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAC8 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18011E2C0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18011FF1C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180124228 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x1801540DC (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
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
  LARGE_INTEGER *v20; // rdi
  wil::details::in1diag3 *v21; // rcx
  JsonValue *v22; // rcx
  char v23; // al
  char **v24; // rax
  JsonValue *v25; // rcx
  char v26; // al
  Microsoft::Diagnostics::ETWTriggerInst *v27; // rcx
  __int64 v28; // rbx
  __m128i v29; // xmm6
  char v30; // di
  unsigned __int64 EventTimestampFromJson; // rbx
  Microsoft::Diagnostics::ETWTriggerInst *v32; // rax
  Microsoft::Diagnostics::IAsimovEvent *v33; // rbx
  ULONGLONG TickCount64; // rax
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v37; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v38; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v39; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+80h] [rbp-80h]
  Microsoft::Diagnostics::ETWTriggerInst **v42; // [rsp+88h] [rbp-78h]
  __m128i v43[2]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v44[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _BYTE v47[144]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v42 = a1;
  v9 = 0;
  v41 = 0;
  v38.m128i_i64[0] = (__int64)L"a";
  v38.m128i_i64[1] = 1LL;
  v40.m128i_i64[0] = (__int64)a3;
  v40.m128i_i32[2] = 0;
  v37 = v40;
  JsonBuilder::find<>((__int64)a3, &v40, (__int64)&v37, &v38);
  v10 = retaddr;
  if ( !v40.m128i_i32[2] )
  {
LABEL_33:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x391,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v40.m128i_i64[0] + 4LL * v40.m128i_u32[2] + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x392,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  Src[0] = L"name";
  Src[1] = (void *)4;
  JsonBuilder::find<>((__int64)a3, &v38, (__int64)&v40, (__m128i *)Src);
  if ( !v38.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x396,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v11 = (JsonValue *)(*(_QWORD *)v38.m128i_i64[0] + 4LL * v38.m128i_u32[2]);
  if ( *((_BYTE *)v11 + 7) != 0xF5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x397,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v12 = JsonValue::Data(v11, (unsigned int *)Src);
  v38.m128i_i64[0] = (__int64)v12;
  v38.m128i_i64[1] = (unsigned __int64)LODWORD(Src[0]) >> 1;
  v13 = v38;
  v38.m128i_i64[0] = (__int64)v12;
  v38.m128i_i64[1] = _mm_srli_si128(v13, 8).m128i_u64[0];
  v14 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v12, v38.m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL, 46);
  v15 = v14;
  if ( v14 == -1LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  std::wstring_view::substr(&v38, v39.m128i_i64, 0LL, v14);
  std::wstring_view::substr(&v38, v43[0].m128i_i64, v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v38.m128i_i64[0] = (__int64)L"ext";
  v38.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v40, &v38);
  if ( !LODWORD(Src[1]) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v38.m128i_i64[0] = (__int64)L"container";
  v38.m128i_i64[1] = 9LL;
  JsonBuilder::find<>((__int64)a3, &v37, (__int64)Src, &v38);
  if ( !v37.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  Src[0] = L"type";
  Src[1] = (void *)4;
  JsonBuilder::find<>((__int64)a3, &v38, (__int64)&v37, (__m128i *)Src);
  if ( !v38.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v16 = (JsonValue *)(*(_QWORD *)v38.m128i_i64[0] + 4LL * v38.m128i_u32[2]);
  if ( *((_BYTE *)v16 + 7) != 0xF6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    goto LABEL_42;
  }
  v17 = JsonValue::Data(v16, 0LL);
  *(_DWORD *)v17 |= a4 << 8;
  v37 = *(__m128i *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v18 = v39;
  v19 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v39.m128i_i64, v37.m128i_i64) == 0;
  v39 = v18;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)v47, (_DWORD)a2 + 48, &v39, v43);
  v20 = (LARGE_INTEGER *)operator new(0x3F0uLL);
  Src[0] = v20;
  v20[1].LowPart = 1;
  v20[1].HighPart = 1;
  v20->QuadPart = (LONGLONG)&std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
    v20 + 2,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v47);
  *a1 = (Microsoft::Diagnostics::ETWTriggerInst *)&v20[2];
  a1[1] = (Microsoft::Diagnostics::ETWTriggerInst *)v20;
  v41 = 3;
  v45 = 0LL;
  v46 = 7LL;
  v44[0] = 0;
  Src[0] = L"ag";
  Src[1] = (void *)2;
  v37.m128i_i64[0] = (__int64)a3;
  v37.m128i_i32[2] = 0;
  v43[0] = v37;
  JsonBuilder::find<>((__int64)a3, &v38, (__int64)v43, (__m128i *)Src);
  if ( !v38.m128i_i32[2] )
    goto LABEL_27;
  v21 = retaddr;
  if ( *(_BYTE *)(*(_QWORD *)v38.m128i_i64[0] + 4LL * v38.m128i_u32[2] + 7) != 0xFF )
  {
LABEL_42:
    wil::details::in1diag3::Throw_Hr(
      v21,
      (void *)0x3BD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v37.m128i_i64[0] = (__int64)L"ikey";
  v37.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v38, &v37);
  if ( LODWORD(Src[1]) )
  {
    v22 = (JsonValue *)(*(_QWORD *)Src[0] + 4LL * LODWORD(Src[1]));
    if ( *((_BYTE *)v22 + 7) == 0xF5 )
    {
      v37.m128i_i64[0] = (__int64)JsonValue::Data(v22, (unsigned int *)Src);
      v37.m128i_i64[1] = (unsigned __int64)LODWORD(Src[0]) >> 1;
      v23 = 0;
    }
    else
    {
      v37 = 0uLL;
      v23 = 1;
    }
    *(__m128i *)Src = v37;
    if ( v23 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      JUMPOUT(0x1801B9580LL);
    }
    v24 = std::wstring::wstring((char **)v43, Src[0], (unsigned __int64)Src[1]);
    std::wstring::operator=((__int64)v44, (__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v43);
  }
  v37.m128i_i64[0] = (__int64)L"usid";
  v37.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v38, &v37);
  if ( !LODWORD(Src[1]) )
    goto LABEL_24;
  v25 = (JsonValue *)(*(_QWORD *)Src[0] + 4LL * LODWORD(Src[1]));
  if ( *((_BYTE *)v25 + 7) == 0xF5 )
  {
    v37.m128i_i64[0] = (__int64)JsonValue::Data(v25, (unsigned int *)Src);
    v37.m128i_i64[1] = (unsigned __int64)LODWORD(Src[0]) >> 1;
    v26 = 0;
  }
  else
  {
    v37 = 0uLL;
    v26 = 1;
  }
  *(__m128i *)Src = v37;
  if ( v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    goto LABEL_33;
  }
  v27 = *a1;
  v37 = *(__m128i *)Src;
  v43[0] = *(__m128i *)Src;
  std::wstring::assign<std::wstring_view,void>((void **)v27 + 78, v43);
LABEL_24:
  v37.m128i_i64[0] = (__int64)L"vmd";
  v37.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)Src, (__int64)&v38, &v37);
  if ( LODWORD(Src[1]) )
  {
    v28 = (__int64)*a1 + 32;
    v43[0] = *(__m128i *)&off_1802D8AF8;
    v29 = *(__m128i *)Src;
    v39 = *(__m128i *)Src;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28);
    v43[0] = *(__m128i *)&off_1802D8AE8;
    v39 = v29;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28 + 32);
    v43[0] = *(__m128i *)&off_1802D8AB8;
    v39 = v29;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28 + 64);
    v43[0] = *(__m128i *)&off_1802D8AA8;
    v39 = v29;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28 + 96);
    v43[0] = *(__m128i *)&off_1802D8AD8;
    v39 = v29;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28 + 128);
    v43[0] = *(__m128i *)&off_1802D8AC8;
    v39 = v29;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28 + 160);
    v43[0] = *(__m128i *)&off_1802D8A98;
    v39 = v29;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v39, v43, 1, v28 + 192);
  }
  v43[0] = v38;
  JsonBuilder::erase(a3, &v39, (__int64)v43);
LABEL_27:
  v30 = 0;
  if ( (*a2 & 0x10) != 0 )
  {
    v30 = 1;
    if ( a5 || v19 )
      v9 = 1;
  }
  v43[0] = v40;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(a3, (__int64)v43, v30, v9);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(*a1, (__int64)a3, (__int64)v44, (__int64)a2);
  v32 = *a1;
  *((_QWORD *)v32 + 32) = EventTimestampFromJson;
  *((_BYTE *)v32 + 573) &= ~8u;
  *((_BYTE *)v32 + 573) |= 8 * (v30 ^ 1);
  v33 = *a1;
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v33, 1, TickCount64);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(*a1);
  std::wstring::_Tidy_deallocate((__int64)v44);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v47);
  return a1;
}

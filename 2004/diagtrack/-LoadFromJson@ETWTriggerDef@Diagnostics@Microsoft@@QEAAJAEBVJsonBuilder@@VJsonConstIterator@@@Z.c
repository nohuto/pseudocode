/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18022E98C
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022AC04 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800557F0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180091E00 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009A47C (ConvertToJsonUInt_unsigned_long_.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009A920 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800C7900 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180128D40 (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  JsonValue *v9; // rcx
  char *v10; // rax
  char **v11; // rax
  int v12; // [rsp+20h] [rbp-68h] BYREF
  __m128i v13; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-50h] BYREF
  __m128i v15[2]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
  v13.m128i_i64[1] = 7LL;
  JsonBuilder::find<>(a2, (__int64)v15, a3, &v13);
  if ( !v15[0].m128i_i32[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      534LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  LOBYTE(v12) = 0;
  if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v15[0].m128i_i64[0] + 4LL * v15[0].m128i_u32[2], &v12) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      537LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  LOBYTE(v7) = v12;
  *(_BYTE *)(a1 + 89) = *Microsoft::Diagnostics::ETWTriggerType::_from_integral((__int64)&v12, v7);
  v15[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
  v15[0].m128i_i64[1] = 10LL;
  JsonBuilder::find<>(a2, (__int64)&v13, a3, v15);
  if ( !v13.m128i_i32[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      544LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v8 = *(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2];
  if ( *(_BYTE *)(v8 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v8 + 8) == 16 )
      v15[0] = *(__m128i *)JsonValue::Data((JsonValue *)v8, 0LL);
    else
      v15[0] = 0LL;
    *(__m128i *)(a1 + 56) = v15[0];
    v15[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    v15[0].m128i_i64[1] = 8LL;
    JsonBuilder::find<>(a2, (__int64)&v13, a3, v15);
    if ( !v13.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        551LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !JsonImplementType<unsigned __int64>::ConvertTo(
            *(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2],
            (unsigned __int64 *)(a1 + 80)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        552LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    v15[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    v15[0].m128i_i64[1] = 5LL;
    JsonBuilder::find<>(a2, (__int64)&v13, a3, v15);
    if ( !v13.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        558LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2], (_BYTE *)(a1 + 88)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        559LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    if ( !*(_BYTE *)(a1 + 89) )
    {
      v15[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      v15[0].m128i_i64[1] = 2LL;
      JsonBuilder::find<>(a2, (__int64)&v13, a3, v15);
      if ( !v13.m128i_i32[2] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          567LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2], (_DWORD *)(a1 + 72)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          568LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      v15[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      v15[0].m128i_i64[1] = 3LL;
      JsonBuilder::find<>(a2, (__int64)&v13, a3, v15);
      if ( !v13.m128i_i32[2] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          574LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2], (_DWORD *)(a1 + 76)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          575LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      return 0LL;
    }
    v15[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
    v15[0].m128i_i64[1] = 4LL;
    JsonBuilder::find<>(a2, (__int64)&v13, a3, v15);
    if ( !v13.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        582LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    v9 = (JsonValue *)(*(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2]);
    if ( *((_BYTE *)v9 + 7) == 0xF5 )
    {
      v10 = JsonValue::Data(v9, &v14);
      v11 = std::wstring::wstring((char **)v15, v10, (unsigned __int64)v14 >> 1);
      std::wstring::operator=(a1 + 16, (__int64)v11);
      std::wstring::_Tidy_deallocate((__int64)v15);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      585LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  else
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      545LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
}

/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18022F6BC
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022B934 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800742C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800C8C50 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800C9760 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800CAE40 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18011FDC0 (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  JsonValue *v9; // rcx
  char *v10; // rax
  __int64 v11; // r9
  char **v12; // rax
  int v13; // [rsp+20h] [rbp-68h] BYREF
  __m128i v14; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-50h] BYREF
  __m128i v16[2]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
  v14.m128i_i64[1] = 7LL;
  JsonBuilder::find<>(a2, (__int64)v16, a3, &v14);
  if ( !v16[0].m128i_i32[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x216,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  LOBYTE(v13) = 0;
  if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v16[0].m128i_i64[0] + 4LL * v16[0].m128i_u32[2], &v13) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x219,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  LOBYTE(v7) = v13;
  *(_BYTE *)(a1 + 89) = *Microsoft::Diagnostics::ETWTriggerType::_from_integral((__int64)&v13, v7);
  v16[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
  v16[0].m128i_i64[1] = 10LL;
  JsonBuilder::find<>(a2, (__int64)&v14, a3, v16);
  if ( !v14.m128i_i32[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x220,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v8 = *(_QWORD *)v14.m128i_i64[0] + 4LL * v14.m128i_u32[2];
  if ( *(_BYTE *)(v8 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v8 + 8) == 16 )
      v16[0] = *(__m128i *)JsonValue::Data((JsonValue *)v8, 0LL);
    else
      v16[0] = 0LL;
    *(__m128i *)(a1 + 56) = v16[0];
    v16[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    v16[0].m128i_i64[1] = 8LL;
    JsonBuilder::find<>(a2, (__int64)&v14, a3, v16);
    if ( !v14.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !JsonImplementType<unsigned __int64>::ConvertTo(
            *(_QWORD *)v14.m128i_i64[0] + 4LL * v14.m128i_u32[2],
            (unsigned __int64 *)(a1 + 80)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x228,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    v16[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    v16[0].m128i_i64[1] = 5LL;
    JsonBuilder::find<>(a2, (__int64)&v14, a3, v16);
    if ( !v14.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v14.m128i_i64[0] + 4LL * v14.m128i_u32[2], (_BYTE *)(a1 + 88)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    if ( !*(_BYTE *)(a1 + 89) )
    {
      v16[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      v16[0].m128i_i64[1] = 2LL;
      JsonBuilder::find<>(a2, (__int64)&v14, a3, v16);
      if ( !v14.m128i_i32[2] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x237,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v14.m128i_i64[0] + 4LL * v14.m128i_u32[2], (_DWORD *)(a1 + 72)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      v16[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      v16[0].m128i_i64[1] = 3LL;
      JsonBuilder::find<>(a2, (__int64)&v14, a3, v16);
      if ( !v14.m128i_i32[2] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v14.m128i_i64[0] + 4LL * v14.m128i_u32[2], (_DWORD *)(a1 + 76)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      return 0LL;
    }
    v16[0].m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
    v16[0].m128i_i64[1] = 4LL;
    JsonBuilder::find<>(a2, (__int64)&v14, a3, v16);
    if ( !v14.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x246,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    v9 = (JsonValue *)(*(_QWORD *)v14.m128i_i64[0] + 4LL * v14.m128i_u32[2]);
    if ( *((_BYTE *)v9 + 7) == 0xF5 )
    {
      v10 = JsonValue::Data(v9, &v15);
      v12 = std::wstring::wstring((char **)v16, v10, (unsigned __int64)v15 >> 1, v11);
      std::wstring::operator=(a1 + 16, (__int64)v12);
      std::wstring::_Tidy_deallocate((char **)v16);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x249,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  else
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x221,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
}

/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA294
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1801BF654 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801CBC4C (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7750 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F7AFC (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v7; // al
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  const void **Unchecked; // rax
  __int64 v13; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  wchar_t *v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = -2LL;
  v17 = Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
  v18 = 7LL;
  JsonBuilder::find<>(a2, (__int64)&v16, a3, (__int64)&v17);
  if ( !DWORD2(v16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x216,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v7 = JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v16 + 4LL * DWORD2(v16), &v17);
  try
  {
    if ( v7 && (unsigned __int64)v17 < 0x100 )
    {
      LOBYTE(v8) = (_BYTE)v17;
      *(_BYTE *)(a1 + 89) = *(_BYTE *)Microsoft::Diagnostics::ETWTriggerType::_from_integral(v14, v8);
      *(_QWORD *)&v16 = Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
      *((_QWORD *)&v16 + 1) = 10LL;
      JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v16);
      if ( !(_DWORD)v18 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x220,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      v10 = *(_QWORD *)v17 + 4LL * (unsigned int)v18;
      if ( *(_BYTE *)(v10 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v10 + 8) == 16 )
          v16 = *(_OWORD *)JsonValue::Data((JsonValue *)v10, 0LL);
        else
          v16 = 0uLL;
        *(_OWORD *)(a1 + 56) = v16;
        *(_QWORD *)&v16 = Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
        *((_QWORD *)&v16 + 1) = 8LL;
        JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v16);
        if ( !(_DWORD)v18 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x227,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007000DLL);
          return 2147942413LL;
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v17 + 4LL * (unsigned int)v18,
                                 a1 + 80) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x228,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          return 2147944204LL;
        }
        *(_QWORD *)&v16 = Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
        *((_QWORD *)&v16 + 1) = 5LL;
        JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v16);
        if ( !(_DWORD)v18 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007000DLL);
          return 2147942413LL;
        }
        if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                *(_QWORD *)v17 + 4LL * (unsigned int)v18,
                                &v17)
          && (unsigned __int64)v17 < 0x100 )
        {
          *(_BYTE *)(a1 + 88) = (_BYTE)v17;
          if ( !*(_BYTE *)(a1 + 89) )
          {
            *(_QWORD *)&v16 = Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
            *((_QWORD *)&v16 + 1) = 2LL;
            JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v16);
            if ( !(_DWORD)v18 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x237,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007000DLL);
              return 2147942413LL;
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v17 + 4LL * (unsigned int)v18,
                                     &v17)
              || (unsigned __int64)v17 >= 0x100000000LL )
            {
              *(_DWORD *)(a1 + 72) = 0;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x238,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007070CLL);
              return 2147944204LL;
            }
            *(_DWORD *)(a1 + 72) = (_DWORD)v17;
            *(_QWORD *)&v16 = Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
            *((_QWORD *)&v16 + 1) = 3LL;
            JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v16);
            if ( !(_DWORD)v18 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x23E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007000DLL);
              return 2147942413LL;
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v17 + 4LL * (unsigned int)v18,
                                     &v17)
              || (unsigned __int64)v17 >= 0x100000000LL )
            {
              *(_DWORD *)(a1 + 76) = 0;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x23F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007070CLL);
              return 2147944204LL;
            }
            *(_DWORD *)(a1 + 76) = (_DWORD)v17;
            return 0LL;
          }
          *(_QWORD *)&v16 = Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
          *((_QWORD *)&v16 + 1) = 4LL;
          JsonBuilder::find<>(a2, (__int64)&v17, a3, (__int64)&v16);
          if ( !(_DWORD)v18 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x246,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)0x8007000DLL);
            return 2147942413LL;
          }
          v11 = *(_QWORD *)v17 + 4LL * (unsigned int)v18;
          if ( *(_BYTE *)(v11 + 7) == 0xF5 )
          {
            Unchecked = (const void **)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                         &v16,
                                         v11);
            v13 = std::wstring::wstring(
                    (__int64)&v17,
                    *Unchecked,
                    _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
            std::wstring::operator=((_OWORD *)(a1 + 16), v13);
            std::wstring::_Tidy_deallocate((__int64)&v17);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x249,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          result = 2147944204LL;
        }
        else
        {
          *(_BYTE *)(a1 + 88) = 0;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          result = 2147944204LL;
        }
      }
      else
      {
        v16 = 0uLL;
        *(_OWORD *)(a1 + 56) = 0uLL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x221,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x219,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      result = 2147944204LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v9);
  }
  return result;
}

/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016F624
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180170E98 (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  const void **Unchecked; // rax
  __int128 v11; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h]
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = -2LL;
  try
  {
    *(_QWORD *)&v11 = L"etwType";
    *((_QWORD *)&v11 + 1) = 7LL;
    JsonBuilder::find<>(a2, &v14, a3, (__int64)&v11);
    if ( !DWORD2(v14) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v14 + 4LL * DWORD2(v14), &v11)
      && (unsigned __int64)v11 < 0x100 )
    {
      LOBYTE(v8) = v11;
      *(_BYTE *)(a1 + 73) = *(_BYTE *)Microsoft::Diagnostics::ETWTriggerType::_from_integral(v12, v8);
      *(_QWORD *)&v14 = L"providerId";
      *((_QWORD *)&v14 + 1) = 10LL;
      JsonBuilder::find<>(a2, &v11, a3, (__int64)&v14);
      if ( !DWORD2(v11) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      v9 = *(_QWORD *)v11 + 4LL * DWORD2(v11);
      if ( *(_BYTE *)(v9 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v9 + 8) == 16 )
          v14 = *(_OWORD *)JsonValue::Data((JsonValue *)v9, 0LL);
        else
          v14 = 0uLL;
        *(_OWORD *)(a1 + 40) = v14;
        *(_QWORD *)&v14 = L"keywords";
        *((_QWORD *)&v14 + 1) = 8LL;
        JsonBuilder::find<>(a2, &v11, a3, (__int64)&v14);
        if ( !DWORD2(v11) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007000DLL);
          return 2147942413LL;
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v11 + 4LL * DWORD2(v11),
                                 a1 + 64) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          return 2147944204LL;
        }
        *(_QWORD *)&v14 = L"level";
        *((_QWORD *)&v14 + 1) = 5LL;
        JsonBuilder::find<>(a2, &v11, a3, (__int64)&v14);
        if ( !DWORD2(v11) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007000DLL);
          return 2147942413LL;
        }
        if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v11 + 4LL * DWORD2(v11), &v11)
          && (unsigned __int64)v11 < 0x100 )
        {
          *(_BYTE *)(a1 + 72) = v11;
          if ( !*(_BYTE *)(a1 + 73) )
          {
            *(_QWORD *)&v14 = L"id";
            *((_QWORD *)&v14 + 1) = 2LL;
            JsonBuilder::find<>(a2, &v11, a3, (__int64)&v14);
            if ( !DWORD2(v11) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1C9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007000DLL);
              return 2147942413LL;
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v11 + 4LL * DWORD2(v11),
                                     &v11)
              || (unsigned __int64)v11 >= 0x100000000LL )
            {
              *(_DWORD *)(a1 + 56) = 0;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1CA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007070CLL);
              return 2147944204LL;
            }
            *(_DWORD *)(a1 + 56) = v11;
            *(_QWORD *)&v14 = L"ver";
            *((_QWORD *)&v14 + 1) = 3LL;
            JsonBuilder::find<>(a2, &v11, a3, (__int64)&v14);
            if ( !DWORD2(v11) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007000DLL);
              return 2147942413LL;
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v11 + 4LL * DWORD2(v11),
                                     &v11)
              || (unsigned __int64)v11 >= 0x100000000LL )
            {
              *(_DWORD *)(a1 + 60) = 0;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007070CLL);
              return 2147944204LL;
            }
            *(_DWORD *)(a1 + 60) = v11;
            return 0LL;
          }
          *(_QWORD *)&v14 = L"name";
          *((_QWORD *)&v14 + 1) = 4LL;
          JsonBuilder::find<>(a2, &v11, a3, (__int64)&v14);
          if ( !DWORD2(v11) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)0x8007000DLL);
            return 2147942413LL;
          }
          if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * DWORD2(v11) + 7) == 0xF5 )
          {
            Unchecked = (const void **)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v14);
            std::wstring::wstring((__int64)v15, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
            std::wstring::operator=((_OWORD *)(a1 + 8), (__int64)v15);
            std::wstring::_Tidy_deallocate((__int64)v15);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          result = 2147944204LL;
        }
        else
        {
          *(_BYTE *)(a1 + 72) = 0;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          result = 2147944204LL;
        }
      }
      else
      {
        v14 = 0uLL;
        *(_OWORD *)(a1 + 40) = 0uLL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      result = 2147944204LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v6);
  }
  return result;
}

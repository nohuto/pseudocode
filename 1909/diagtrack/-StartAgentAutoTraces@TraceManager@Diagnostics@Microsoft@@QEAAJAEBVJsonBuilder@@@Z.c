/*
 * XREFs of ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18018C4D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_::_Do_call @ 0x1800C4EF0 (std--_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_--_Do_call.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D0404 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800D4488 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E33C0 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E4E54 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18014A128 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018C02C (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18018DE20 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceManager::StartAgentAutoTraces(
        Microsoft::Diagnostics::TraceManager *this,
        const struct JsonBuilder *a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  JsonBuilder *v6; // rsi
  unsigned int Index; // edi
  JsonBuilder *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  unsigned int v11; // r12d
  unsigned int i; // r13d
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  unsigned int v15; // r11d
  __int64 v16; // r12
  __int64 v17; // rcx
  __m128i v18; // xmm6
  __int64 v19; // rdx
  const CHAR *v20; // rax
  const CHAR *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  int started; // eax
  const char *v25; // r9
  char v26; // [rsp+40h] [rbp-178h] BYREF
  unsigned __int8 v27[3]; // [rsp+41h] [rbp-177h] BYREF
  __int16 v28; // [rsp+44h] [rbp-174h] BYREF
  char v29; // [rsp+46h] [rbp-172h]
  __int16 v30; // [rsp+48h] [rbp-170h]
  JsonBuilder *v31; // [rsp+50h] [rbp-168h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-160h]
  __m128i v33; // [rsp+60h] [rbp-158h] BYREF
  __m128i v34; // [rsp+70h] [rbp-148h] BYREF
  Microsoft::Diagnostics::TraceManager *v35; // [rsp+80h] [rbp-138h]
  __m128i v36; // [rsp+90h] [rbp-128h] BYREF
  __m128i v37; // [rsp+A0h] [rbp-118h]
  __int64 v38; // [rsp+B0h] [rbp-108h]
  __int16 v39; // [rsp+B8h] [rbp-100h] BYREF
  char v40; // [rsp+BAh] [rbp-FEh]
  __int16 v41; // [rsp+BCh] [rbp-FCh]
  char v42; // [rsp+BEh] [rbp-FAh]
  __int64 v43; // [rsp+C0h] [rbp-F8h]
  __int16 v44; // [rsp+C8h] [rbp-F0h] BYREF
  int v45[2]; // [rsp+D0h] [rbp-E8h] BYREF
  int v46; // [rsp+D8h] [rbp-E0h]
  GUID v47; // [rsp+DCh] [rbp-DCh] BYREF
  __m128i pData[2]; // [rsp+F0h] [rbp-C8h] BYREF
  char v49[32]; // [rsp+110h] [rbp-A8h] BYREF
  char v50[16]; // [rsp+130h] [rbp-88h] BYREF
  GUID *v51; // [rsp+140h] [rbp-78h]
  __int64 v52; // [rsp+148h] [rbp-70h]
  char v53[16]; // [rsp+150h] [rbp-68h] BYREF
  int *v54; // [rsp+160h] [rbp-58h]
  __int64 v55; // [rsp+168h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v38 = -2LL;
  v35 = this;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4776, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v33.m128i_i64[0] = (__int64)L"traces";
  v33.m128i_i64[1] = 6LL;
  v34.m128i_i64[0] = (__int64)a2;
  v34.m128i_i32[2] = 0;
  JsonBuilder::find<>((__int64)a2, (__int64)&v31, (__int64)&v34, (__int64)&v33);
  if ( v32 )
  {
    v6 = v31;
    if ( *(_BYTE *)(*(_QWORD *)v31 + 4LL * v32 + 7) == 0xFF )
    {
      Index = 0;
      if ( JsonBuilder::CanIterateOver(v31, (const struct JsonConstIterator *)&v31) )
        Index = JsonBuilder::NextIndex(v8, v32 + ((2 * (*(_DWORD *)(v10 + 4 * v9 + 4) & 0xFFFFFFu) + 15) >> 2));
      v33.m128i_i64[0] = (__int64)v6;
      v33.m128i_i32[2] = Index;
      v11 = Index;
      for ( i = Index; ; i = Index )
      {
        if ( JsonBuilder::CanIterateOver(v6, (const struct JsonConstIterator *)&v31) )
        {
          v15 = JsonBuilder::NextIndex(v6, *(_DWORD *)(*(_QWORD *)v6 + 4LL * v32 + 8));
          v14 = v11;
          v13 = i;
        }
        if ( v14 == v15 )
          break;
        v16 = v13;
        v17 = *(_DWORD *)(*(_QWORD *)v6 + 4LL * v13 + 4) & 0xFFFFFF;
        v34.m128i_i64[0] = *(_QWORD *)v6 + 4LL * v13 + 12;
        v34.m128i_i64[1] = v17;
        v36 = *(__m128i *)&off_1802A24E0;
        pData[0] = v34;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData, (__int64)&v36) )
        {
          if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v16 + 7) != 0xFF )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x50B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)0x8007070CLL);
            return 2147944204LL;
          }
          try
          {
            v26 = 0;
            pData[0] = *(__m128i *)&off_1802A24F0;
            v18 = v33;
            v36 = v33;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
              (__int64)a2,
              (__int64)&v36,
              pData,
              0,
              &v26);
            LOBYTE(v19) = v26;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v27, v19);
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0LL;
            v44 = 0;
            *(_QWORD *)v45 = 0LL;
            v46 = 0;
            v47 = GUID_NULL;
            pData[0] = v18;
            Microsoft::Diagnostics::CacheTraceInfo::ParseFromBinary((__int64)&v39, (__int64)a2, pData);
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8040uLL) )
            {
              v20 = Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)v27);
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v20);
              v51 = &v47;
              v52 = 16LL;
              v21 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)&v44);
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v21);
              v54 = v45;
              v55 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4708, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)v49);
            }
            v28 = v39;
            v30 = v41;
            v29 = v40;
            v37.m128i_i16[0] = v44;
            v37.m128i_i64[1] = *(_QWORD *)v45;
            pData[0] = v37;
            Microsoft::Diagnostics::TraceManager::AddTrace(
              (__int64)xmmword_1803863A0,
              v27[0],
              (__int64)&v47,
              (__int128 *)pData[0].m128i_i8,
              v43,
              v42,
              (__int64)&v28);
            v26 = 0;
            started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                        (__int64)v35,
                        v27[0],
                        (__int64)&v47,
                        (__int64)&GUID_NULL,
                        (__int64)v45,
                        (__int64)&v26);
            if ( started < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1334LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)started);
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x53C,
                                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                                   v25);
          }
        }
        Index = JsonBuilder::NextIndex(v6, Index);
        v33.m128i_i32[2] = Index;
        v11 = Index;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x502,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x501,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
}

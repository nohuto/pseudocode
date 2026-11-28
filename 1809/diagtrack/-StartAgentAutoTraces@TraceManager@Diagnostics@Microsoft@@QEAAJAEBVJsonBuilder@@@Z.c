/*
 * XREFs of ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180185DA4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9acd7dfee6f8e73c3d5df439e39c993a__void_::_Do_call @ 0x1800D11C0 (std--_Func_impl_no_alloc__lambda_9acd7dfee6f8e73c3d5df439e39c993a__void_--_Do_call.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800DA2D4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DCC48 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E8E8C (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800EA334 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18013D318 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018591C (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801875E4 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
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
  __int64 v17; // rax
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
  int v28; // [rsp+44h] [rbp-174h] BYREF
  JsonBuilder *v29; // [rsp+48h] [rbp-170h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-168h]
  __m128i v31; // [rsp+60h] [rbp-158h] BYREF
  __m128i v32; // [rsp+70h] [rbp-148h] BYREF
  Microsoft::Diagnostics::TraceManager *v33; // [rsp+80h] [rbp-138h]
  __m128i v34; // [rsp+90h] [rbp-128h] BYREF
  __m128i v35; // [rsp+A0h] [rbp-118h]
  __int64 v36; // [rsp+B0h] [rbp-108h]
  int v37; // [rsp+B8h] [rbp-100h] BYREF
  char v38; // [rsp+BCh] [rbp-FCh]
  __int64 v39; // [rsp+C0h] [rbp-F8h]
  __int16 v40; // [rsp+C8h] [rbp-F0h] BYREF
  int v41[2]; // [rsp+D0h] [rbp-E8h] BYREF
  int v42; // [rsp+D8h] [rbp-E0h]
  GUID v43; // [rsp+DCh] [rbp-DCh] BYREF
  __m128i pData[2]; // [rsp+F0h] [rbp-C8h] BYREF
  char v45[32]; // [rsp+110h] [rbp-A8h] BYREF
  char v46[16]; // [rsp+130h] [rbp-88h] BYREF
  GUID *v47; // [rsp+140h] [rbp-78h]
  __int64 v48; // [rsp+148h] [rbp-70h]
  char v49[16]; // [rsp+150h] [rbp-68h] BYREF
  int *v50; // [rsp+160h] [rbp-58h]
  __int64 v51; // [rsp+168h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v36 = -2LL;
  v33 = this;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B59C0, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v31.m128i_i64[0] = (__int64)L"traces";
  v31.m128i_i64[1] = 6LL;
  v32.m128i_i64[0] = (__int64)a2;
  v32.m128i_i32[2] = 0;
  JsonBuilder::find<>((__int64)a2, (__int64)&v29, (__int64)&v32, (__int64)&v31);
  if ( v30 )
  {
    v6 = v29;
    if ( *(_BYTE *)(*(_QWORD *)v29 + 4LL * v30 + 7) == 0xFF )
    {
      Index = 0;
      if ( JsonBuilder::CanIterateOver(v29, (const struct JsonConstIterator *)&v29) )
        Index = JsonBuilder::NextIndex(v8, v30 + ((2 * (*(_DWORD *)(v10 + 4 * v9 + 4) & 0xFFFFFFu) + 15) >> 2));
      v31.m128i_i64[0] = (__int64)v6;
      v31.m128i_i32[2] = Index;
      v11 = Index;
      for ( i = Index; ; i = Index )
      {
        if ( JsonBuilder::CanIterateOver(v6, (const struct JsonConstIterator *)&v29) )
        {
          v15 = JsonBuilder::NextIndex(v6, *(_DWORD *)(*(_QWORD *)v6 + 4LL * v30 + 8));
          v14 = v11;
          v13 = i;
        }
        if ( v14 == v15 )
          break;
        v16 = v13;
        v17 = *(_DWORD *)(*(_QWORD *)v6 + 4LL * v13 + 4) & 0xFFFFFF;
        v32.m128i_i64[0] = *(_QWORD *)v6 + 12LL + 4LL * v13;
        v32.m128i_i64[1] = v17;
        v34 = *(__m128i *)&off_180271240;
        pData[0] = v32;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData, &v34) )
        {
          if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v16 + 7) != 0xFF )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x50A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)0x8007070CLL);
            return 2147944204LL;
          }
          try
          {
            v26 = 0;
            pData[0] = *(__m128i *)&off_180271230;
            v18 = v31;
            v34 = v31;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
              (__int64)a2,
              (__int64)&v34,
              pData,
              0,
              &v26);
            LOBYTE(v19) = v26;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v27, v19);
            v37 = 0;
            v38 = 0;
            v39 = 0LL;
            v40 = 0;
            *(_QWORD *)v41 = 0LL;
            v42 = 0;
            v43 = GUID_NULL;
            pData[0] = v18;
            Microsoft::Diagnostics::CacheTraceInfo::ParseFromBinary((__int64)&v37, (__int64)a2, pData);
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8040uLL) )
            {
              v20 = Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)v27);
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v20);
              v47 = &v43;
              v48 = 16LL;
              v21 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)&v40);
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v21);
              v50 = v41;
              v51 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5952, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)v45);
            }
            v28 = v37;
            v35.m128i_i16[0] = v40;
            v35.m128i_i64[1] = *(_QWORD *)v41;
            pData[0] = v35;
            Microsoft::Diagnostics::TraceManager::AddTrace(
              (__int64)xmmword_180344FA0,
              v27[0],
              (__int64)&v43,
              (__int128 *)pData[0].m128i_i8,
              v39,
              v38,
              (__int64)&v28);
            v26 = 0;
            started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                        (__int64)v33,
                        v27[0],
                        (__int64)&v43,
                        (__int64)&GUID_NULL,
                        (__int64)v41,
                        (__int64)&v26);
            if ( started < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1333LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                (const char *)(unsigned int)started);
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x53B,
                                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                                   v25);
          }
        }
        Index = JsonBuilder::NextIndex(v6, Index);
        v31.m128i_i32[2] = Index;
        v11 = Index;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x501,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x500,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
}

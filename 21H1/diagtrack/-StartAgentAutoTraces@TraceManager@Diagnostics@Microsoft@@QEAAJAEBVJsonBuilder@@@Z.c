/*
 * XREFs of ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802140E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Do_call @ 0x1801B4F20 (std--_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800027A8 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTem.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800A61E0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F3850 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F3930 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x180101E40 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180107990 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BCE34 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801D1318 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801D296C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180213E14 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180215160 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::StartAgentAutoTraces(
        Microsoft::Diagnostics::TraceManager *this,
        const struct JsonBuilder *a2)
{
  __int64 *v5; // r14
  unsigned int Index; // edi
  JsonBuilder *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // xmm6
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int started; // eax
  char v16; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int8 v17[15]; // [rsp+41h] [rbp-127h] BYREF
  __int128 v18; // [rsp+50h] [rbp-118h] BYREF
  const struct JsonBuilder *v19; // [rsp+60h] [rbp-108h] BYREF
  int v20; // [rsp+68h] [rbp-100h]
  __int64 v21; // [rsp+70h] [rbp-F8h] BYREF
  JsonBuilder *v22[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 *v23; // [rsp+90h] [rbp-D8h] BYREF
  unsigned int v24; // [rsp+98h] [rbp-D0h]
  const wchar_t *v25; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v27[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-98h]
  _BYTE v29[8]; // [rsp+E0h] [rbp-88h] BYREF
  int v30; // [rsp+E8h] [rbp-80h]
  __int16 v31; // [rsp+F0h] [rbp-78h] BYREF
  char v32; // [rsp+F2h] [rbp-76h]
  __int16 v33; // [rsp+F4h] [rbp-74h]
  char v34; // [rsp+F6h] [rbp-72h]
  __int64 v35; // [rsp+F8h] [rbp-70h]
  __int16 v36; // [rsp+100h] [rbp-68h] BYREF
  int v37[2]; // [rsp+108h] [rbp-60h] BYREF
  __int64 v38; // [rsp+110h] [rbp-58h]
  GUID v39; // [rsp+118h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32832LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032A774);
  v22[0] = (JsonBuilder *)L"traces";
  v22[1] = (JsonBuilder *)6;
  v19 = a2;
  v20 = 0;
  JsonBuilder::find<>((__int64 *)a2, (__int64)&v23, (__int64)&v19, (__m128i *)v22);
  if ( v24 )
  {
    v5 = v23;
    if ( *(_BYTE *)(*v23 + 4LL * v24 + 7) == 0xFF )
    {
      JsonBuilder::cbegin(v23, (__int64)v22, (__int64)&v23);
      Index = (unsigned int)v22[1];
      v7 = v22[0];
      while ( 1 )
      {
        JsonBuilder::cend(v5, (__int64)v29, (__int64)&v23);
        if ( Index == v30 )
          break;
        v8 = *(_QWORD *)v7 + 12LL + 4LL * Index;
        v9 = *(_DWORD *)(*(_QWORD *)v7 + 4LL * Index + 4) & 0xFFFFFF;
        v18 = *(_OWORD *)&off_1802DA5D0;
        v27[0] = v8;
        v27[1] = v9;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27, (__int64 *)&v18) )
        {
          if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * Index + 7) != 0xFF )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x569,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)0x8007070CLL);
            return 2147944204LL;
          }
          v16 = 0;
          v18 = *(_OWORD *)&off_1802DA5E0;
          v10 = *(_OWORD *)v22;
          v26 = *(_OWORD *)v22;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
            (__int64 *)a2,
            (__int64)&v26,
            &v18,
            0,
            &v16);
          LOBYTE(v11) = v16;
          Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v17, v11);
          v31 = 0;
          v32 = 0;
          v33 = 0;
          v34 = 0;
          v35 = 0LL;
          v36 = 0;
          *(_QWORD *)v37 = 0LL;
          v38 = 0LL;
          v39 = GUID_NULL;
          v18 = v10;
          Microsoft::Diagnostics::CacheTraceInfo::ParseFromBinary((__int64)&v31, (__int64 *)a2, &v18);
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32832LL) )
          {
            v21 = *(_QWORD *)v37;
            v25 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)&v36);
            *(_QWORD *)&v26 = &v39;
            *(_QWORD *)&v18 = Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)v17);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v12,
              (int)&unk_18032A706,
              v13,
              v14,
              (const wchar_t **)&v18,
              (__int64 *)&v26,
              &v25,
              (__int64)&v21);
          }
          v20 = 0;
          LOWORD(v19) = v31;
          WORD2(v19) = v33;
          BYTE2(v19) = v32;
          LOWORD(v28) = v36;
          *((_QWORD *)&v28 + 1) = *(_QWORD *)v37;
          v18 = v28;
          Microsoft::Diagnostics::TraceManager::AddTrace(
            (__int64)*(&xmmword_180380830 + 1),
            v17[0],
            (__int64)&v39,
            &v18,
            v35,
            v34,
            (__int64)&v19);
          v16 = 0;
          started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                      (__int64)this,
                      v17[0],
                      (__int64)&v39,
                      (__int64)&GUID_NULL,
                      (__int64)v37,
                      (__int64)&v16);
          if ( started < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x594,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)started);
        }
        Index = JsonBuilder::NextIndex(v7, Index);
        LODWORD(v22[1]) = Index;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x560,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
}

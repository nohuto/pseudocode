/*
 * XREFs of ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022F4C0
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180073240 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z @ 0x18000BFE8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180072F90 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800743B0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800EF630 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F89A0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18011DBA0 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18022FA04 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FB88 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::OnVisitAggregationParametersStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int16 i; // di
  __m128i v5; // xmm6
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int16 v8; // cx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __m128i pExceptionObject_8[2]; // [rsp+48h] [rbp-89h] BYREF
  __int128 v13; // [rsp+68h] [rbp-69h] BYREF
  __m128i v14; // [rsp+78h] [rbp-59h] BYREF
  __int64 v15; // [rsp+88h] [rbp-49h]
  int v16; // [rsp+90h] [rbp-41h]
  __int16 v17; // [rsp+94h] [rbp-3Dh]
  _QWORD v18[3]; // [rsp+A8h] [rbp-29h] BYREF
  char v19; // [rsp+C0h] [rbp-11h]
  _BYTE v20[16]; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v21[8]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]
  int v23; // [rsp+138h] [rbp+67h] BYREF
  int v24; // [rsp+148h] [rbp+77h] BYREF
  const wchar_t *v25; // [rsp+150h] [rbp+7Fh] BYREF

  if ( !*((_QWORD *)this + 47) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL);
    __debugbreak();
  }
  if ( *((_WORD *)a2 + 23) < 3u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  ++*((_DWORD *)this + 76);
  v18[2] = this;
  v19 = 1;
  v13 = *(_OWORD *)a2;
  v14 = 0LL;
  for ( i = 0; i < *((_WORD *)a2 + 23); ++i )
  {
    if ( i )
    {
      JsonEventReaderCEventInformation::DecodeTei(this, v15 + 64, (struct JsonEventReaderBase::FieldInfo *)&v13);
      if ( (v16 & 0x30000000) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3E3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
    }
    else
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
      + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6),
        (struct JsonEventReaderBase::FieldInfo *)&v13);
      if ( (v16 & 0x30000000) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3DE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
    }
    if ( v17 == 8 )
    {
      v18[0] = L"Period";
      v18[1] = 6LL;
      v5 = _mm_loadu_si128(&v14);
      pExceptionObject_8[0] = v5;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)pExceptionObject_8, v18) )
      {
        *(_DWORD *)(*((_QWORD *)this + 47) + 8LL) = 60000
                                                  * *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                 this,
                                                                 (const struct JsonEventReaderBase::FieldInfo *)&v13,
                                                                 4u);
      }
      else
      {
        pExceptionObject_8[0] = v5;
        if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                pExceptionObject_8,
                (__int64)L"MaxEvents") )
          goto LABEL_26;
        *(_DWORD *)(*((_QWORD *)this + 47) + 12LL) = *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v13,
                                                                  4u);
      }
    }
    else
    {
      if ( v17 != 4
        || (pExceptionObject_8[0] = v14,
            !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
               pExceptionObject_8,
               (__int64)L"Mode")) )
      {
LABEL_26:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3FA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
      LOBYTE(v6) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v13, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(v20, v6, 0LL) )
      {
        pExceptionObject_8[0] = *(__m128i *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(v21, v7, 0LL);
        if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject_8[0]) )
        {
          LOBYTE(v23) = 1;
          BYTE1(v23) = byte_18030AA78[pExceptionObject_8[0].m128i_i64[1]];
          v8 = v23;
        }
        else
        {
          LOWORD(v24) = 0;
          v8 = 0;
        }
        if ( !(_BYTE)v8 )
        {
          std::logic_error::logic_error(
            (std::logic_error *)pExceptionObject_8,
            "EventAggregationMode::_from_integral: invalid argument");
          throw (std::runtime_error *)pExceptionObject_8;
        }
        *(_BYTE *)(*((_QWORD *)this + 47) + 16LL) = HIBYTE(v8);
      }
    }
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
  {
    v25 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(*((_QWORD *)this + 47) + 16LL));
    v9 = *((_QWORD *)this + 47);
    v23 = *(_DWORD *)(v9 + 12);
    v24 = *(_DWORD *)(v9 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v9,
      byte_18032DD52,
      v10,
      v11,
      (__int64)&v24,
      (__int64)&v23,
      &v25);
  }
  --*((_DWORD *)this + 76);
}

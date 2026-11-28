/*
 * XREFs of ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AFA8
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016CAB0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18016DD8C (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18016DF5C (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E0E4 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18019689C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180197FBC (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::OnVisitAggregationParametersStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int16 i; // si
  __m128i v5; // xmm6
  __int64 v6; // rdx
  __int64 v7; // rcx
  const CHAR *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char v11[16]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v12; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v13; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+88h] [rbp-78h]
  __int16 v18; // [rsp+8Ch] [rbp-74h]
  __m128i v19; // [rsp+A0h] [rbp-60h]
  __m128i v20; // [rsp+B0h] [rbp-50h]
  __m128i v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-30h]
  UtcJsonEtwReader *v23; // [rsp+D8h] [rbp-28h]
  char v24; // [rsp+E0h] [rbp-20h]
  char v25[24]; // [rsp+E8h] [rbp-18h] BYREF
  char pData[32]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v27; // [rsp+120h] [rbp+20h]
  __int64 v28; // [rsp+128h] [rbp+28h]
  __int64 v29; // [rsp+130h] [rbp+30h]
  __int64 v30; // [rsp+138h] [rbp+38h]
  char v31[16]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v22 = -2LL;
  if ( !*((_QWORD *)this + 51) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      961LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL);
    __debugbreak();
  }
  if ( *((_WORD *)a2 + 23) < 3u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      962LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  ++*((_DWORD *)this + 82);
  v23 = this;
  v24 = 1;
  v14 = *(_OWORD *)a2;
  v15 = 0LL;
  for ( i = 0; i < *((_WORD *)a2 + 23); ++i )
  {
    if ( i )
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (const void *)(v16 + 64),
        (struct JsonEventReaderBase::FieldInfo *)&v14);
      if ( (v17 & 0x30000000) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          984LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
    }
    else
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                     + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
        (struct JsonEventReaderBase::FieldInfo *)&v14);
      if ( (v17 & 0x30000000) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          979LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
    }
    if ( v18 == 8 )
    {
      v19.m128i_i64[0] = (__int64)L"Period";
      v19.m128i_i64[1] = 6LL;
      v12 = v19;
      v5 = _mm_loadu_si128(&v15);
      v13 = v5;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v13, (__int64)&v12) )
      {
        *(_DWORD *)(*((_QWORD *)this + 51) + 8LL) = 60000
                                                  * *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                 this,
                                                                 (const struct JsonEventReaderBase::FieldInfo *)&v14,
                                                                 4u);
      }
      else
      {
        v20.m128i_i64[0] = (__int64)L"MaxEvents";
        v20.m128i_i64[1] = 9LL;
        v13 = v20;
        v12 = v5;
        if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v12, (__int64)&v13) )
          goto LABEL_25;
        *(_DWORD *)(*((_QWORD *)this + 51) + 12LL) = *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v14,
                                                                  4u);
      }
    }
    else
    {
      if ( v18 != 4
        || (v21.m128i_i64[0] = (__int64)L"Mode",
            v21.m128i_i64[1] = 4LL,
            v13 = v21,
            v12 = v15,
            !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v12, (__int64)&v13)) )
      {
LABEL_25:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1007LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
      LOBYTE(v6) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v14, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(v25, v6, 0LL) )
        *(_BYTE *)(*((_QWORD *)this + 51) + 16LL) = *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_integral(v11);
    }
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    v7 = *((_QWORD *)this + 51);
    v27 = v7 + 8;
    v28 = 4LL;
    v29 = v7 + 12;
    v30 = 4LL;
    v8 = Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(v7 + 16));
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236DFF, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  --*((_DWORD *)this + 82);
}

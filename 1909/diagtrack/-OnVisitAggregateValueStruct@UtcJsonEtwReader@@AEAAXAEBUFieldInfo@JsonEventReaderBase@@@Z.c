/*
 * XREFs of ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C4E80
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C7060 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180050BE0 (TraceLoggingProviderEnabled.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005F60C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18005F64C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800684FC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1958 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C19D8 (--$-9_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801C2288 (--$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vector@UAgg.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C6730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801C8388 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801C8554 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C86E0 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F8998 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801FA6EC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801FBEF4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall UtcJsonEtwReader::OnVisitAggregateValueStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  bool v4; // zf
  char v5; // al
  const unsigned __int8 *v6; // rax
  unsigned __int64 v7; // rdi
  const unsigned __int8 *v8; // rax
  char v9; // r15
  unsigned __int16 v10; // r14
  __int64 v11; // rdi
  __m128i v12; // xmm6
  LPCWSTR *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // al
  LPCWSTR *v17; // rax
  const WCHAR *v18; // rdx
  const CHAR *v19; // rax
  const CHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  char v23; // [rsp+38h] [rbp-D0h] BYREF
  char v24[7]; // [rsp+39h] [rbp-CFh] BYREF
  __m128i v25; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v26; // [rsp+58h] [rbp-B0h]
  __m128i v27; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+78h] [rbp-90h] BYREF
  __m128i v29; // [rsp+88h] [rbp-80h] BYREF
  __m128i v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A8h] [rbp-60h]
  __m128i v32; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v33; // [rsp+C8h] [rbp-40h] BYREF
  void *lpMem[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v35; // [rsp+E8h] [rbp-20h]
  __m128i v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+108h] [rbp+0h]
  char v38; // [rsp+110h] [rbp+8h]
  __m128i v39; // [rsp+118h] [rbp+10h] BYREF
  __int64 v40; // [rsp+128h] [rbp+20h]
  UtcJsonEtwReader *v41; // [rsp+130h] [rbp+28h]
  char v42; // [rsp+138h] [rbp+30h]
  LPCWSTR pwsz[3]; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v44; // [rsp+158h] [rbp+50h]
  LPCSTR psz[5]; // [rsp+160h] [rbp+58h] BYREF
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  char v47[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v48[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v49[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v40 = -2LL;
  if ( !*((_QWORD *)this + 47) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      682LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL);
    __debugbreak();
  }
  if ( *((_WORD *)a2 + 23) < 3u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      683LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  ++*((_DWORD *)this + 76);
  v41 = this;
  v42 = 1;
  v28 = *(_OWORD *)a2;
  v29 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                 + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v28);
  if ( (v30.m128i_i32[2] & 0x30000000) != 0
    || v30.m128i_i16[6] != 300 && v30.m128i_i16[6] != 22
    || (v26.m128i_i64[0] = (__int64)L"Name",
        v26.m128i_i64[1] = 4LL,
        v25 = v26,
        v27 = v29,
        v4 = utl::operator!=<wchar_t,utl::char_traits<wchar_t>>((__int64)&v27, (__int64)&v25) == 0,
        v5 = 0,
        !v4) )
  {
    v5 = 1;
  }
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      701LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v6 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v28, 2u);
  if ( !v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      705LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v7 = *(unsigned __int16 *)v6;
  if ( (unsigned int)v7 <= 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      709LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v8 = JsonEventReaderBase::ConsumePayload(
         this,
         (const struct JsonEventReaderBase::FieldInfo *)&v28,
         *(unsigned __int16 *)v6);
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      713LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  std::wstring::wstring((__int64)pwsz, v8, v7 >> 1);
  v9 = 0;
  v23 = 1;
  v10 = 1;
  v11 = -1LL;
  if ( *((_WORD *)a2 + 23) <= 1u )
    goto LABEL_35;
  do
  {
    JsonEventReaderCEventInformation::DecodeTei(
      this,
      (const void *)(v30.m128i_i64[0] + 64),
      (struct JsonEventReaderBase::FieldInfo *)&v28);
    if ( (v30.m128i_i32[2] & 0x30000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        723LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v26.m128i_i64[0] = (__int64)L"Value";
    v26.m128i_i64[1] = 5LL;
    v32 = v26;
    v12 = _mm_loadu_si128(&v29);
    v33 = v12;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v33, (__int64)&v32) )
    {
      v9 = 1;
      v13 = pwsz;
      if ( v44 >= 8 )
        v13 = (LPCWSTR *)pwsz[0];
      v27.m128i_i64[0] = (__int64)v13;
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)v13 + v14) );
      v27.m128i_i64[1] = v14;
      *(_OWORD *)lpMem = *(_OWORD *)((char *)this + 200);
      v35 = v27;
      v36 = v30;
      v37 = v31;
      UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)lpMem);
    }
    else
    {
      if ( v30.m128i_i16[6] != 4
        || (v25.m128i_i64[0] = (__int64)L"Mode",
            v25.m128i_i64[1] = 4LL,
            v33 = v25,
            v32 = v12,
            !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v32, (__int64)&v33)) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          743LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
      LOBYTE(v15) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v28, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(psz, v15, 0LL) )
        v23 = *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_integral(v24);
    }
    ++v10;
  }
  while ( v10 < *((_WORD *)a2 + 23) );
  if ( v9 )
    v16 = 0;
  else
LABEL_35:
    v16 = 1;
  if ( v16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      748LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v17 = pwsz;
  if ( v44 >= 8 )
    v17 = (LPCWSTR *)pwsz[0];
  v25.m128i_i64[0] = (__int64)v17;
  do
    ++v11;
  while ( *((_WORD *)v17 + v11) );
  v25.m128i_i64[1] = v11;
  JsonBuilder::find<>(*((_QWORD *)this + 5), &v39, (__int64)this + 200, (__int64)&v25);
  std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
    (_QWORD *)(*((_QWORD *)this + 47) + 24LL),
    &v23,
    &v39);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
  {
    v25.m128i_i64[0] = (__int64)"\r\n";
    v25.m128i_i64[1] = 2LL;
    lpMem[1] = 0LL;
    v35.m128i_i64[0] = 0LL;
    v35.m128i_i8[8] = 0;
    v36 = v25;
    LODWORD(v37) = 2;
    v38 = 0;
    lpMem[0] = &UtcJsonRenderer::`vftable';
    JsonRenderer::Render((JsonRenderer *)lpMem);
    std::string::string((__int64)psz, (const void *)v25.m128i_i64[0], v25.m128i_u64[1]);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v18 = (const WCHAR *)pwsz;
      if ( v44 >= 8 )
        v18 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v18);
      v19 = Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)&v23);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v19);
      v20 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v20 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v20);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7F81, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)psz);
    JsonInternal::PodVectorBase::Deallocate(lpMem[1]);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  --*((_DWORD *)this + 76);
}

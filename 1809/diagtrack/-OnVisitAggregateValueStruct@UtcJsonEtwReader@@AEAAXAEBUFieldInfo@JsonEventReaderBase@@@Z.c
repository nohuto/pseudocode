/*
 * XREFs of ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BE224
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801BA228 (--$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vector@UAgg.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BFAB0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801C1878 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801C1A44 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C1BD0 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F0A28 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801F1ADC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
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
  __int64 i; // rdi
  __m128i v12; // xmm6
  LPCWSTR *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  LPCWSTR *v16; // rax
  const WCHAR *v17; // rdx
  const CHAR *v18; // rax
  const CHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  char v22; // [rsp+38h] [rbp-D0h] BYREF
  char v23[7]; // [rsp+39h] [rbp-CFh] BYREF
  __m128i v24; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v25; // [rsp+58h] [rbp-B0h]
  __m128i v26; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+78h] [rbp-90h] BYREF
  __m128i v28; // [rsp+88h] [rbp-80h] BYREF
  __m128i v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  __m128i v31; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v32; // [rsp+C8h] [rbp-40h] BYREF
  void *lpMem[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v34; // [rsp+E8h] [rbp-20h]
  __m128i v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+108h] [rbp+0h]
  char v37; // [rsp+110h] [rbp+8h]
  __m128i v38; // [rsp+118h] [rbp+10h] BYREF
  __int64 v39; // [rsp+128h] [rbp+20h]
  UtcJsonEtwReader *v40; // [rsp+130h] [rbp+28h]
  char v41; // [rsp+138h] [rbp+30h]
  LPCWSTR pwsz[3]; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v43; // [rsp+158h] [rbp+50h]
  LPCSTR psz[5]; // [rsp+160h] [rbp+58h] BYREF
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  char v46[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v47[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v48[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v39 = -2LL;
  if ( !*((_QWORD *)this + 54) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      713LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL);
    __debugbreak();
  }
  if ( *((_WORD *)a2 + 23) < 3u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      714LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  ++*((_DWORD *)this + 86);
  v40 = this;
  v41 = 1;
  v27 = *(_OWORD *)a2;
  v28 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                 + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v27);
  if ( (v29.m128i_i32[2] & 0x30000000) != 0
    || v29.m128i_i16[6] != 300 && v29.m128i_i16[6] != 22
    || (v25.m128i_i64[0] = (__int64)L"Name",
        v25.m128i_i64[1] = 4LL,
        v24 = v25,
        v26 = v28,
        v4 = !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v26, (__int64)&v24),
        v5 = 1,
        v4) )
  {
    v5 = 0;
  }
  if ( !v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      732LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v6 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v27, 2u);
  if ( !v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      736LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v7 = *(unsigned __int16 *)v6;
  if ( (unsigned int)v7 <= 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      740LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v8 = JsonEventReaderBase::ConsumePayload(
         this,
         (const struct JsonEventReaderBase::FieldInfo *)&v27,
         *(unsigned __int16 *)v6);
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      744LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  std::wstring::wstring((__int64)pwsz, v8, v7 >> 1);
  v9 = 0;
  v22 = 1;
  v10 = 1;
  for ( i = -1LL; v10 < *((_WORD *)a2 + 23); ++v10 )
  {
    JsonEventReaderCEventInformation::DecodeTei(
      this,
      (const void *)(v29.m128i_i64[0] + 64),
      (struct JsonEventReaderBase::FieldInfo *)&v27);
    if ( (v29.m128i_i32[2] & 0x30000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        754LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v25.m128i_i64[0] = (__int64)L"Value";
    v25.m128i_i64[1] = 5LL;
    v31 = v25;
    v12 = _mm_loadu_si128(&v28);
    v32 = v12;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v32, (__int64)&v31) )
    {
      v9 = 1;
      v13 = pwsz;
      if ( v43 >= 8 )
        v13 = (LPCWSTR *)pwsz[0];
      v26.m128i_i64[0] = (__int64)v13;
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)v13 + v14) );
      v26.m128i_i64[1] = v14;
      *(_OWORD *)lpMem = *(_OWORD *)((char *)this + 200);
      v34 = v26;
      v35 = v29;
      v36 = v30;
      UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)lpMem);
    }
    else
    {
      if ( v29.m128i_i16[6] != 4
        || (v24.m128i_i64[0] = (__int64)L"Mode",
            v24.m128i_i64[1] = 4LL,
            v32 = v24,
            v31 = v12,
            !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32)) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          774LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL);
        __debugbreak();
      }
      LOBYTE(v15) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v27, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(psz, v15, 0LL) )
        v22 = *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_integral(v23);
    }
  }
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      779LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v16 = pwsz;
  if ( v43 >= 8 )
    v16 = (LPCWSTR *)pwsz[0];
  v24.m128i_i64[0] = (__int64)v16;
  do
    ++i;
  while ( *((_WORD *)v16 + i) );
  v24.m128i_i64[1] = i;
  JsonBuilder::find<>(*((_QWORD *)this + 5), &v38, (__int64)this + 200, (__int64)&v24);
  std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
    (_QWORD *)(*((_QWORD *)this + 54) + 24LL),
    &v22,
    &v38);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
  {
    v24.m128i_i64[0] = (__int64)"\r\n";
    v24.m128i_i64[1] = 2LL;
    lpMem[1] = 0LL;
    v34.m128i_i64[0] = 0LL;
    v34.m128i_i8[8] = 0;
    v35 = v24;
    LODWORD(v36) = 2;
    v37 = 0;
    lpMem[0] = &UtcJsonRenderer::`vftable';
    JsonRenderer::Render(lpMem, &v24, &v38);
    std::string::string((__int64)psz, (const void *)v24.m128i_i64[0], v24.m128i_u64[1]);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v17 = (const WCHAR *)pwsz;
      if ( v43 >= 8 )
        v17 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v17);
      v18 = Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)&v22);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v18);
      v19 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v19 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v19);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B910D, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)psz);
    JsonInternal::PodVectorBase::Deallocate(lpMem[1]);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  --*((_DWORD *)this + 86);
}

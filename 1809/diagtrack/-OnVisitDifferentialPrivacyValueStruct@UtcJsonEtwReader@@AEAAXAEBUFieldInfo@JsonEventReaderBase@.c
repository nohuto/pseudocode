/*
 * XREFs of ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEEF4
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x1801BA228 (--$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vector@UAgg.c)
 *     ??$emplace_back@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801BA284 (--$emplace_back@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialPrivacyF.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BFAB0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801C16E0 (-_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801C1768 (-_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801C1878 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801C1900 (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801C196C (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 *     ?_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801C1A44 (-_from_value_loop@FieldAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C1AB0 (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C1B10 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C1BD0 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F0A28 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801F1ADC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  char v4; // si
  unsigned __int16 v5; // r12
  bool v6; // zf
  char v7; // al
  const unsigned __int8 *v8; // rax
  unsigned __int64 v9; // rbx
  const unsigned __int8 *v10; // rax
  LPCWSTR *v11; // rax
  char v12; // bl
  char v13; // di
  __m128i v14; // xmm7
  __m128i v15; // xmm6
  __m128i v16; // xmm0
  __int16 v17; // r15
  char v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  char v22; // al
  char v23; // al
  const char *v24; // rax
  __int64 v25; // r15
  __int64 v26; // rcx
  void **v27; // rax
  __int64 v28; // rax
  const WCHAR *v29; // rdx
  const CHAR *v30; // rax
  const CHAR *v31; // rax
  const CHAR *v32; // rax
  const CHAR *v33; // rdx
  const CHAR *v34; // rdx
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  char v37; // [rsp+48h] [rbp-C0h]
  char v38; // [rsp+49h] [rbp-BFh]
  char v39; // [rsp+4Ah] [rbp-BEh] BYREF
  char v40; // [rsp+4Bh] [rbp-BDh] BYREF
  char v41; // [rsp+4Ch] [rbp-BCh]
  char v42[3]; // [rsp+4Dh] [rbp-BBh] BYREF
  __m128i v43; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v44; // [rsp+68h] [rbp-A0h] BYREF
  char v45; // [rsp+78h] [rbp-90h] BYREF
  char v46; // [rsp+79h] [rbp-8Fh] BYREF
  char v47[14]; // [rsp+7Ah] [rbp-8Eh] BYREF
  __m128i v48; // [rsp+88h] [rbp-80h] BYREF
  __m128i v49; // [rsp+98h] [rbp-70h] BYREF
  __m128i v50; // [rsp+A8h] [rbp-60h] BYREF
  double v51; // [rsp+B8h] [rbp-50h] BYREF
  double v52; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v53; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v54; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v55; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v56; // [rsp+F8h] [rbp-10h]
  __int64 v57; // [rsp+108h] [rbp+0h]
  void *lpMem[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v59; // [rsp+128h] [rbp+20h]
  __m128i v60; // [rsp+138h] [rbp+30h]
  __int64 v61; // [rsp+148h] [rbp+40h]
  char v62; // [rsp+150h] [rbp+48h]
  __m128i v63; // [rsp+158h] [rbp+50h]
  __m128i v64; // [rsp+168h] [rbp+60h]
  __m128i v65; // [rsp+178h] [rbp+70h]
  __m128i v66; // [rsp+188h] [rbp+80h]
  __m128i v67; // [rsp+198h] [rbp+90h]
  __m128i v68; // [rsp+1A8h] [rbp+A0h]
  __int64 v69; // [rsp+1B8h] [rbp+B0h]
  UtcJsonEtwReader *v70; // [rsp+1C0h] [rbp+B8h]
  char v71; // [rsp+1C8h] [rbp+C0h]
  char v72[16]; // [rsp+1D0h] [rbp+C8h] BYREF
  LPCSTR v73; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v74[24]; // [rsp+1E8h] [rbp+E0h]
  double v75; // [rsp+200h] [rbp+F8h]
  char v76; // [rsp+208h] [rbp+100h]
  __int64 v77; // [rsp+210h] [rbp+108h]
  LPCWSTR pwsz[3]; // [rsp+218h] [rbp+110h] BYREF
  unsigned __int64 v79; // [rsp+230h] [rbp+128h]
  LPCSTR psz[4]; // [rsp+238h] [rbp+130h] BYREF
  void *Src[4]; // [rsp+258h] [rbp+150h] BYREF
  char pData[32]; // [rsp+278h] [rbp+170h] BYREF
  char v83[16]; // [rsp+298h] [rbp+190h] BYREF
  char v84[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v85[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  double *v86; // [rsp+2C8h] [rbp+1C0h]
  __int64 v87; // [rsp+2D0h] [rbp+1C8h]
  double *v88; // [rsp+2D8h] [rbp+1D0h]
  __int64 v89; // [rsp+2E0h] [rbp+1D8h]
  char v90[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char v91[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  char v92[16]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v69 = -2LL;
  v4 = 0;
  if ( !*((_QWORD *)this + 54) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      819LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL);
    __debugbreak();
  }
  if ( *((_WORD *)a2 + 23) < 4u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      820LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v5 = 1;
  ++*((_DWORD *)this + 86);
  v70 = this;
  v71 = 1;
  v54 = *(_OWORD *)a2;
  v55 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                 + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v54);
  if ( (v56.m128i_i32[2] & 0x30000000) != 0
    || v56.m128i_i16[6] != 300 && v56.m128i_i16[6] != 22
    || (v49.m128i_i64[0] = (__int64)L"Name",
        v49.m128i_i64[1] = 4LL,
        v43 = v49,
        v53 = v55,
        v6 = !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v53, (__int64)&v43),
        v7 = 1,
        v6) )
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      838LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v8 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v54, 2u);
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      842LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v9 = *(unsigned __int16 *)v8;
  if ( (unsigned int)v9 <= 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      846LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v10 = JsonEventReaderBase::ConsumePayload(
          this,
          (const struct JsonEventReaderBase::FieldInfo *)&v54,
          *(unsigned __int16 *)v8);
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      850LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  std::wstring::wstring((__int64)pwsz, v10, v9 >> 1);
  v11 = pwsz;
  if ( v79 >= 8 )
    v11 = (LPCWSTR *)pwsz[0];
  v50.m128i_i64[0] = (__int64)v11;
  v50.m128i_i64[1] = (__int64)pwsz[2];
  JsonBuilder::AddValue(*((_QWORD *)this + 5), (unsigned int)&v49, 0, (_DWORD)this + 200, (__int64)&v50, 255, 0, 0LL);
  v41 = 0;
  v37 = 0;
  v38 = 0;
  v12 = 1;
  v39 = 1;
  v13 = 0;
  v40 = 0;
  v51 = DOUBLE_N1_0;
  v52 = DOUBLE_N1_0;
  v42[0] = 0;
  v14 = v49;
  if ( *((_WORD *)a2 + 23) <= 1u )
    goto LABEL_51;
  do
  {
    JsonEventReaderCEventInformation::DecodeTei(
      this,
      (const void *)(v56.m128i_i64[0] + 64),
      (struct JsonEventReaderBase::FieldInfo *)&v54);
    if ( (v56.m128i_i32[2] & 0x30000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        871LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v50.m128i_i64[0] = (__int64)L"Value";
    v50.m128i_i64[1] = 5LL;
    v48 = v50;
    v15 = _mm_loadu_si128(&v55);
    v44 = v15;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v44, (__int64)&v48) )
    {
      v41 = 1;
      v64.m128i_i64[0] = (__int64)L"DPValue";
      v64.m128i_i64[1] = 7LL;
      v16 = v64;
LABEL_24:
      *(__m128i *)lpMem = v14;
      v59 = v16;
      v60 = v56;
      v61 = v57;
      UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)lpMem);
LABEL_44:
      v18 = v37;
      goto LABEL_45;
    }
    v17 = v56.m128i_i16[6];
    if ( v56.m128i_i16[6] != 4 )
    {
      if ( v56.m128i_i16[6] == 12 )
      {
        v67.m128i_i64[0] = (__int64)L"Epsilon";
        v67.m128i_i64[1] = 7LL;
        v44 = v67;
        v48 = v15;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, (__int64)&v44) )
        {
          v51 = *(double *)JsonEventReaderBase::ConsumePayload(
                             this,
                             (const struct JsonEventReaderBase::FieldInfo *)&v54,
                             8u);
          goto LABEL_44;
        }
        v68.m128i_i64[0] = (__int64)L"PertProb";
        v68.m128i_i64[1] = 8LL;
        v44 = v68;
        v48 = v15;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, (__int64)&v44) )
        {
          v52 = *(double *)JsonEventReaderBase::ConsumePayload(
                             this,
                             (const struct JsonEventReaderBase::FieldInfo *)&v54,
                             8u);
          goto LABEL_44;
        }
      }
      goto LABEL_38;
    }
    v65.m128i_i64[0] = (__int64)L"Algorithm";
    v65.m128i_i64[1] = 9LL;
    v44 = v65;
    v48 = v15;
    if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, (__int64)&v44) )
    {
      v66.m128i_i64[0] = (__int64)L"AggMode";
      v66.m128i_i64[1] = 7LL;
      v44 = v66;
      v48 = v15;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, (__int64)&v44) )
      {
        LOBYTE(v20) = *JsonEventReaderBase::ConsumePayload(
                         this,
                         (const struct JsonEventReaderBase::FieldInfo *)&v54,
                         1u);
        if ( *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_value_loop(psz, v20, 0LL) )
        {
          v13 = *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_integral(&v46);
          v40 = v13;
        }
        goto LABEL_44;
      }
LABEL_38:
      v63.m128i_i64[0] = (__int64)L"MaxValue";
      v63.m128i_i64[1] = 8LL;
      v44 = v63;
      v48 = v15;
      if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, (__int64)&v44) )
      {
        if ( v17 != 4
          || (v43.m128i_i64[0] = (__int64)L"HistogramType",
              v43.m128i_i64[1] = 13LL,
              v44 = v43,
              v48 = v15,
              !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, (__int64)&v44)) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            926LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
            (const char *)0x87C51043LL);
          __debugbreak();
        }
        LOBYTE(v21) = *JsonEventReaderBase::ConsumePayload(
                         this,
                         (const struct JsonEventReaderBase::FieldInfo *)&v54,
                         1u);
        if ( *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(&v73, v21, 0LL) )
        {
          v4 = *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_integral(v47);
          v42[0] = v4;
        }
        goto LABEL_44;
      }
      v38 = 1;
      v53.m128i_i64[0] = (__int64)L"DPRange";
      v53.m128i_i64[1] = 7LL;
      v16 = v53;
      goto LABEL_24;
    }
    v18 = 1;
    LOBYTE(v19) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v54, 1u);
    if ( *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(v72, v19, 0LL) )
    {
      v12 = *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_integral(&v45);
      v39 = v12;
    }
    v37 = 1;
LABEL_45:
    ++v5;
  }
  while ( v5 < *((_WORD *)a2 + 23) );
  if ( v41 && v18 )
  {
    v22 = 1;
    goto LABEL_52;
  }
LABEL_51:
  v22 = 0;
LABEL_52:
  if ( !v22 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      931LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  if ( v12 || (v23 = 0, v38) )
    v23 = 1;
  if ( !v23 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      932LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v24 = Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string((Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *)&v39);
  v43.m128i_i64[0] = (__int64)v24;
  v25 = -1LL;
  v26 = -1LL;
  do
    ++v26;
  while ( v24[v26] );
  v43.m128i_i64[1] = v26;
  v44 = v43;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)Src, (__int64)&v44, 0xFDE9u);
  std::wstring::append(Src, L"_1", 2uLL);
  v27 = Src;
  if ( Src[3] >= (void *)8 )
    v27 = (void **)Src[0];
  v43.m128i_i64[0] = (__int64)L"Algorithm";
  v43.m128i_i64[1] = 9LL;
  do
    ++v25;
  while ( *((_WORD *)v27 + v25) );
  JsonBuilder::AddValue(
    *((_QWORD *)this + 5),
    (unsigned int)&v73,
    0,
    (unsigned int)&v49,
    (__int64)&v43,
    245,
    2 * v25,
    (__int64)v27);
  v28 = 0LL;
  v50.m128i_i64[0] = 0LL;
  if ( v38 )
  {
    v43.m128i_i64[0] = (__int64)L"DPRange";
    v43.m128i_i64[1] = 7LL;
    JsonBuilder::find<>(*((_QWORD *)this + 5), &v53, (__int64)&v49, (__int64)&v43);
    if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                             *(_QWORD *)v53.m128i_i64[0] + 4LL * v53.m128i_u32[2],
                             &v50) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        944LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v28 = v50.m128i_i64[0];
  }
  LOBYTE(v73) = v12;
  *(__m128i *)v74 = v14;
  *(double *)&v74[16] = v51;
  v75 = v52;
  v76 = v4;
  v77 = v28;
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::emplace_back<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (__int64 *)(*((_QWORD *)this + 54) + 72LL),
    (__int64)&v73);
  if ( v13 )
  {
    v43.m128i_i64[0] = (__int64)L"DPValue";
    v43.m128i_i64[1] = 7LL;
    JsonBuilder::find<>(*((_QWORD *)this + 5), &v44, (__int64)&v49, (__int64)&v43);
    std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
      (_QWORD *)(*((_QWORD *)this + 54) + 24LL),
      &v40,
      &v44);
  }
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
  {
    v43.m128i_i64[0] = (__int64)"\r\n";
    v43.m128i_i64[1] = 2LL;
    lpMem[1] = 0LL;
    v59.m128i_i64[0] = 0LL;
    v59.m128i_i8[8] = 0;
    v60 = v43;
    LODWORD(v61) = 2;
    v62 = 0;
    lpMem[0] = &UtcJsonRenderer::`vftable';
    v43.m128i_i64[0] = (__int64)L"DPValue";
    v43.m128i_i64[1] = 7LL;
    JsonBuilder::find<>(*((_QWORD *)this + 5), &v44, (__int64)&v49, (__int64)&v43);
    JsonRenderer::Render(lpMem, &v43, &v44);
    std::string::string((__int64)psz, (const void *)v43.m128i_i64[0], v43.m128i_u64[1]);
    *(__m128i *)&v74[8] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v73) = 0;
    if ( v38 )
    {
      v43.m128i_i64[0] = (__int64)L"DPRange";
      v43.m128i_i64[1] = 7LL;
      JsonBuilder::find<>(*((_QWORD *)this + 5), &v48, (__int64)&v49, (__int64)&v43);
      JsonRenderer::Render(lpMem, &v43, &v48);
      std::string::assign((void **)&v73, (const void *)v43.m128i_i64[0], v43.m128i_u64[1]);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v29 = (const WCHAR *)pwsz;
      if ( v79 >= 8 )
        v29 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v83, v29);
      v30 = Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string((Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *)&v39);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v84, v30);
      v31 = Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)&v40);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v85, v31);
      v86 = &v51;
      v87 = 8LL;
      v88 = &v52;
      v89 = 8LL;
      v32 = Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_to_string((Microsoft::Diagnostics::DifferentialPrivacyHistogramType *)v42);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v90, v32);
      v33 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v33 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v91, v33);
      v34 = (const CHAR *)&v73;
      if ( *(_QWORD *)&v74[16] >= 0x10uLL )
        v34 = v73;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v92, v34);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9076, v35, v36, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)&v73);
    std::string::_Tidy_deallocate((__int64)psz);
    JsonInternal::PodVectorBase::Deallocate(lpMem[1]);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  --*((_DWORD *)this + 86);
}

/*
 * XREFs of ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18014D868
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180073240 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@5444@Z @ 0x1800020E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U2@U-$_tlgWrapperByVal@$07@@U3@U2@U2@U2@@-$_tlgWrite.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180060970 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180072F90 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800743B0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x180075190 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D94D4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801110E8 (--$-9_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18011DBA0 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014D7E8 (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014E268 (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18014E2E0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18014EEEC (--$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialP.c)
 *     ??$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x18015F540 (--$emplace_back@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vector@UAgg.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18022F800 (-_from_integral@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18022F888 (-_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18022F910 (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_is_valid@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA_NE@Z @ 0x18022FADC (-_is_valid@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA_NE@Z.c)
 *     ?_is_valid@FieldAggregationMode@Diagnostics@Microsoft@@SA_NE@Z @ 0x18022FB00 (-_is_valid@FieldAggregationMode@Diagnostics@Microsoft@@SA_NE@Z.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FB24 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FBEC (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802478C0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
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
  unsigned __int8 *v10; // rax
  char **v11; // rax
  char v12; // r13
  __int8 v13; // bl
  char v14; // di
  const wchar_t *v15; // xmm7_8
  const wchar_t *v16; // xmm8_8
  __int128 v17; // xmm9
  __int64 v18; // rcx
  const wchar_t *v19; // rax
  __m128i v20; // xmm6
  __int64 v21; // rdx
  unsigned __int8 *v22; // rax
  __int64 v23; // rdx
  char v24; // r9
  __int16 v25; // r11
  unsigned __int8 *v26; // rax
  __int64 v27; // rdx
  char v28; // r9
  char v30; // al
  const char *v31; // rax
  __int64 v32; // rcx
  char *v33; // rax
  const wchar_t *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  const wchar_t *v37; // rax
  __m256i *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  char **v42; // rax
  char v43; // [rsp+68h] [rbp-A0h]
  char v44; // [rsp+69h] [rbp-9Fh] BYREF
  char v45; // [rsp+6Ah] [rbp-9Eh] BYREF
  char v46; // [rsp+6Bh] [rbp-9Dh]
  char v47[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  __m128i v48; // [rsp+78h] [rbp-90h] BYREF
  char v49; // [rsp+88h] [rbp-80h] BYREF
  char v50; // [rsp+89h] [rbp-7Fh] BYREF
  char v51[14]; // [rsp+8Ah] [rbp-7Eh] BYREF
  size_t v52[2]; // [rsp+98h] [rbp-70h] BYREF
  const wchar_t *v53; // [rsp+A8h] [rbp-60h] BYREF
  const wchar_t *v54; // [rsp+B0h] [rbp-58h] BYREF
  const wchar_t *v55; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v56; // [rsp+C0h] [rbp-48h] BYREF
  __m256i *v57; // [rsp+D0h] [rbp-38h] BYREF
  const wchar_t *v58; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v59; // [rsp+E0h] [rbp-28h] BYREF
  void **v60; // [rsp+F8h] [rbp-10h] BYREF
  void *lpMem; // [rsp+100h] [rbp-8h]
  __int64 v62; // [rsp+108h] [rbp+0h]
  char v63; // [rsp+110h] [rbp+8h]
  const char *v64; // [rsp+118h] [rbp+10h]
  __int64 v65; // [rsp+120h] [rbp+18h]
  int v66; // [rsp+128h] [rbp+20h]
  char v67; // [rsp+130h] [rbp+28h]
  UtcJsonEtwReader *v68; // [rsp+138h] [rbp+30h]
  char v69; // [rsp+140h] [rbp+38h]
  __m256i v70; // [rsp+148h] [rbp+40h] BYREF
  __int128 v71; // [rsp+168h] [rbp+60h]
  const wchar_t *v72; // [rsp+178h] [rbp+70h]
  void *v73[2]; // [rsp+180h] [rbp+78h] BYREF
  const wchar_t *v74; // [rsp+190h] [rbp+88h]
  unsigned __int64 v75; // [rsp+198h] [rbp+90h]
  __int128 v76; // [rsp+1A0h] [rbp+98h]
  const wchar_t *v77; // [rsp+1B0h] [rbp+A8h]
  char *v78[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int64 v79; // [rsp+1D0h] [rbp+C8h]
  char *v80[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i si128; // [rsp+1E8h] [rbp+E0h]
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v4 = 0;
  if ( !*((_QWORD *)this + 47) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x319,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL);
    __debugbreak();
  }
  if ( *((_WORD *)a2 + 23) < 4u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v5 = 1;
  ++*((_DWORD *)this + 76);
  v68 = this;
  v69 = 1;
  *(_OWORD *)v70.m256i_i8 = *(_OWORD *)a2;
  *(_OWORD *)&v70.m256i_u64[2] = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
  + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6),
    (struct JsonEventReaderBase::FieldInfo *)&v70);
  if ( (DWORD2(v71) & 0x30000000) != 0
    || WORD6(v71) != 300 && WORD6(v71) != 22
    || (v52[0] = (size_t)L"Name",
        v52[1] = 4LL,
        v48 = *(__m128i *)&v70.m256i_u64[2],
        v6 = utl::operator!=<wchar_t,utl::char_traits<wchar_t>>((__int64)&v48, v52) == 0,
        v7 = 0,
        !v6) )
  {
    v7 = 1;
  }
  if ( v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v8 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v70, 2u);
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x330,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v9 = *(unsigned __int16 *)v8;
  if ( (unsigned int)v9 <= 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x334,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v10 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(
                             this,
                             (const struct JsonEventReaderBase::FieldInfo *)&v70,
                             *(unsigned __int16 *)v8);
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x338,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  std::wstring::wstring(v78, v10, v9 >> 1);
  v11 = v78;
  if ( v79 >= 8 )
    v11 = (char **)v78[0];
  v48.m128i_i64[0] = (__int64)v11;
  v48.m128i_i64[1] = (__int64)v78[2];
  JsonBuilder::AddValue(*((char ***)this + 5), v52, 0, (__int64)this + 200, (char **)&v48, 0xFFu, 0, 0LL);
  v46 = 0;
  v12 = 0;
  v43 = 0;
  v13 = 1;
  v45 = 1;
  v14 = 0;
  v44 = 0;
  v15 = *(const wchar_t **)&DOUBLE_N1_0;
  v55 = *(const wchar_t **)&DOUBLE_N1_0;
  v16 = *(const wchar_t **)&DOUBLE_N1_0;
  v54 = *(const wchar_t **)&DOUBLE_N1_0;
  v47[0] = 0;
  v17 = *(_OWORD *)v52;
  while ( v5 < *((_WORD *)a2 + 23) )
  {
    JsonEventReaderCEventInformation::DecodeTei(this, v71 + 64, (struct JsonEventReaderBase::FieldInfo *)&v70);
    if ( (DWORD2(v71) & 0x30000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v18 = v70.m256i_i64[2];
    if ( v70.m256i_i64[3] == 5
      && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v70.m256i_i64[2], L"Value", 5LL) )
    {
      v46 = 1;
      v19 = L"DPValue";
LABEL_41:
      *(_OWORD *)v73 = v17;
      v74 = v19;
      v75 = 7LL;
      v76 = v71;
      v77 = v72;
      UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)v73);
      goto LABEL_46;
    }
    v20 = _mm_loadu_si128((const __m128i *)&v70.m256i_u64[2]);
    if ( WORD6(v71) == 4 )
    {
      if ( v70.m256i_i64[3] == 9 && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v18, L"Algorithm", 9LL) )
      {
        v12 = 1;
        LOBYTE(v21) = *JsonEventReaderBase::ConsumePayload(
                         this,
                         (const struct JsonEventReaderBase::FieldInfo *)&v70,
                         1u);
        if ( *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(&v59, v21, 0LL) )
        {
          v13 = *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_integral(&v49);
          v45 = v13;
        }
        goto LABEL_46;
      }
      v48 = v20;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v48, (__int64)L"AggMode") )
      {
        v22 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(
                                   this,
                                   (const struct JsonEventReaderBase::FieldInfo *)&v70,
                                   1u);
        if ( Microsoft::Diagnostics::FieldAggregationMode::_is_valid(*v22) )
        {
          LOBYTE(v23) = v24;
          v14 = *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_integral(&v50, v23);
          v44 = v14;
        }
        goto LABEL_46;
      }
    }
    else if ( WORD6(v71) == 12 )
    {
      v48 = v20;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v48, (__int64)L"Epsilon") )
      {
        v15 = *(const wchar_t **)JsonEventReaderBase::ConsumePayload(
                                   this,
                                   (const struct JsonEventReaderBase::FieldInfo *)&v70,
                                   8u);
        v55 = v15;
        goto LABEL_46;
      }
      v48 = v20;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v48, (__int64)L"PertProb") )
      {
        v16 = *(const wchar_t **)JsonEventReaderBase::ConsumePayload(
                                   this,
                                   (const struct JsonEventReaderBase::FieldInfo *)&v70,
                                   8u);
        v54 = v16;
        goto LABEL_46;
      }
    }
    v48 = v20;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v48, (__int64)L"MaxValue") )
    {
      v43 = 1;
      v19 = L"DPRange";
      goto LABEL_41;
    }
    if ( v25 != 4
      || (v48 = v20,
          !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v48, (__int64)L"HistogramType")) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x384,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v26 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(
                               this,
                               (const struct JsonEventReaderBase::FieldInfo *)&v70,
                               1u);
    if ( Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_is_valid(*v26) )
    {
      LOBYTE(v27) = v28;
      v4 = *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_integral(v51, v27);
      v47[0] = v4;
    }
LABEL_46:
    ++v5;
  }
  if ( !v46 || !v12 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x389,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  if ( v13 || (v30 = 1, v43) )
    v30 = 0;
  if ( v30 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL);
    __debugbreak();
  }
  v31 = Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string((Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *)&v45);
  v48.m128i_i64[0] = (__int64)v31;
  v32 = -1LL;
  do
    ++v32;
  while ( v31[v32] );
  v48.m128i_i64[1] = v32;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v73, (__int64)&v48);
  std::wstring::append((char **)v73, L"_1");
  v33 = (char *)v73;
  if ( v75 >= 8 )
    v33 = (char *)v73[0];
  v48.m128i_i64[0] = (__int64)L"Algorithm";
  v48.m128i_i64[1] = 9LL;
  JsonImplementType<wchar_t *>::AddValue(&v59, *((_QWORD *)this + 5), 0, (__int64)v52, (char **)&v48, v33);
  v34 = 0LL;
  v53 = 0LL;
  if ( v43 )
  {
    v48.m128i_i64[0] = (__int64)L"DPRange";
    v48.m128i_i64[1] = 7LL;
    JsonBuilder::find<>(*((_QWORD *)this + 5), &v56, (__int64)v52, &v48);
    if ( !JsonImplementType<unsigned __int64>::ConvertTo(
            *(_QWORD *)v56.m128i_i64[0] + 4LL * v56.m128i_u32[2],
            (unsigned __int64 *)&v53) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x396,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL);
      __debugbreak();
    }
    v34 = v53;
  }
  v35 = *((_QWORD *)this + 47) + 72LL;
  v70.m256i_i8[0] = v13;
  *(_OWORD *)&v70.m256i_u64[1] = v17;
  v70.m256i_i64[3] = (__int64)v15;
  *(_QWORD *)&v71 = v16;
  BYTE8(v71) = v4;
  v72 = v34;
  v36 = *(_QWORD *)(v35 + 8);
  if ( *(_QWORD *)(v35 + 16) == v36 )
  {
    std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
      v35,
      v36,
      &v70);
  }
  else
  {
    *(__m256i *)v36 = v70;
    *(_OWORD *)(v36 + 32) = v71;
    *(_QWORD *)(v36 + 48) = v72;
    *(_QWORD *)(v35 + 8) += 56LL;
  }
  if ( v14 )
  {
    v48.m128i_i64[0] = (__int64)L"DPValue";
    v48.m128i_i64[1] = 7LL;
    JsonBuilder::find<>(*((_QWORD *)this + 5), &v56, (__int64)v52, &v48);
    std::vector<Microsoft::Diagnostics::AggregateField>::emplace_back<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
      *((_QWORD *)this + 47) + 24LL,
      &v44,
      &v56);
  }
  if ( *(_DWORD *)&CallbackContext && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
  {
    lpMem = 0LL;
    v62 = 0LL;
    v63 = 0;
    v64 = "\r\n";
    v65 = 2LL;
    v66 = 2;
    v67 = 0;
    v60 = &UtcJsonRenderer::`vftable';
    v48.m128i_i64[0] = (__int64)L"DPValue";
    v48.m128i_i64[1] = 7LL;
    JsonBuilder::find<>(*((_QWORD *)this + 5), &v59, (__int64)v52, &v48);
    JsonRenderer::Render((JsonRenderer *)&v60);
    std::string::string(&v70, (void *)v48.m128i_i64[0], v48.m128i_u64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v80[0]) = 0;
    if ( v43 )
    {
      v48.m128i_i64[0] = (__int64)L"DPRange";
      v48.m128i_i64[1] = 7LL;
      JsonBuilder::find<>(*((_QWORD *)this + 5), &v56, (__int64)v52, &v48);
      JsonRenderer::Render((JsonRenderer *)&v60);
      std::string::assign(v80, (void *)v52[0], v52[1]);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
    {
      v37 = (const wchar_t *)v80;
      if ( si128.m128i_i64[1] >= 0x10uLL )
        v37 = (const wchar_t *)v80[0];
      v53 = v37;
      v38 = &v70;
      if ( v70.m256i_i64[3] >= 0x10uLL )
        v38 = (__m256i *)v70.m256i_i64[0];
      v57 = v38;
      v58 = (const wchar_t *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_to_string((Microsoft::Diagnostics::DifferentialPrivacyHistogramType *)v47);
      v56.m128i_i64[0] = (__int64)v54;
      v48.m128i_i64[0] = (__int64)v55;
      v55 = (const wchar_t *)Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)&v44);
      v54 = (const wchar_t *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string((Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *)&v45);
      v42 = v78;
      if ( v79 >= 8 )
        v42 = (char **)v78[0];
      v52[0] = (size_t)v42;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v39,
        (int)&unk_18032DDB9,
        v40,
        v41,
        (const wchar_t **)v52,
        &v54,
        &v55,
        (__int64)&v48,
        (__int64)&v56,
        &v58,
        (const wchar_t **)&v57,
        &v53);
    }
    std::string::_Tidy_deallocate(v80);
    std::string::_Tidy_deallocate((char **)&v70);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  std::wstring::_Tidy_deallocate((__int64)v73);
  std::wstring::_Tidy_deallocate((__int64)v78);
  --*((_DWORD *)this + 76);
}

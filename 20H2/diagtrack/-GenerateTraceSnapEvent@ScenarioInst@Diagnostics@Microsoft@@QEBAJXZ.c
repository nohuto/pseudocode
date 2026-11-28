/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x18009C3C4
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028BC00 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028D700 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028FFA0 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180291CE0 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperPtrSize@@U4@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperPtrSize@@63@Z @ 0x180008B80 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U_tlgWrapp.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009B258 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800A1DA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800BBB90 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C89C0 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800CA6F0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800CA900 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800D82E4 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E94D8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180107480 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1801459F4 (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801EB4A0 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v2; // r15
  __int64 *v3; // rdi
  int v4; // r9d
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // xmm6
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  unsigned __int64 DurationInMillis; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rdi
  __int64 *v15; // r15
  __int64 v16; // rax
  std::_Ref_count_base *v17; // r14
  __int64 v18; // rax
  __m128i v19; // xmm6
  unsigned int v20; // eax
  __int64 v21; // rax
  std::_Ref_count_base *v22; // rsi
  __int64 v23; // rax
  volatile signed __int32 *v24; // rbx
  _QWORD *v25; // rsi
  std::_Ref_count_base **v26; // r14
  volatile signed __int32 *v27; // rax
  __int64 v28; // [rsp+50h] [rbp-238h] BYREF
  __int128 v29; // [rsp+58h] [rbp-230h]
  std::_Ref_count_base *v30[2]; // [rsp+68h] [rbp-220h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-210h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+80h] [rbp-208h] BYREF
  __int64 v33; // [rsp+90h] [rbp-1F8h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-1F0h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-1D8h] BYREF
  __int128 v37; // [rsp+C0h] [rbp-1C8h] BYREF
  __m128i v38; // [rsp+D0h] [rbp-1B8h] BYREF
  __int64 *v39; // [rsp+E0h] [rbp-1A8h] BYREF
  int v40; // [rsp+E8h] [rbp-1A0h]
  __int128 v41; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v42; // [rsp+100h] [rbp-188h] BYREF
  int v43; // [rsp+108h] [rbp-180h]
  __int16 *v44; // [rsp+110h] [rbp-178h] BYREF
  int v45; // [rsp+118h] [rbp-170h]
  __m128i v46; // [rsp+120h] [rbp-168h] BYREF
  __int64 *v47; // [rsp+130h] [rbp-158h] BYREF
  int v48; // [rsp+138h] [rbp-150h]
  __m128i v49; // [rsp+140h] [rbp-148h] BYREF
  __int64 *v50; // [rsp+150h] [rbp-138h] BYREF
  int v51; // [rsp+158h] [rbp-130h]
  __int128 v52; // [rsp+160h] [rbp-128h] BYREF
  __int128 v53; // [rsp+170h] [rbp-118h] BYREF
  __int128 v54; // [rsp+180h] [rbp-108h] BYREF
  __int128 v55; // [rsp+190h] [rbp-F8h] BYREF
  __int128 v56; // [rsp+1A0h] [rbp-E8h] BYREF
  __int128 v57; // [rsp+1B0h] [rbp-D8h] BYREF
  __int128 v58; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v59; // [rsp+1D0h] [rbp-B8h] BYREF
  __int128 v60; // [rsp+1E0h] [rbp-A8h] BYREF
  _BYTE v61[8]; // [rsp+1F0h] [rbp-98h] BYREF
  std::_Ref_count_base *v62; // [rsp+1F8h] [rbp-90h]
  __int128 v63; // [rsp+200h] [rbp-88h] BYREF
  _BYTE v64[8]; // [rsp+210h] [rbp-78h] BYREF
  std::_Ref_count_base *v65; // [rsp+218h] [rbp-70h]
  __m128i v66; // [rsp+220h] [rbp-68h] BYREF
  _BYTE v67[16]; // [rsp+230h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]
  int v69; // [rsp+298h] [rbp+10h] BYREF
  char v70; // [rsp+2A0h] [rbp+18h] BYREF
  __int16 v71; // [rsp+2A8h] [rbp+20h] BYREF

  if ( !*(_DWORD *)&CallbackContext
    || (qword_18037D248 & 0x800000044LL) == 0
    || (qword_18037D250 & 0x800000044LL) != qword_18037D250 )
  {
    return 0LL;
  }
  try
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7));
    v31 = 0LL;
    LOBYTE(v69) = 0;
    v28 = 0LL;
    v29 = 0LL;
    v71 = 0;
    v3 = (__int64 *)*((_QWORD *)this + 23);
    if ( v3 )
    {
      v38.m128i_i64[0] = (__int64)L"ste";
      v38.m128i_i64[1] = 3LL;
      v39 = v3;
      v40 = 0;
      JsonBuilder::find<>(v3, (__int64)&v36, (__int64)&v39, &v38);
      v4 = DWORD2(v36);
      if ( !DWORD2(v36) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL);
        std::vector<unsigned char>::_Tidy(&v28);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v36 + 4LL * DWORD2(v36) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL);
        std::vector<unsigned char>::_Tidy(&v28);
        return 2147944204LL;
      }
      v52 = *(_OWORD *)&off_1802DC980;
      v7 = v36;
      v53 = v36;
      LOBYTE(v4) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        (_DWORD)v3,
        (unsigned int)&v53,
        (unsigned int)&v52,
        v4,
        (__int64)&v31);
      v54 = *(_OWORD *)&off_1802DC960;
      v55 = v7;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
        (_DWORD)v3,
        (unsigned int)&v55,
        (unsigned int)&v54,
        v8,
        (__int64)&v69);
      v56 = *(_OWORD *)&off_1802DC970;
      v57 = v7;
      LOBYTE(v9) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        (_DWORD)v3,
        (unsigned int)&v57,
        (unsigned int)&v56,
        v9,
        (__int64)&v71);
      v41 = 0LL;
      v58 = *(_OWORD *)&off_1802DC950;
      v59 = v7;
      LOBYTE(v10) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        (_DWORD)v3,
        (unsigned int)&v59,
        (unsigned int)&v58,
        v10,
        (__int64)&v41);
      v60 = v41;
      gslp::append_span<std::vector<enum gsl::byte>>(&v28, &v60);
      DurationInMillis = v31;
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, (bool *)&v69);
      v31 = DurationInMillis;
      v71 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v28);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x800000044LL) )
    {
      v33 = (__int64)this + 12;
      v14 = (char *)v28;
      v42 = v28;
      v43 = (unsigned __int16)(v29 - v28);
      v44 = &v71;
      v45 = 2;
      v70 = v69;
      v34 = DurationInMillis;
      v35 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByRef<16>>(
        v12,
        byte_18032BB64,
        v13,
        (__int64)v5,
        &v35,
        (__int64)&v34,
        (__int64)&v70,
        (__int64 *)&v44,
        &v42,
        &v33);
    }
    else
    {
      v14 = (char *)v28;
    }
    *(_OWORD *)v30 = 0LL;
    *(_OWORD *)v32 = 0LL;
    v15 = (__int64 *)*((_QWORD *)this + 23);
    if ( v15 )
    {
      v46.m128i_i64[0] = (__int64)L"srctr";
      v46.m128i_i64[1] = 5LL;
      v47 = v15;
      v48 = 0;
      JsonBuilder::find<>(v15, (__int64)&v37, (__int64)&v47, &v46);
      if ( DWORD2(v37) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v37 + 4LL * DWORD2(v37) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4C6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v14 )
            std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(*((_QWORD *)&v29 + 1) - (_QWORD)v14));
          return 2147944204LL;
        }
        v16 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v61);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v30,
          v16);
        if ( v62 )
          std::_Ref_count_base::_Decref(v62);
        v17 = v30[0];
        v18 = *((_QWORD *)v30[0] + 72);
        v63 = v37;
        (*(void (__fastcall **)(char *, __int64 *, __int128 *))(v18 + 40))((char *)v30[0] + 576, v15, &v63);
      }
      else
      {
        v17 = v30[0];
      }
      v49.m128i_i64[0] = (__int64)L"snktr";
      v49.m128i_i64[1] = 5LL;
      v50 = v15;
      v51 = 0;
      v19 = *(__m128i *)JsonBuilder::find<>(v15, (__int64)v67, (__int64)&v50, &v49);
      v20 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 8));
      if ( v20 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v19.m128i_i64[0] + 4LL * v20 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4CE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v30[1] )
            std::_Ref_count_base::_Decref(v30[1]);
          std::vector<unsigned char>::_Tidy(&v28);
          return 2147944204LL;
        }
        v21 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v64);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v32,
          v21);
        if ( v65 )
          std::_Ref_count_base::_Decref(v65);
        v22 = v32[0];
        v23 = *((_QWORD *)v32[0] + 72);
        v66 = v19;
        (*(void (__fastcall **)(char *, __int64 *, __m128i *))(v23 + 40))((char *)v32[0] + 576, v15, &v66);
        v24 = (volatile signed __int32 *)v32[1];
      }
      else
      {
        v24 = (volatile signed __int32 *)v32[1];
        v22 = v32[0];
      }
    }
    else
    {
      v25 = (_QWORD *)*((_QWORD *)this + 6);
      v26 = (std::_Ref_count_base **)(v25 + 18);
      v27 = (volatile signed __int32 *)v25[19];
      if ( v27 )
      {
        _InterlockedIncrement(v27 + 2);
        v27 = (volatile signed __int32 *)v25[19];
        v25 = (_QWORD *)*((_QWORD *)this + 6);
        v14 = (char *)v28;
      }
      v17 = *v26;
      v30[0] = v17;
      v30[1] = (std::_Ref_count_base *)v27;
      v24 = (volatile signed __int32 *)v25[21];
      if ( v24 )
      {
        _InterlockedIncrement(v24 + 2);
        v24 = (volatile signed __int32 *)v25[21];
        v14 = (char *)v28;
        v17 = v30[0];
      }
      v22 = (std::_Ref_count_base *)v25[20];
      v32[0] = v22;
      v32[1] = (std::_Ref_count_base *)v24;
    }
    if ( v17 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v17);
    if ( v22 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v22);
    if ( v24 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v24);
    if ( v30[1] )
      std::_Ref_count_base::_Decref(v30[1]);
    if ( v14 )
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(*((_QWORD *)&v29 + 1) - (_QWORD)v14));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v5);
  }
  return result;
}

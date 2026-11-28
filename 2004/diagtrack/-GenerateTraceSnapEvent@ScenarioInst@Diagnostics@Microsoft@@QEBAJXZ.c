/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C907C
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028A830 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028C330 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028EBD0 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180290910 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperPtrSize@@U4@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperPtrSize@@63@Z @ 0x180009198 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U_tlgWrapp.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180052C64 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800994F4 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180099834 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800AD69C (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C7050 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800C73D0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800C7900 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1800C990C (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1801156F0 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801EBD00 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v2; // r15
  __int64 *v3; // rdi
  const char *v4; // r9
  __int64 result; // rax
  __int128 v6; // xmm6
  int v7; // r9d
  unsigned __int64 DurationInMillis; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  char *v11; // rdi
  __int64 *v12; // r15
  __int64 *v13; // rax
  std::_Ref_count_base *v14; // r14
  __int64 v15; // rax
  __m128i v16; // xmm6
  unsigned int v17; // eax
  __int64 *v18; // rax
  std::_Ref_count_base *v19; // rsi
  __int64 v20; // rax
  volatile signed __int32 *v21; // rbx
  _QWORD *v22; // rsi
  std::_Ref_count_base **v23; // r14
  volatile signed __int32 *v24; // rax
  int v25; // [rsp+20h] [rbp-268h]
  char *v26; // [rsp+50h] [rbp-238h] BYREF
  __int128 v27; // [rsp+58h] [rbp-230h]
  std::_Ref_count_base *v28[2]; // [rsp+68h] [rbp-220h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-210h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+80h] [rbp-208h] BYREF
  __int64 v31; // [rsp+90h] [rbp-1F8h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-1F0h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-1D8h] BYREF
  __int128 v35; // [rsp+C0h] [rbp-1C8h] BYREF
  __m128i v36; // [rsp+D0h] [rbp-1B8h] BYREF
  __int64 *v37; // [rsp+E0h] [rbp-1A8h] BYREF
  int v38; // [rsp+E8h] [rbp-1A0h]
  __int128 v39; // [rsp+F0h] [rbp-198h] BYREF
  char *v40; // [rsp+100h] [rbp-188h] BYREF
  int v41; // [rsp+108h] [rbp-180h]
  __int16 *v42; // [rsp+110h] [rbp-178h] BYREF
  int v43; // [rsp+118h] [rbp-170h]
  __m128i v44; // [rsp+120h] [rbp-168h] BYREF
  __int64 *v45; // [rsp+130h] [rbp-158h] BYREF
  int v46; // [rsp+138h] [rbp-150h]
  __m128i v47; // [rsp+140h] [rbp-148h] BYREF
  __int64 *v48; // [rsp+150h] [rbp-138h] BYREF
  int v49; // [rsp+158h] [rbp-130h]
  __int128 v50; // [rsp+160h] [rbp-128h] BYREF
  __int128 v51; // [rsp+170h] [rbp-118h] BYREF
  __int128 v52; // [rsp+180h] [rbp-108h] BYREF
  __int128 v53; // [rsp+190h] [rbp-F8h] BYREF
  __int128 v54; // [rsp+1A0h] [rbp-E8h] BYREF
  __int128 v55; // [rsp+1B0h] [rbp-D8h] BYREF
  __m128i v56; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v57; // [rsp+1D0h] [rbp-B8h] BYREF
  __int128 v58; // [rsp+1E0h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+1F0h] [rbp-98h] BYREF
  std::_Ref_count_base *v60; // [rsp+1F8h] [rbp-90h]
  __int128 v61; // [rsp+200h] [rbp-88h] BYREF
  __int64 v62; // [rsp+210h] [rbp-78h] BYREF
  std::_Ref_count_base *v63; // [rsp+218h] [rbp-70h]
  __m128i v64; // [rsp+220h] [rbp-68h] BYREF
  _BYTE v65[16]; // [rsp+230h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]
  int v67; // [rsp+298h] [rbp+10h] BYREF
  char v68; // [rsp+2A0h] [rbp+18h] BYREF
  __int16 v69; // [rsp+2A8h] [rbp+20h] BYREF

  if ( !*(_DWORD *)&CallbackContext
    || (qword_18037A250 & 0x800000044LL) == 0
    || (qword_18037A258 & 0x800000044LL) != qword_18037A258 )
  {
    return 0LL;
  }
  try
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7));
    v29 = 0LL;
    LOBYTE(v67) = 0;
    v26 = 0LL;
    v27 = 0LL;
    v69 = 0;
    v3 = (__int64 *)*((_QWORD *)this + 23);
    if ( v3 )
    {
      v36.m128i_i64[0] = (__int64)L"ste";
      v36.m128i_i64[1] = 3LL;
      v37 = v3;
      v38 = 0;
      JsonBuilder::find<>(v3, (__int64)&v34, (__int64)&v37, &v36);
      if ( !DWORD2(v34) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL,
          v25);
        std::vector<unsigned char>::_Tidy((__int64 *)&v26);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v34 + 4LL * DWORD2(v34) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL,
          v25);
        std::vector<unsigned char>::_Tidy((__int64 *)&v26);
        return 2147944204LL;
      }
      v50 = *(_OWORD *)&off_1802DA700;
      v6 = v34;
      v51 = v34;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        v3,
        (__int64)&v51,
        &v50,
        0,
        &v29);
      v52 = *(_OWORD *)&off_1802DA6D0;
      v53 = v6;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
        v3,
        (__int64)&v53,
        &v52,
        0,
        (bool *)&v67);
      v54 = *(_OWORD *)&off_1802DA6E0;
      v55 = v6;
      LOBYTE(v7) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        (_DWORD)v3,
        (unsigned int)&v55,
        (unsigned int)&v54,
        v7,
        (__int64)&v69);
      v39 = 0LL;
      v56 = *(__m128i *)&off_1802DA6C0;
      v57 = v6;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        (__int64)v3,
        (__int64)&v57,
        &v56,
        0,
        &v39);
      v58 = v39;
      gslp::append_span<std::vector<enum gsl::byte>>(&v26, &v58);
      DurationInMillis = v29;
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, (bool *)&v67);
      v29 = DurationInMillis;
      v69 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v26);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x800000044LL) )
    {
      v31 = (__int64)this + 12;
      v11 = v26;
      v40 = v26;
      v41 = (unsigned __int16)(v27 - (_WORD)v26);
      v42 = &v69;
      v43 = 2;
      v68 = v67;
      v32 = DurationInMillis;
      v33 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByRef<16>>(
        v9,
        byte_1803291F3,
        v10,
        (__int64)v4,
        &v33,
        (__int64)&v32,
        (__int64)&v68,
        (__int64 *)&v42,
        (__int64 *)&v40,
        &v31);
    }
    else
    {
      v11 = v26;
    }
    *(_OWORD *)v28 = 0LL;
    *(_OWORD *)v30 = 0LL;
    v12 = (__int64 *)*((_QWORD *)this + 23);
    if ( v12 )
    {
      v44.m128i_i64[0] = (__int64)L"srctr";
      v44.m128i_i64[1] = 5LL;
      v45 = v12;
      v46 = 0;
      JsonBuilder::find<>(v12, (__int64)&v35, (__int64)&v45, &v44);
      if ( DWORD2(v35) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v35 + 4LL * DWORD2(v35) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4C6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL,
            v25);
          if ( v11 )
            std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(*((_QWORD *)&v27 + 1) - (_QWORD)v11));
          return 2147944204LL;
        }
        v13 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v59);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v28,
          v13);
        if ( v60 )
          std::_Ref_count_base::_Decref(v60);
        v14 = v28[0];
        v15 = *((_QWORD *)v28[0] + 72);
        v61 = v35;
        (*(void (__fastcall **)(char *, __int64 *, __int128 *))(v15 + 40))((char *)v28[0] + 576, v12, &v61);
      }
      else
      {
        v14 = v28[0];
      }
      v47.m128i_i64[0] = (__int64)L"snktr";
      v47.m128i_i64[1] = 5LL;
      v48 = v12;
      v49 = 0;
      v16 = *(__m128i *)JsonBuilder::find<>(v12, (__int64)v65, (__int64)&v48, &v47);
      v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
      if ( v17 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4CE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL,
            v25);
          if ( v28[1] )
            std::_Ref_count_base::_Decref(v28[1]);
          std::vector<unsigned char>::_Tidy((__int64 *)&v26);
          return 2147944204LL;
        }
        v18 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v62);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v30,
          v18);
        if ( v63 )
          std::_Ref_count_base::_Decref(v63);
        v19 = v30[0];
        v20 = *((_QWORD *)v30[0] + 72);
        v64 = v16;
        (*(void (__fastcall **)(char *, __int64 *, __m128i *))(v20 + 40))((char *)v30[0] + 576, v12, &v64);
        v21 = (volatile signed __int32 *)v30[1];
      }
      else
      {
        v21 = (volatile signed __int32 *)v30[1];
        v19 = v30[0];
      }
    }
    else
    {
      v22 = (_QWORD *)*((_QWORD *)this + 6);
      v23 = (std::_Ref_count_base **)(v22 + 18);
      v24 = (volatile signed __int32 *)v22[19];
      if ( v24 )
      {
        _InterlockedIncrement(v24 + 2);
        v24 = (volatile signed __int32 *)v22[19];
        v22 = (_QWORD *)*((_QWORD *)this + 6);
        v11 = v26;
      }
      v14 = *v23;
      v28[0] = v14;
      v28[1] = (std::_Ref_count_base *)v24;
      v21 = (volatile signed __int32 *)v22[21];
      if ( v21 )
      {
        _InterlockedIncrement(v21 + 2);
        v21 = (volatile signed __int32 *)v22[21];
        v11 = v26;
        v14 = v28[0];
      }
      v19 = (std::_Ref_count_base *)v22[20];
      v30[0] = v19;
      v30[1] = (std::_Ref_count_base *)v21;
    }
    if ( v14 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v14);
    if ( v19 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v19);
    if ( v21 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
    if ( v11 )
      std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(*((_QWORD *)&v27 + 1) - (_QWORD)v11));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v4);
  }
  return result;
}

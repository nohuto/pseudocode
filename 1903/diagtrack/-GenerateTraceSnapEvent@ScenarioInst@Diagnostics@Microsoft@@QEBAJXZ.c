/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801241EC
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180266B50 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180268960 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026D710 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026F960 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180120EF8 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180120FC0 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180121094 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180121138 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180121610 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x18012171C (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x180124B24 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1801254B4 (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125868 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 result; // rax
  __int64 v4; // r14
  __int64 v5; // rdi
  const char *v6; // r9
  __int128 v7; // xmm6
  const GUID *v8; // r8
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // rax
  __m128i v12; // xmm6
  unsigned int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rcx
  bool v20[4]; // [rsp+30h] [rbp-2A8h] BYREF
  int v21; // [rsp+34h] [rbp-2A4h] BYREF
  char v22; // [rsp+38h] [rbp-2A0h]
  char v23; // [rsp+39h] [rbp-29Fh]
  char v24; // [rsp+3Ah] [rbp-29Eh]
  char v25; // [rsp+3Bh] [rbp-29Dh]
  unsigned __int64 DurationInMillis; // [rsp+40h] [rbp-298h] BYREF
  __int128 v27; // [rsp+48h] [rbp-290h] BYREF
  __int64 v28; // [rsp+58h] [rbp-280h]
  struct Microsoft::Diagnostics::ITriggerInst *v29[2]; // [rsp+60h] [rbp-278h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v30[2]; // [rsp+70h] [rbp-268h] BYREF
  __int128 v31; // [rsp+80h] [rbp-258h] BYREF
  __int128 v32; // [rsp+90h] [rbp-248h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-238h] BYREF
  std::_Ref_count_base *v34; // [rsp+A8h] [rbp-230h]
  __int64 v35; // [rsp+B0h] [rbp-228h] BYREF
  std::_Ref_count_base *v36; // [rsp+B8h] [rbp-220h]
  _QWORD v37[2]; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-208h] BYREF
  int v39; // [rsp+D8h] [rbp-200h]
  __int128 v40; // [rsp+E0h] [rbp-1F8h] BYREF
  _QWORD v41[2]; // [rsp+F0h] [rbp-1E8h] BYREF
  __int64 v42; // [rsp+100h] [rbp-1D8h] BYREF
  int v43; // [rsp+108h] [rbp-1D0h]
  _QWORD v44[2]; // [rsp+110h] [rbp-1C8h] BYREF
  __int64 v45; // [rsp+120h] [rbp-1B8h] BYREF
  int v46; // [rsp+128h] [rbp-1B0h]
  __m128i v47; // [rsp+130h] [rbp-1A8h] BYREF
  __int128 v48; // [rsp+140h] [rbp-198h] BYREF
  __m128i v49; // [rsp+150h] [rbp-188h] BYREF
  __int128 v50; // [rsp+160h] [rbp-178h] BYREF
  __m128i v51; // [rsp+170h] [rbp-168h] BYREF
  __int128 v52; // [rsp+180h] [rbp-158h] BYREF
  __m128i v53; // [rsp+190h] [rbp-148h] BYREF
  __int128 v54; // [rsp+1A0h] [rbp-138h] BYREF
  __int128 v55; // [rsp+1B0h] [rbp-128h] BYREF
  __int64 v56; // [rsp+1C0h] [rbp-118h] BYREF
  std::_Ref_count_base *v57; // [rsp+1C8h] [rbp-110h]
  __int128 v58; // [rsp+1D0h] [rbp-108h] BYREF
  __int64 v59; // [rsp+1E0h] [rbp-F8h] BYREF
  std::_Ref_count_base *v60; // [rsp+1E8h] [rbp-F0h]
  __m128i v61; // [rsp+1F0h] [rbp-E8h] BYREF
  __int64 v62; // [rsp+200h] [rbp-D8h]
  _BYTE v63[24]; // [rsp+208h] [rbp-D0h] BYREF
  _BYTE pData[32]; // [rsp+220h] [rbp-B8h] BYREF
  __int64 v65; // [rsp+240h] [rbp-98h]
  __int64 v66; // [rsp+248h] [rbp-90h]
  unsigned __int64 *p_DurationInMillis; // [rsp+250h] [rbp-88h]
  __int64 v68; // [rsp+258h] [rbp-80h]
  bool *v69; // [rsp+260h] [rbp-78h]
  __int64 v70; // [rsp+268h] [rbp-70h]
  int *v71; // [rsp+270h] [rbp-68h]
  __int64 v72; // [rsp+278h] [rbp-60h]
  __int64 v73; // [rsp+280h] [rbp-58h]
  int v74; // [rsp+288h] [rbp-50h]
  int v75; // [rsp+28Ch] [rbp-4Ch]
  char *v76; // [rsp+290h] [rbp-48h]
  __int64 v77; // [rsp+298h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v62 = -2LL;
  if ( !TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x800000044uLL) )
    return 0LL;
  try
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7));
    DurationInMillis = 0LL;
    v20[0] = 0;
    v27 = 0LL;
    v28 = 0LL;
    LOWORD(v21) = 0;
    v5 = *((_QWORD *)this + 23);
    if ( v5 )
    {
      v37[0] = L"ste";
      v37[1] = 3LL;
      v38 = v5;
      v39 = 0;
      JsonBuilder::find<>(v5, (__int64)&v31, (__int64)&v38, (__int64)v37);
      if ( !DWORD2(v31) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x448,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL);
        std::vector<unsigned char>::_Tidy((__int64)&v27);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v31 + 4LL * DWORD2(v31) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x449,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL);
        std::vector<unsigned char>::_Tidy((__int64)&v27);
        return 2147944204LL;
      }
      v47 = *(__m128i *)&off_18029BDE0;
      v7 = v31;
      v48 = v31;
      v22 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        v5,
        (__int64)&v48,
        &v47,
        0,
        (__int64)&DurationInMillis);
      v49 = *(__m128i *)&off_18029BDC0;
      v50 = v7;
      v23 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(v5, (__int64)&v50, &v49, 0, v20);
      v51 = *(__m128i *)&off_18029BDD0;
      v52 = v7;
      v24 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        v5,
        (__int64)&v52,
        &v51,
        0,
        &v21);
      v40 = 0LL;
      v53 = *(__m128i *)&off_18029BDA0;
      v54 = v7;
      v25 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        v5,
        (__int64)&v54,
        &v53,
        0,
        &v40);
      v55 = v40;
      gslp::append_span<std::vector<enum gsl::byte>>((__int64)&v27, &v55);
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, v20);
      LOWORD(v21) = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(this, &v27);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800000044uLL) )
    {
      v65 = v4;
      v66 = 16LL;
      p_DurationInMillis = &DurationInMillis;
      v68 = 8LL;
      v69 = v20;
      v70 = 1LL;
      v71 = &v21;
      v72 = 2LL;
      v73 = v27;
      v74 = (unsigned __int16)(WORD4(v27) - v27);
      v75 = 0;
      v76 = (char *)this + 12;
      v77 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB0D4, v8, (LPCGUID)8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_OWORD *)v29 = 0LL;
    *(_OWORD *)v30 = 0LL;
    v9 = *((_QWORD *)this + 23);
    if ( v9 )
    {
      v41[0] = L"srctr";
      v41[1] = 5LL;
      v42 = v9;
      v43 = 0;
      JsonBuilder::find<>(v9, (__int64)&v32, (__int64)&v42, (__int64)v41);
      if ( DWORD2(v32) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v32 + 4LL * DWORD2(v32) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x474,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          std::vector<unsigned char>::_Tidy((__int64)&v27);
          return 2147944204LL;
        }
        v10 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v56);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v29,
          v10);
        if ( v57 )
          std::_Ref_count_base::_Decref(v57);
        v11 = *((_QWORD *)v29[0] + 72);
        v58 = v32;
        (*(void (__fastcall **)(char *, __int64, __int128 *))(v11 + 40))((char *)v29[0] + 576, v9, &v58);
      }
      v44[0] = L"snktr";
      v44[1] = 5LL;
      v45 = v9;
      v46 = 0;
      v12 = *(__m128i *)JsonBuilder::find<>(v9, (__int64)v63, (__int64)&v45, (__int64)v44);
      v13 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
      if ( v13 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v12.m128i_i64[0] + 4LL * v13 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x47C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v29[1] )
            std::_Ref_count_base::_Decref(v29[1]);
          std::vector<unsigned char>::_Tidy((__int64)&v27);
          return 2147944204LL;
        }
        v14 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v59);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v30,
          v14);
        if ( v60 )
          std::_Ref_count_base::_Decref(v60);
        v15 = *((_QWORD *)v30[0] + 72);
        v61 = v12;
        (*(void (__fastcall **)(char *, __int64, __m128i *))(v15 + 40))((char *)v30[0] + 576, v9, &v61);
      }
    }
    else
    {
      v16 = *((_QWORD *)this + 6);
      v17 = *(volatile signed __int32 **)(v16 + 152);
      if ( v17 )
      {
        _InterlockedIncrement(v17 + 2);
        v17 = *(volatile signed __int32 **)(v16 + 152);
      }
      v33 = *(_QWORD *)(v16 + 144);
      v34 = (std::_Ref_count_base *)v17;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v29,
        &v33);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      v18 = *((_QWORD *)this + 6);
      v19 = *(volatile signed __int32 **)(v18 + 168);
      if ( v19 )
      {
        _InterlockedIncrement(v19 + 2);
        v19 = *(volatile signed __int32 **)(v18 + 168);
      }
      v35 = *(_QWORD *)(v18 + 160);
      v36 = (std::_Ref_count_base *)v19;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v30,
        &v35);
      if ( v36 )
        std::_Ref_count_base::_Decref(v36);
    }
    if ( v29[0] )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v29[0]);
    if ( v30[0] )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v30[0]);
    if ( v30[1] )
      std::_Ref_count_base::_Decref(v30[1]);
    if ( v29[1] )
      std::_Ref_count_base::_Decref(v29[1]);
    std::vector<unsigned char>::_Tidy((__int64)&v27);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x493,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v6);
  }
  return result;
}

/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180123E7C
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180243630 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180245050 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180249B60 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180103088 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x18010312C (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180120D98 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180120E60 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801216D0 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1801217A0 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1801247B4 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x180124D8C (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18012513C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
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
  __m128i v11; // xmm6
  unsigned int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rax
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  bool v18[4]; // [rsp+30h] [rbp-2A8h] BYREF
  int v19; // [rsp+34h] [rbp-2A4h] BYREF
  char v20; // [rsp+38h] [rbp-2A0h]
  char v21; // [rsp+39h] [rbp-29Fh]
  char v22; // [rsp+3Ah] [rbp-29Eh]
  char v23; // [rsp+3Bh] [rbp-29Dh]
  unsigned __int64 DurationInMillis; // [rsp+40h] [rbp-298h] BYREF
  __int128 v25; // [rsp+48h] [rbp-290h] BYREF
  __int64 v26; // [rsp+58h] [rbp-280h]
  struct Microsoft::Diagnostics::ITriggerInst *v27[2]; // [rsp+60h] [rbp-278h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v28[2]; // [rsp+70h] [rbp-268h] BYREF
  __int128 v29; // [rsp+80h] [rbp-258h] BYREF
  __int128 v30; // [rsp+90h] [rbp-248h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-238h] BYREF
  std::_Ref_count_base *v32; // [rsp+A8h] [rbp-230h]
  __int64 v33; // [rsp+B0h] [rbp-228h] BYREF
  std::_Ref_count_base *v34; // [rsp+B8h] [rbp-220h]
  _QWORD v35[2]; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-208h] BYREF
  int v37; // [rsp+D8h] [rbp-200h]
  __int128 v38; // [rsp+E0h] [rbp-1F8h] BYREF
  _QWORD v39[2]; // [rsp+F0h] [rbp-1E8h] BYREF
  __int64 v40; // [rsp+100h] [rbp-1D8h] BYREF
  int v41; // [rsp+108h] [rbp-1D0h]
  _QWORD v42[2]; // [rsp+110h] [rbp-1C8h] BYREF
  __int64 v43; // [rsp+120h] [rbp-1B8h] BYREF
  int v44; // [rsp+128h] [rbp-1B0h]
  __m128i v45; // [rsp+130h] [rbp-1A8h] BYREF
  __int128 v46; // [rsp+140h] [rbp-198h] BYREF
  __m128i v47; // [rsp+150h] [rbp-188h] BYREF
  __int128 v48; // [rsp+160h] [rbp-178h] BYREF
  __m128i v49; // [rsp+170h] [rbp-168h] BYREF
  __int128 v50; // [rsp+180h] [rbp-158h] BYREF
  __m128i v51; // [rsp+190h] [rbp-148h] BYREF
  __int128 v52; // [rsp+1A0h] [rbp-138h] BYREF
  __int128 v53; // [rsp+1B0h] [rbp-128h] BYREF
  __int64 v54; // [rsp+1C0h] [rbp-118h] BYREF
  std::_Ref_count_base *v55; // [rsp+1C8h] [rbp-110h]
  __int128 v56; // [rsp+1D0h] [rbp-108h] BYREF
  __int64 v57; // [rsp+1E0h] [rbp-F8h] BYREF
  std::_Ref_count_base *v58; // [rsp+1E8h] [rbp-F0h]
  __m128i v59; // [rsp+1F0h] [rbp-E8h] BYREF
  __int64 v60; // [rsp+200h] [rbp-D8h]
  _BYTE v61[24]; // [rsp+208h] [rbp-D0h] BYREF
  _BYTE pData[32]; // [rsp+220h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+240h] [rbp-98h]
  __int64 v64; // [rsp+248h] [rbp-90h]
  unsigned __int64 *p_DurationInMillis; // [rsp+250h] [rbp-88h]
  __int64 v66; // [rsp+258h] [rbp-80h]
  bool *v67; // [rsp+260h] [rbp-78h]
  __int64 v68; // [rsp+268h] [rbp-70h]
  int *v69; // [rsp+270h] [rbp-68h]
  __int64 v70; // [rsp+278h] [rbp-60h]
  __int64 v71; // [rsp+280h] [rbp-58h]
  int v72; // [rsp+288h] [rbp-50h]
  int v73; // [rsp+28Ch] [rbp-4Ch]
  char *v74; // [rsp+290h] [rbp-48h]
  __int64 v75; // [rsp+298h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v60 = -2LL;
  if ( !TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x800000044uLL) )
    return 0LL;
  try
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7));
    DurationInMillis = 0LL;
    v18[0] = 0;
    v25 = 0LL;
    v26 = 0LL;
    LOWORD(v19) = 0;
    v5 = *((_QWORD *)this + 23);
    if ( v5 )
    {
      v35[0] = L"ste";
      v35[1] = 3LL;
      v36 = v5;
      v37 = 0;
      JsonBuilder::find<>(v5, (__int64)&v29, (__int64)&v36, (__int64)v35);
      if ( !DWORD2(v29) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x448,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL);
        std::vector<unsigned char>::_Tidy((__int64)&v25);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v29 + 4LL * DWORD2(v29) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x449,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL);
        std::vector<unsigned char>::_Tidy((__int64)&v25);
        return 2147944204LL;
      }
      v45 = *(__m128i *)&off_18026F8D0;
      v7 = v29;
      v46 = v29;
      v20 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        v5,
        (__int64)&v46,
        &v45,
        0,
        (__int64)&DurationInMillis);
      v47 = *(__m128i *)&off_18026F8B0;
      v48 = v7;
      v21 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(v5, (__int64)&v48, &v47, 0, v18);
      v49 = *(__m128i *)&off_18026F8C0;
      v50 = v7;
      v22 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        v5,
        (__int64)&v50,
        &v49,
        0,
        &v19);
      v38 = 0LL;
      v51 = *(__m128i *)&off_18026F890;
      v52 = v7;
      v23 = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        v5,
        (__int64)&v52,
        &v51,
        0,
        &v38);
      v53 = v38;
      gslp::append_span<std::vector<enum gsl::byte>>((__int64)&v25, &v53);
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, v18);
      LOWORD(v19) = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(this, &v25);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800000044uLL) )
    {
      v63 = v4;
      v64 = 16LL;
      p_DurationInMillis = &DurationInMillis;
      v66 = 8LL;
      v67 = v18;
      v68 = 1LL;
      v69 = &v19;
      v70 = 2LL;
      v71 = v25;
      v72 = (unsigned __int16)(WORD4(v25) - v25);
      v73 = 0;
      v74 = (char *)this + 12;
      v75 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3192, v8, (LPCGUID)8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_OWORD *)v27 = 0LL;
    *(_OWORD *)v28 = 0LL;
    v9 = *((_QWORD *)this + 23);
    if ( v9 )
    {
      v39[0] = L"srctr";
      v39[1] = 5LL;
      v40 = v9;
      v41 = 0;
      JsonBuilder::find<>(v9, (__int64)&v30, (__int64)&v40, (__int64)v39);
      if ( DWORD2(v30) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v30 + 4LL * DWORD2(v30) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x474,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          std::vector<unsigned char>::_Tidy((__int64)&v25);
          return 2147944204LL;
        }
        v10 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v54);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v27,
          v10);
        if ( v55 )
          std::_Ref_count_base::_Decref(v55);
        v56 = v30;
        (*(void (__fastcall **)(char *, __int64, __int128 *))(*((_QWORD *)v27[0] + 48) + 40LL))(
          (char *)v27[0] + 384,
          v9,
          &v56);
      }
      v42[0] = L"snktr";
      v42[1] = 5LL;
      v43 = v9;
      v44 = 0;
      v11 = *(__m128i *)JsonBuilder::find<>(v9, (__int64)v61, (__int64)&v43, (__int64)v42);
      v12 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
      if ( v12 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v11.m128i_i64[0] + 4LL * v12 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x47C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v27[1] )
            std::_Ref_count_base::_Decref(v27[1]);
          std::vector<unsigned char>::_Tidy((__int64)&v25);
          return 2147944204LL;
        }
        v13 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v57);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v28,
          v13);
        if ( v58 )
          std::_Ref_count_base::_Decref(v58);
        v59 = v11;
        (*(void (__fastcall **)(char *, __int64, __m128i *))(*((_QWORD *)v28[0] + 48) + 40LL))(
          (char *)v28[0] + 384,
          v9,
          &v59);
      }
    }
    else
    {
      v14 = *((_QWORD *)this + 6);
      v15 = *(volatile signed __int32 **)(v14 + 152);
      if ( v15 )
      {
        _InterlockedIncrement(v15 + 2);
        v15 = *(volatile signed __int32 **)(v14 + 152);
      }
      v31 = *(_QWORD *)(v14 + 144);
      v32 = (std::_Ref_count_base *)v15;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v27,
        &v31);
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
      v16 = *((_QWORD *)this + 6);
      v17 = *(volatile signed __int32 **)(v16 + 168);
      if ( v17 )
      {
        _InterlockedIncrement(v17 + 2);
        v17 = *(volatile signed __int32 **)(v16 + 168);
      }
      v33 = *(_QWORD *)(v16 + 160);
      v34 = (std::_Ref_count_base *)v17;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v28,
        &v33);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
    }
    if ( v27[0] )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v27[0]);
    if ( v28[0] )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v28[0]);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
    if ( v27[1] )
      std::_Ref_count_base::_Decref(v27[1]);
    std::vector<unsigned char>::_Tidy((__int64)&v25);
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

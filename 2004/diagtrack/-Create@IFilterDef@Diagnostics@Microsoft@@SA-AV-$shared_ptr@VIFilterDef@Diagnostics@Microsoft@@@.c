/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800EE85C
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180081510 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC64C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EEC2C (--0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800EECBC (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800EEE28 (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800EEF94 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     _lambda_c8b07a5bbf1fe4582795ad55b7011302_::operator() @ 0x1800EF07C (_lambda_c8b07a5bbf1fe4582795ad55b7011302_--operator().c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180159D98 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180160F30 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0$$V@?$_Ref_count_obj@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18020279C (--$-0$$V@-$_Ref_count_obj@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180202838 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802028AC (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x18020292C (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // xmm1
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // rcx
  __m128i v12; // xmm1
  unsigned __int64 v13; // xmm0_8
  __m128i v15; // xmm1
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // r8
  __m128i v18; // xmm1
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r8
  _QWORD *v21; // rax
  std::_Ref_count_base *v22; // rcx
  __int64 v23; // rax
  __m128i v24; // xmm1
  unsigned __int64 v25; // xmm0_8
  __int64 v26; // r8
  _QWORD *v27; // rax
  __m128i *v28; // [rsp+20h] [rbp-30h] BYREF
  char v29; // [rsp+28h] [rbp-28h]
  std::_Ref_count_base *v30[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v31; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _DWORD *v33; // [rsp+78h] [rbp+28h]
  void *v34; // [rsp+78h] [rbp+28h]

  v28 = a2;
  v29 = 1;
  v4 = *a2;
  *(_OWORD *)v30 = *(_OWORD *)&off_1802CF950;
  v5 = 25LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0x19 )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"dualtriggerpropertyfilter", v4.m128i_i64[0], v5) && LODWORD(v30[1]) == (_DWORD)v6 )
  {
    v21 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(v30);
    goto LABEL_23;
  }
  v7 = *a2;
  *(_OWORD *)v30 = *(_OWORD *)&off_1802CF960;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  v9 = 14LL;
  v10 = 14LL;
  if ( v8 < 0xE )
    v10 = v8;
  if ( !(unsigned int)_o__wcsnicmp(L"fileinfofilter", v7.m128i_i64[0], v10) && LODWORD(v30[1]) == (_DWORD)v8 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v11) )
      v21 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v30);
    else
      v21 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v30);
    goto LABEL_23;
  }
  v12 = *a2;
  *(_OWORD *)v30 = *(_OWORD *)&off_1802CF970;
  v13 = _mm_srli_si128(v12, 8).m128i_u64[0];
  if ( v13 < 0xE )
    v9 = v13;
  if ( (unsigned int)_o__wcsnicmp(L"registryfilter", v12.m128i_i64[0], v9) || LODWORD(v30[1]) != (_DWORD)v13 )
  {
    v15 = *a2;
    *(_OWORD *)v30 = *(_OWORD *)&off_1802CF9B0;
    v16 = _mm_srli_si128(v15, 8).m128i_u64[0];
    v17 = 19LL;
    if ( v16 < 0x13 )
      v17 = v16;
    if ( (unsigned int)_o__wcsnicmp(L"servicestatusfilter", v15.m128i_i64[0], v17) || LODWORD(v30[1]) != (_DWORD)v16 )
    {
      v18 = *a2;
      *(_OWORD *)v30 = *(_OWORD *)&off_1802CF9A0;
      v19 = _mm_srli_si128(v18, 8).m128i_u64[0];
      v20 = 27LL;
      if ( v19 < 0x1B )
        v20 = v19;
      if ( (unsigned int)_o__wcsnicmp(L"singletriggerpropertyfilter", v18.m128i_i64[0], v20)
        || LODWORD(v30[1]) != (_DWORD)v19 )
      {
        v24 = *a2;
        *(_OWORD *)v30 = *(_OWORD *)&off_1802CFAB0;
        v25 = _mm_srli_si128(v24, 8).m128i_u64[0];
        v26 = 23LL;
        if ( v25 < 0x17 )
          v26 = v25;
        if ( (unsigned int)_o__wcsnicmp(L"telemetryprotocolfilter", v24.m128i_i64[0], v26)
          || LODWORD(v30[1]) != (_DWORD)v25 )
        {
          *(__m128i *)v30 = *a2;
          v31 = *(_OWORD *)&off_1802DACF0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, (__int64 *)v30) )
          {
            wil::details::in1diag3::Log_Win32(
              retaddr,
              (void *)0xA2,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
              (const char *)0x490,
              (unsigned int)v28);
            *a1 = 0LL;
            a1[1] = 0LL;
            return a1;
          }
          v27 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(&v31);
          *a1 = *v27;
          a1[1] = v27[1];
          *v27 = 0LL;
          v27[1] = 0LL;
          v22 = (std::_Ref_count_base *)*((_QWORD *)&v31 + 1);
          goto LABEL_24;
        }
        v21 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v30);
      }
      else
      {
        v21 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(v30);
      }
LABEL_23:
      *a1 = *v21;
      a1[1] = v21[1];
      *v21 = 0LL;
      v21[1] = 0LL;
      v22 = v30[1];
LABEL_24:
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      goto LABEL_13;
    }
    v34 = operator new(0xF0uLL);
    v23 = std::_Ref_count_obj<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj<Microsoft::Diagnostics::ServiceStatusFilterDef>(v34);
    *(_OWORD *)v30 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      v30,
      v23 + 16,
      v23);
  }
  else
  {
    v33 = operator new(0xB8uLL);
    v33[2] = 1;
    v33[3] = 1;
    *(_QWORD *)v33 = &std::_Ref_count_obj<Microsoft::Diagnostics::RegistryKeyFilterDef>::`vftable';
    Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef((Microsoft::Diagnostics::RegistryKeyFilterDef *)(v33 + 4));
    *(_OWORD *)v30 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      v30,
      (__int64)(v33 + 4),
      (__int64)v33);
  }
  *a1 = v30[0];
  a1[1] = v30[1];
LABEL_13:
  v29 = 0;
  lambda_c8b07a5bbf1fe4582795ad55b7011302_::operator()(&v28);
  return a1;
}

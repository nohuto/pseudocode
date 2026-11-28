/*
 * XREFs of ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800F0898
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800F0420 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003820 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x1800066CC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800220F8 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A878 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004ACE8 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800F0F74 (--$_Setp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F12CC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180133E20 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013F6F8 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18014A5F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        std::_Ref_count_base **a5,
        __int64 a6,
        _BYTE *a7)
{
  Microsoft::Diagnostics::ScenarioDef *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  const OLECHAR *v13; // rcx
  HRESULT v14; // eax
  unsigned __int32 v15; // edi
  __int64 v16; // rcx
  std::_Ref_count_base *v17; // rsi
  int v18; // edi
  std::_Ref_count_base *v19; // rbx
  std::_Ref_count_base *v20; // rcx
  const char *v21; // r9
  __int64 result; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  const wchar_t *v25; // rcx
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rcx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  std::_Ref_count_base *v32[2]; // [rsp+30h] [rbp-1D8h] BYREF
  const wchar_t *v33; // [rsp+40h] [rbp-1C8h] BYREF
  Microsoft::Diagnostics::ScenarioDef *v34; // [rsp+48h] [rbp-1C0h] BYREF
  const wchar_t *v35; // [rsp+50h] [rbp-1B8h] BYREF
  const wchar_t *v36; // [rsp+58h] [rbp-1B0h] BYREF
  const wchar_t *v37; // [rsp+60h] [rbp-1A8h] BYREF
  _QWORD v38[2]; // [rsp+68h] [rbp-1A0h] BYREF
  _QWORD v39[3]; // [rsp+78h] [rbp-190h] BYREF
  int v40; // [rsp+90h] [rbp-178h]
  __int64 v41; // [rsp+98h] [rbp-170h]
  wchar_t *v42; // [rsp+A0h] [rbp-168h]
  __int64 v43; // [rsp+A8h] [rbp-160h]
  wchar_t *v44; // [rsp+B0h] [rbp-158h]
  __int64 v45; // [rsp+B8h] [rbp-150h]
  wchar_t *v46; // [rsp+C0h] [rbp-148h]
  __int64 v47; // [rsp+C8h] [rbp-140h]
  __int128 v48; // [rsp+D0h] [rbp-138h]
  __int128 v49; // [rsp+E0h] [rbp-128h] BYREF
  __m128i v50; // [rsp+F0h] [rbp-118h] BYREF
  __int128 v51; // [rsp+100h] [rbp-108h] BYREF
  __m128i v52; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v53; // [rsp+120h] [rbp-E8h] BYREF
  __m128i v54; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v55; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v56[3]; // [rsp+150h] [rbp-B8h] BYREF
  unsigned __int64 v57; // [rsp+168h] [rbp-A0h]
  _QWORD v58[3]; // [rsp+170h] [rbp-98h] BYREF
  unsigned __int64 v59; // [rsp+188h] [rbp-80h]
  _QWORD v60[2]; // [rsp+190h] [rbp-78h] BYREF
  __int64 v61; // [rsp+1A0h] [rbp-68h]
  unsigned __int64 v62; // [rsp+1A8h] [rbp-60h]
  __int128 v63; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    v34 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x238uLL);
    *(_OWORD *)v32 = 0LL;
    v10 = Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v34, &GUID_NULL);
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(v32, v10);
    v56[2] = 0LL;
    v57 = 7LL;
    LOWORD(v56[0]) = 0;
    v49 = *(_OWORD *)&off_1802CFCF0;
    v42 = word_1802EBAA0;
    v43 = 0LL;
    v50 = (__m128i)(unsigned __int64)word_1802EBAA0;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v50, &v49, v56) == 1 )
    {
      v18 = -2017123328;
      v17 = v32[0];
LABEL_13:
      v19 = v32[1];
      if ( v32[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v32[1] + 2);
        v19 = v32[1];
        v17 = v32[0];
      }
      *a5 = v17;
      v20 = a5[1];
      a5[1] = v19;
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
      if ( v18 == -2017128424 )
      {
        v63 = *(_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)*a5 + 72LL))(*a5);
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
        {
          v34 = (Microsoft::Diagnostics::ScenarioDef *)&v63;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
            (int)&CallbackContext,
            (int)&unk_18032B967,
            v30,
            v31,
            (__int64 *)&v34);
        }
        std::wstring::_Tidy_deallocate((__int64)v56);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        return 1LL;
      }
      else if ( v18 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)v56);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        return 1LL;
      }
      else if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          377LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((__int64)v56);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        return (unsigned int)v18;
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)v56);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        return 0LL;
      }
    }
    v58[2] = 0LL;
    v59 = 7LL;
    LOWORD(v58[0]) = 0;
    v44 = word_1802EBAA0;
    v45 = 0LL;
    v51 = *(_OWORD *)&off_1802CFD10;
    v52 = (__m128i)(unsigned __int64)word_1802EBAA0;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v52, &v51, v58);
    v61 = 0LL;
    v62 = 7LL;
    LOWORD(v60[0]) = 0;
    v53 = *(_OWORD *)&off_1802CFD00;
    v46 = word_1802EBAA0;
    v47 = 0LL;
    v54 = (__m128i)(unsigned __int64)word_1802EBAA0;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v54, &v53, v60) != 1 )
    {
      v29 = v60;
      if ( v62 >= 8 )
        v29 = (_QWORD *)v60[0];
      *(_QWORD *)&v48 = v29;
      *((_QWORD *)&v48 + 1) = v61;
      v55 = v48;
      *(_BYTE *)(a4 + 152) = Microsoft::Diagnostics::Utils::String::ToBool(&v55);
    }
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)v56);
    if ( *(_DWORD *)&CallbackContext > 5u && (qword_18037A250 & 8) != 0 && (qword_18037A258 & 8) == qword_18037A258 )
    {
      v25 = (const wchar_t *)v58;
      if ( v59 >= 8 )
        v25 = (const wchar_t *)v58[0];
      v33 = v25;
      v26 = (const wchar_t *)v56;
      if ( v57 >= 8 )
        v26 = (const wchar_t *)v56[0];
      v35 = v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        (__int64)v26,
        byte_18032B8D1,
        v11,
        v12,
        &v35,
        &v33);
    }
    std::wstring::operator=(a4 + 16, (__int64)v56);
    std::wstring::operator=(a4 + 80, (__int64)v58);
    v13 = (const OLECHAR *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 40) >= 8uLL )
      v13 = *(const OLECHAR **)(a4 + 16);
    v14 = CLSIDFromString(v13, (LPCLSID)a4);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = *(_QWORD *)(a3 + 56);
      if ( v16 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 16LL))(v16, a4 + 16) )
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
        if ( *(_DWORD *)&CallbackContext > 5u && (qword_18037A250 & 8) != 0 && (qword_18037A258 & 8) == qword_18037A258 )
        {
          v27 = (const wchar_t *)v58;
          if ( v59 >= 8 )
            v27 = (const wchar_t *)v58[0];
          v36 = v27;
          v28 = (const wchar_t *)v56;
          if ( v57 >= 8 )
            v28 = (const wchar_t *)v56[0];
          v37 = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
            (__int64)v28,
            byte_18032B916,
            v23,
            v24,
            &v37,
            &v36);
        }
        *a7 = 1;
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v56);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        return 0LL;
      }
      v38[0] = &off_1802CFEF0;
      v38[1] = a6;
      v39[0] = 0LL;
      v39[1] = v38;
      v39[2] = 0LL;
      v40 = 0;
      v41 = 0LL;
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v39);
      v17 = v32[0];
      v18 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, Microsoft::Diagnostics::XMLFacade *, __int64))(*(_QWORD *)v32[0] + 32LL))(
              v32[0],
              a2,
              a4);
      if ( v40 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v39);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v58);
      goto LABEL_13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      327LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v14);
    std::wstring::_Tidy_deallocate((__int64)v60);
    std::wstring::_Tidy_deallocate((__int64)v58);
    std::wstring::_Tidy_deallocate((__int64)v56);
    if ( v32[1] )
      std::_Ref_count_base::_Decref(v32[1]);
    result = v15;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v21);
  }
  return result;
}

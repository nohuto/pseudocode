/*
 * XREFs of ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800EAB88
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800EA710 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003820 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180006568 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800317D8 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180061748 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800E98E0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800EB264 (--$_Setp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EB5BC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180150FD8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
  __int64 v15; // rdx
  unsigned __int32 v16; // edi
  __int64 v17; // rcx
  std::_Ref_count_base *v18; // rsi
  int v19; // edi
  std::_Ref_count_base *v20; // rbx
  std::_Ref_count_base *v21; // rcx
  const char *v22; // r9
  __int64 result; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rcx
  const wchar_t *v29; // rcx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  std::_Ref_count_base *v33[2]; // [rsp+30h] [rbp-1D8h] BYREF
  const wchar_t *v34; // [rsp+40h] [rbp-1C8h] BYREF
  Microsoft::Diagnostics::ScenarioDef *v35; // [rsp+48h] [rbp-1C0h] BYREF
  const wchar_t *v36; // [rsp+50h] [rbp-1B8h] BYREF
  const wchar_t *v37; // [rsp+58h] [rbp-1B0h] BYREF
  const wchar_t *v38; // [rsp+60h] [rbp-1A8h] BYREF
  _QWORD v39[2]; // [rsp+68h] [rbp-1A0h] BYREF
  _QWORD v40[3]; // [rsp+78h] [rbp-190h] BYREF
  int v41; // [rsp+90h] [rbp-178h]
  __int64 v42; // [rsp+98h] [rbp-170h]
  wchar_t *v43; // [rsp+A0h] [rbp-168h]
  __int64 v44; // [rsp+A8h] [rbp-160h]
  wchar_t *v45; // [rsp+B0h] [rbp-158h]
  __int64 v46; // [rsp+B8h] [rbp-150h]
  wchar_t *v47; // [rsp+C0h] [rbp-148h]
  __int64 v48; // [rsp+C8h] [rbp-140h]
  __int128 v49; // [rsp+D0h] [rbp-138h]
  __int128 v50; // [rsp+E0h] [rbp-128h] BYREF
  __int128 v51; // [rsp+F0h] [rbp-118h] BYREF
  __int128 v52; // [rsp+100h] [rbp-108h] BYREF
  __int128 v53; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v54; // [rsp+120h] [rbp-E8h] BYREF
  __int128 v55; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v56; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v57[3]; // [rsp+150h] [rbp-B8h] BYREF
  unsigned __int64 v58; // [rsp+168h] [rbp-A0h]
  _QWORD v59[3]; // [rsp+170h] [rbp-98h] BYREF
  unsigned __int64 v60; // [rsp+188h] [rbp-80h]
  _QWORD v61[2]; // [rsp+190h] [rbp-78h] BYREF
  __int64 v62; // [rsp+1A0h] [rbp-68h]
  unsigned __int64 v63; // [rsp+1A8h] [rbp-60h]
  __int128 v64; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    v35 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x238uLL);
    *(_OWORD *)v33 = 0LL;
    v10 = Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v35, &GUID_NULL);
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(v33, v10);
    v57[2] = 0LL;
    v58 = 7LL;
    LOWORD(v57[0]) = 0;
    v50 = *(_OWORD *)&off_1802CE9A0;
    v43 = word_1802E8084;
    v44 = 0LL;
    v51 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v51, &v50, v57) == 1 )
    {
      v19 = -2017123328;
      v18 = v33[0];
LABEL_13:
      v20 = v33[1];
      if ( v33[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v33[1] + 2);
        v20 = v33[1];
        v18 = v33[0];
      }
      *a5 = v18;
      v21 = a5[1];
      a5[1] = v20;
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      if ( v19 == -2017128424 )
      {
        v64 = *(_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)*a5 + 72LL))(*a5);
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
        {
          v35 = (Microsoft::Diagnostics::ScenarioDef *)&v64;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
            (int)&CallbackContext,
            (int)&unk_18032A2C6,
            v31,
            v32,
            (__int64 *)&v35);
        }
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        return 1LL;
      }
      else if ( v19 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        return 1LL;
      }
      else if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        return (unsigned int)v19;
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        return 0LL;
      }
    }
    v59[2] = 0LL;
    v60 = 7LL;
    LOWORD(v59[0]) = 0;
    v45 = word_1802E8084;
    v46 = 0LL;
    v52 = *(_OWORD *)&off_1802CE9C0;
    v53 = (unsigned __int64)word_1802E8084;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v53, &v52, v59);
    v62 = 0LL;
    v63 = 7LL;
    LOWORD(v61[0]) = 0;
    v54 = *(_OWORD *)&off_1802CE9B0;
    v47 = word_1802E8084;
    v48 = 0LL;
    v55 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v55, &v54, v61) != 1 )
    {
      v30 = v61;
      if ( v63 >= 8 )
        v30 = (_QWORD *)v61[0];
      *(_QWORD *)&v49 = v30;
      *((_QWORD *)&v49 + 1) = v62;
      v56 = v49;
      *(_BYTE *)(a4 + 152) = Microsoft::Diagnostics::Utils::String::ToBool(&v56);
    }
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)v57);
    if ( *(_DWORD *)&CallbackContext > 5u && (qword_180378218 & 8) != 0 && (qword_180378220 & 8) == qword_180378220 )
    {
      v26 = (const wchar_t *)v59;
      if ( v60 >= 8 )
        v26 = (const wchar_t *)v59[0];
      v34 = v26;
      v27 = (const wchar_t *)v57;
      if ( v58 >= 8 )
        v27 = (const wchar_t *)v57[0];
      v36 = v27;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        (__int64)v27,
        byte_18032A311,
        v11,
        v12,
        &v36,
        &v34);
    }
    std::wstring::operator=(a4 + 16, (__int64)v57);
    std::wstring::operator=(a4 + 80, (__int64)v59);
    v13 = (const OLECHAR *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 40) >= 8uLL )
      v13 = *(const OLECHAR **)(a4 + 16);
    v14 = CLSIDFromString(v13, (LPCLSID)a4);
    v16 = v14;
    if ( v14 >= 0 )
    {
      v17 = *(_QWORD *)(a3 + 56);
      if ( v17 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 16LL))(v17, a4 + 16) )
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
        if ( *(_DWORD *)&CallbackContext > 5u && (qword_180378218 & 8) != 0 && (qword_180378220 & 8) == qword_180378220 )
        {
          v28 = (const wchar_t *)v59;
          if ( v60 >= 8 )
            v28 = (const wchar_t *)v59[0];
          v37 = v28;
          v29 = (const wchar_t *)v57;
          if ( v58 >= 8 )
            v29 = (const wchar_t *)v57[0];
          v38 = v29;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
            (__int64)v29,
            byte_18032A275,
            v24,
            v25,
            &v38,
            &v37);
        }
        *a7 = 1;
        std::wstring::_Tidy_deallocate((__int64)v61);
        std::wstring::_Tidy_deallocate((__int64)v59);
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v33[1] )
          std::_Ref_count_base::_Decref(v33[1]);
        return 0LL;
      }
      v39[0] = &off_1802CEAE0;
      v39[1] = a6;
      v40[0] = 0LL;
      v40[1] = v39;
      v40[2] = 0LL;
      v41 = 0;
      v42 = 0LL;
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v40, v15);
      v18 = v33[0];
      v19 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, Microsoft::Diagnostics::XMLFacade *, __int64))(*(_QWORD *)v33[0] + 32LL))(
              v33[0],
              a2,
              a4);
      if ( v41 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v40);
      std::wstring::_Tidy_deallocate((__int64)v61);
      std::wstring::_Tidy_deallocate((__int64)v59);
      goto LABEL_13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v14);
    std::wstring::_Tidy_deallocate((__int64)v61);
    std::wstring::_Tidy_deallocate((__int64)v59);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v33[1] )
      std::_Ref_count_base::_Decref(v33[1]);
    result = v16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v22);
  }
  return result;
}

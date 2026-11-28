/*
 * XREFs of ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x180160A2C
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1801615B8 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800406FC (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DC848 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1801413D8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180149D18 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18015018C (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1801603B8 (--$_Setp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023AC70 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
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
  Microsoft::Diagnostics::ScenarioDef *v10; // rax
  Microsoft::Diagnostics::ScenarioDef *v11; // rdx
  int v12; // edi
  std::_Ref_count_base *v13; // rsi
  _QWORD *v14; // rcx
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  const OLECHAR *v19; // rcx
  HRESULT v20; // eax
  struct wil::CallContextInfo *v21; // r8
  unsigned __int32 v22; // edi
  const char *v23; // r9
  __int64 result; // rax
  __int64 v25; // rcx
  const WCHAR *v26; // rdx
  const WCHAR *v27; // rdx
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  std::_Ref_count_base *v30; // rbx
  std::_Ref_count_base *v31; // rcx
  const GUID *v32; // r8
  const GUID *v33; // r9
  std::_Ref_count_base *v34[2]; // [rsp+30h] [rbp-278h] BYREF
  const WCHAR *v35; // [rsp+40h] [rbp-268h]
  __int64 v36; // [rsp+48h] [rbp-260h]
  const WCHAR *v37; // [rsp+50h] [rbp-258h]
  __int64 v38; // [rsp+58h] [rbp-250h]
  const WCHAR *v39; // [rsp+60h] [rbp-248h]
  __int64 v40; // [rsp+68h] [rbp-240h]
  __int128 v41; // [rsp+70h] [rbp-238h]
  __int64 v42; // [rsp+80h] [rbp-228h]
  __int128 v43; // [rsp+90h] [rbp-218h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-208h] BYREF
  __int128 v45; // [rsp+B0h] [rbp-1F8h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-1E8h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-1D8h] BYREF
  __int128 v48; // [rsp+E0h] [rbp-1C8h] BYREF
  __int128 v49; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v50[2]; // [rsp+100h] [rbp-1A8h] BYREF
  _BYTE v51[24]; // [rsp+110h] [rbp-198h] BYREF
  int v52; // [rsp+128h] [rbp-180h]
  LPCWSTR pwsz[3]; // [rsp+138h] [rbp-170h] BYREF
  unsigned __int64 v54; // [rsp+150h] [rbp-158h]
  LPCWSTR v55[3]; // [rsp+158h] [rbp-150h] BYREF
  unsigned __int64 v56; // [rsp+170h] [rbp-138h]
  _QWORD v57[2]; // [rsp+178h] [rbp-130h] BYREF
  __int64 v58; // [rsp+188h] [rbp-120h]
  unsigned __int64 v59; // [rsp+190h] [rbp-118h]
  __int128 v60; // [rsp+198h] [rbp-110h] BYREF
  char v61[32]; // [rsp+1A8h] [rbp-100h] BYREF
  __int128 *v62; // [rsp+1C8h] [rbp-E0h]
  int v63; // [rsp+1D0h] [rbp-D8h]
  int v64; // [rsp+1D4h] [rbp-D4h]
  char pData[32]; // [rsp+1E0h] [rbp-C8h] BYREF
  char v66[16]; // [rsp+200h] [rbp-A8h] BYREF
  char v67[16]; // [rsp+210h] [rbp-98h] BYREF
  char v68[32]; // [rsp+220h] [rbp-88h] BYREF
  char v69[16]; // [rsp+240h] [rbp-68h] BYREF
  char v70[16]; // [rsp+250h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v42 = -2LL;
  try
  {
    v10 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x230uLL);
    *(_OWORD *)v34 = 0LL;
    v11 = Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v10, &GUID_NULL);
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(v34, (__int64)v11);
    pwsz[2] = 0LL;
    v54 = 7LL;
    LOWORD(pwsz[0]) = 0;
    v43 = *(_OWORD *)&off_18029CE90;
    v35 = &::pwsz;
    v36 = 0LL;
    v44 = (unsigned __int64)&::pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v44, &v43, pwsz) == 1 )
    {
      v12 = -2017123328;
      v13 = v34[0];
LABEL_36:
      v30 = v34[1];
      if ( v34[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v34[1] + 2);
        v30 = v34[1];
        v13 = v34[0];
      }
      *a5 = v13;
      v31 = a5[1];
      a5[1] = v30;
      if ( v31 )
        std::_Ref_count_base::_Decref(v31);
      if ( v12 == -2017128424 )
      {
        v60 = *(_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)*a5 + 72LL))(*a5);
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
        {
          v62 = &v60;
          v63 = 16;
          v64 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD7DF, v32, v33, 3u, (EVENT_DATA_DESCRIPTOR *)v61);
        }
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        return 1LL;
      }
      else if ( v12 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        return 1LL;
      }
      else if ( v12 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        return (unsigned int)v12;
      }
    }
    v55[2] = 0LL;
    v56 = 7LL;
    LOWORD(v55[0]) = 0;
    v45 = *(_OWORD *)&off_18029CEA0;
    v37 = &::pwsz;
    v38 = 0LL;
    v46 = (unsigned __int64)&::pwsz;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v46, &v45, v55);
    v58 = 0LL;
    v59 = 7LL;
    LOWORD(v57[0]) = 0;
    v47 = *(_OWORD *)&off_18029CE80;
    v39 = &::pwsz;
    v40 = 0LL;
    v48 = (unsigned __int64)&::pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v48, &v47, v57) != 1 )
    {
      v14 = v57;
      if ( v59 >= 8 )
        v14 = (_QWORD *)v57[0];
      *(_QWORD *)&v41 = v14;
      *((_QWORD *)&v41 + 1) = v58;
      v49 = v41;
      *(_BYTE *)(a4 + 152) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v49);
    }
    Microsoft::Diagnostics::Utils::String::ToUppercase(pwsz);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v15 = (const WCHAR *)pwsz;
      if ( v54 >= 8 )
        v15 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, v15);
      v16 = (const WCHAR *)v55;
      if ( v56 >= 8 )
        v16 = v55[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v16);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD82A, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::operator=((_OWORD *)(a4 + 16), (__int64)pwsz);
    std::wstring::operator=((_OWORD *)(a4 + 80), (__int64)v55);
    v19 = (const OLECHAR *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 40) >= 8uLL )
      v19 = *(const OLECHAR **)(a4 + 16);
    v20 = CLSIDFromString(v19, (LPCLSID)a4);
    v22 = v20;
    if ( v20 >= 0 )
    {
      v25 = *(_QWORD *)(a3 + 56);
      if ( !v25 || !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 16LL))(v25, a4 + 16) )
      {
        v50[0] = off_180297838;
        v50[1] = a6;
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v51,
          (struct wil::details::IFailureCallback *)v50,
          v21);
        v13 = v34[0];
        v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, Microsoft::Diagnostics::XMLFacade *, __int64))(*(_QWORD *)v34[0] + 32LL))(
                v34[0],
                a2,
                a4);
        if ( v52 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v51);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v55);
        goto LABEL_36;
      }
      Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v26 = (const WCHAR *)pwsz;
        if ( v54 >= 8 )
          v26 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v26);
        v27 = (const WCHAR *)v55;
        if ( v56 >= 8 )
          v27 = v55[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v27);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD86F, v28, v29, 4u, (EVENT_DATA_DESCRIPTOR *)v68);
      }
      *a7 = 1;
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      if ( v34[1] )
        std::_Ref_count_base::_Decref(v34[1]);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)v20);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      if ( v34[1] )
        std::_Ref_count_base::_Decref(v34[1]);
      result = v22;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v23);
  }
  return result;
}

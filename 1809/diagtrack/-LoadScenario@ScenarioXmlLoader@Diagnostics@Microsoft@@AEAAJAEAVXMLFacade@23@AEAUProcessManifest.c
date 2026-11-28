/*
 * XREFs of ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18015ED10
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F6F4 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004AA5C (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18014E344 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x18015E834 (--$_Setp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021F518 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        std::_Ref_count_base **a5,
        _BYTE *a6)
{
  Microsoft::Diagnostics::ScenarioDef *v9; // rax
  Microsoft::Diagnostics::ScenarioDef *v10; // rdx
  int v11; // edi
  std::_Ref_count_base *v12; // rsi
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const OLECHAR *v16; // rcx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  const char *v19; // r9
  __int64 result; // rax
  __int64 v21; // rcx
  const WCHAR *v22; // rdx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  std::_Ref_count_base *v25; // rbx
  std::_Ref_count_base *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  std::_Ref_count_base *v29[2]; // [rsp+30h] [rbp-158h] BYREF
  const WCHAR *v30; // [rsp+40h] [rbp-148h]
  __int64 v31; // [rsp+48h] [rbp-140h]
  __int64 v32; // [rsp+50h] [rbp-138h]
  __int128 v33; // [rsp+60h] [rbp-128h] BYREF
  __int128 v34; // [rsp+70h] [rbp-118h] BYREF
  LPCWSTR pwsz[3]; // [rsp+80h] [rbp-108h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-F0h]
  __int128 v37; // [rsp+A0h] [rbp-E8h] BYREF
  char v38[32]; // [rsp+B0h] [rbp-D8h] BYREF
  __int128 *v39; // [rsp+D0h] [rbp-B8h]
  __int64 v40; // [rsp+D8h] [rbp-B0h]
  char pData[32]; // [rsp+E0h] [rbp-A8h] BYREF
  char v42[16]; // [rsp+100h] [rbp-88h] BYREF
  char v43[32]; // [rsp+110h] [rbp-78h] BYREF
  char v44[16]; // [rsp+130h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v32 = -2LL;
  try
  {
    v9 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x250uLL);
    *(_OWORD *)v29 = 0LL;
    v10 = Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v9, &GUID_NULL);
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(v29, (__int64)v10);
    pwsz[2] = 0LL;
    v36 = 7LL;
    LOWORD(pwsz[0]) = 0;
    v33 = *(_OWORD *)&off_180270550;
    v30 = &::pwsz;
    v31 = 0LL;
    v34 = (unsigned __int64)&::pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v34, &v33, pwsz) == 1 )
    {
      v11 = 1610;
      v12 = v29[0];
LABEL_26:
      v25 = v29[1];
      if ( v29[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v29[1] + 2);
        v25 = v29[1];
        v12 = v29[0];
      }
      *a5 = v12;
      v26 = a5[1];
      a5[1] = v25;
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
      if ( v11 == -2017128424 )
      {
        v37 = *(_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)*a5 + 72LL))(*a5);
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
        {
          v39 = &v37;
          v40 = 16LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5588, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)v38);
        }
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        return 1LL;
      }
      else if ( v11 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        return 1LL;
      }
      else if ( v11 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x165,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        return (unsigned int)v11;
      }
    }
    Microsoft::Diagnostics::Utils::String::ToUppercase(pwsz);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v13 = (const WCHAR *)pwsz;
      if ( v36 >= 8 )
        v13 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v13);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B55D3, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::operator=((_OWORD *)(a4 + 16), (__int64)pwsz);
    v16 = (const OLECHAR *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 40) >= 8uLL )
      v16 = *(const OLECHAR **)(a4 + 16);
    v17 = CLSIDFromString(v16, (LPCLSID)a4);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v21 = *(_QWORD *)(a3 + 56);
      if ( !v21 || !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 16LL))(v21, a4 + 16) )
      {
        v12 = v29[0];
        v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, Microsoft::Diagnostics::XMLFacade *, __int64))(*(_QWORD *)v29[0] + 32LL))(
                v29[0],
                a2,
                a4);
        goto LABEL_26;
      }
      Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v22 = (const WCHAR *)pwsz;
        if ( v36 >= 8 )
          v22 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v22);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B5541, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
      }
      *a6 = 1;
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      if ( v29[1] )
        std::_Ref_count_base::_Decref(v29[1]);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      if ( v29[1] )
        std::_Ref_count_base::_Decref(v29[1]);
      result = v18;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x168,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v19);
  }
  return result;
}

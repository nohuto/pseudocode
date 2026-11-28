/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180157670
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180154650 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F981C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801AF19C (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023E0FC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023EE00 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v5; // r9
  __int64 result; // rax
  int v7; // esi
  unsigned int Element; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rdx
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  std::_Ref_count_base *v20[2]; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-C8h]
  const WCHAR *v23; // [rsp+70h] [rbp-B8h]
  __int64 v24; // [rsp+78h] [rbp-B0h]
  __int128 v25; // [rsp+80h] [rbp-A8h]
  __int64 v26; // [rsp+90h] [rbp-98h]
  _QWORD v27[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v29; // [rsp+B0h] [rbp-78h]
  _WORD v30[8]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-60h]
  __int64 v32; // [rsp+D0h] [rbp-58h]
  _OWORD pData[2]; // [rsp+E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v26 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v7 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v27);
      v9 = v27;
      if ( v29 >= 8 )
        v9 = (_QWORD *)v27[0];
      *(_QWORD *)&v22 = v9;
      *((_QWORD *)&v22 + 1) = v28;
      v21 = v22;
      pData[0] = *(_OWORD *)&off_1802A0A10;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData, (__int64)&v21) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x386,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return 2277843975LL;
        }
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x389,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return v19;
        }
      }
      else
      {
        v31 = 0LL;
        v32 = 7LL;
        v30[0] = 0;
        pData[0] = *(_OWORD *)&off_1802A0A00;
        v23 = &pwsz;
        v24 = 0LL;
        v21 = (unsigned __int64)&pwsz;
        if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v21, pData, v30) == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x35B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52405LL);
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return 2277843973LL;
        }
        if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
        {
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          goto LABEL_44;
        }
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v27);
        v10 = v27;
        if ( v29 >= 8 )
          v10 = (_QWORD *)v27[0];
        *(_QWORD *)&v25 = v10;
        *((_QWORD *)&v25 + 1) = v28;
        pData[0] = v25;
        Microsoft::Diagnostics::ITriggerDef::Create(v20, pData);
        if ( !v20[0] )
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, (unsigned int)(LODWORD(v20[0]) + 8)) )
            TlgWrite(v11, &unk_1802E3B4D, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x371,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52406LL);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return 2277843974LL;
        }
        std::wstring::operator=((_OWORD *)v20[0] + 1, (__int64)v30);
        v14 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v20[0] + 32LL))(
                v20[0],
                a2,
                a3);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x375,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v14);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
LABEL_25:
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return v15;
        }
        v16 = (_QWORD *)*((_QWORD *)a3 + 35);
        if ( *((_QWORD **)a3 + 36) == v16 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            (_QWORD *)a3 + 34,
            v16,
            v20);
        }
        else
        {
          *v16 = 0LL;
          v16[1] = 0LL;
          *v16 = v20[0];
          v16[1] = v20[1];
          *(_OWORD *)v20 = 0LL;
          *((_QWORD *)a3 + 35) += 16LL;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v15 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x37E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v17);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          goto LABEL_25;
        }
        ++v7;
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
LABEL_44:
      if ( v7 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x397,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x392,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x39C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v5);
  }
  return result;
}

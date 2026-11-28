/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180155F70
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180152BE0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F824C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B0D4C (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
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
  unsigned int Element; // ebx
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // ebx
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
    {
      result = 0LL;
    }
    else
    {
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
        pData[0] = *(_OWORD *)&off_18026FEE0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData, &v21) )
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  882LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return v19;
        }
        v31 = 0LL;
        v32 = 7LL;
        v30[0] = 0;
        pData[0] = *(_OWORD *)&off_18026FFD0;
        v23 = &pwsz;
        v24 = 0LL;
        v21 = (unsigned __int64)&pwsz;
        if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v21, pData, v30) == 1 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  842LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return v10;
        }
        if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
        {
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          goto LABEL_40;
        }
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v27);
        v11 = v27;
        if ( v29 >= 8 )
          v11 = (_QWORD *)v27[0];
        *(_QWORD *)&v25 = v11;
        *((_QWORD *)&v25 + 1) = v28;
        pData[0] = v25;
        Microsoft::Diagnostics::ITriggerDef::Create(v20, pData);
        if ( !v20[0] )
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, (unsigned int)(LODWORD(v20[0]) + 8)) )
            TlgWrite(v12, &unk_1802B4E17, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  863LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
LABEL_32:
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return v15;
        }
        std::wstring::operator=((_OWORD *)v20[0] + 1, (__int64)v30);
        v16 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v20[0] + 32LL))(
                v20[0],
                a2,
                a3);
        v15 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x363,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v16);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          goto LABEL_32;
        }
        v17 = *((_QWORD *)a3 + 25);
        if ( *((_QWORD *)a3 + 26) == v17 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            (char **)a3 + 24,
            (char *)v17,
            v20);
        }
        else
        {
          *(_QWORD *)v17 = 0LL;
          *(_QWORD *)(v17 + 8) = 0LL;
          *(std::_Ref_count_base **)v17 = v20[0];
          *(std::_Ref_count_base **)(v17 + 8) = v20[1];
          *(_OWORD *)v20 = 0LL;
          *((_QWORD *)a3 + 25) += 16LL;
        }
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v15 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x36C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v18);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          goto LABEL_32;
        }
        ++v7;
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v27);
      }
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
LABEL_40:
        if ( v7 )
          result = 0LL;
        else
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     896LL,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                     (const char *)0x64A);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)Element);
        result = Element;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x385,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v5);
  }
  return result;
}

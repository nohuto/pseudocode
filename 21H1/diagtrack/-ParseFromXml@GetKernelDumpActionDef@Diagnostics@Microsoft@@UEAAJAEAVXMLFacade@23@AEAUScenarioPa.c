/*
 * XREFs of ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180297850
 * Callers:
 *     <none>
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180057094 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18011D85C (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18028BEF0 (-CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  void **v9; // rax
  unsigned int Element; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  __int16 v21[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+30h] [rbp-98h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-88h] BYREF
  __m128i si128; // [rsp+50h] [rbp-78h]
  _SYSTEM_INFO SystemInfo; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v21,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v21, (__int64)a3 + 112, v21[0]);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v22 = v7;
  *((_QWORD *)&v22 + 1) = v8;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v21);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23[0]) = 0;
  Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v23);
  *(_QWORD *)&v22 = L"Windows.Xbox";
  *((_QWORD *)&v22 + 1) = 12LL;
  *(_OWORD *)&SystemInfo.dwOemId = v22;
  v9 = v23;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = (void **)v23[0];
  *(_QWORD *)&v22 = v9;
  *((_QWORD *)&v22 + 1) = si128.m128i_i64[0];
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v22, (__int64 *)&SystemInfo)
    || (memset(&SystemInfo, 0, sizeof(SystemInfo)), GetSystemInfo(&SystemInfo), SystemInfo.wProcessorArchitecture == 5) )
  {
    v20 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x10F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)0x13C);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return v20;
  }
  else
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x127,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v19;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v12 = Element;
        if ( Element )
          break;
        SystemInfo.lpMaximumApplicationAddress = 0LL;
        SystemInfo.dwActiveProcessorMask = 7LL;
        SystemInfo.wProcessorArchitecture = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(
                               (unsigned __int64)a2,
                               (__int64)&SystemInfo);
        v14 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
          std::wstring::_Tidy_deallocate((__int64)v23);
          return v14;
        }
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
          std::wstring::_Tidy_deallocate((__int64)v23);
          return 2277843975LL;
        }
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x120,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
          std::wstring::_Tidy_deallocate((__int64)v23);
          return v17;
        }
        std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x123,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v12;
      }
    }
    Microsoft::Diagnostics::GetKernelDumpActionDef::CacheHash(this, 0LL, v11);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v21);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return 0LL;
  }
}

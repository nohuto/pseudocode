/*
 * XREFs of ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802514D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060CBC (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  char *v5; // rax
  unsigned int Element; // eax
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int128 v14; // [rsp+30h] [rbp-98h] BYREF
  __int64 v15; // [rsp+40h] [rbp-88h]
  char v16[16]; // [rsp+48h] [rbp-80h] BYREF
  __m128i si128; // [rsp+58h] [rbp-70h]
  _SYSTEM_INFO SystemInfo; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v15 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v16 = 0;
  Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v16);
  *(_QWORD *)&v14 = L"Windows.Xbox";
  *((_QWORD *)&v14 + 1) = 12LL;
  *(_OWORD *)&SystemInfo.dwOemId = v14;
  v5 = v16;
  if ( si128.m128i_i64[1] >= 8uLL )
    v5 = *(char **)v16;
  *(_QWORD *)&v14 = v5;
  *((_QWORD *)&v14 + 1) = si128.m128i_i64[0];
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v14, &SystemInfo)
    || (memset_0(&SystemInfo, 0, sizeof(SystemInfo)), GetSystemInfo(&SystemInfo), SystemInfo.wProcessorArchitecture == 5) )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            232LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)0x13C);
    std::wstring::_Tidy_deallocate((__int64)v16);
    return v13;
  }
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v11 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v11);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return v12;
    }
    goto LABEL_15;
  }
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
  v7 = Element;
  if ( Element )
  {
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return v7;
    }
LABEL_15:
    (*(void (__fastcall **)(Microsoft::Diagnostics::GetKernelDumpActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    std::wstring::_Tidy_deallocate((__int64)v16);
    return 0LL;
  }
  *(__m128i *)&SystemInfo.lpMaximumApplicationAddress = _mm_load_si128((const __m128i *)&_xmm);
  SystemInfo.wProcessorArchitecture = 0;
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&SystemInfo);
  v9 = CurrentElementName;
  if ( CurrentElementName >= 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
    std::wstring::_Tidy_deallocate((__int64)v16);
    return 2147944010LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)(unsigned int)CurrentElementName);
    std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
    std::wstring::_Tidy_deallocate((__int64)v16);
    return v9;
  }
}

/*
 * XREFs of ?Parse@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801EC950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004DEE4 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C0070 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Parse(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  char *v6; // rcx
  unsigned int Element; // eax
  unsigned int v8; // ebx
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 *CurrentFilePosition; // rax
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  int v16; // [rsp+30h] [rbp-88h] BYREF
  __int64 v17; // [rsp+38h] [rbp-80h]
  char v18[16]; // [rsp+40h] [rbp-78h] BYREF
  __m128i si128; // [rsp+50h] [rbp-68h]
  _SYSTEM_INFO SystemInfo; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v18 = 0;
  Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v18);
  v6 = v18;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = *(char **)v18;
  if ( !(unsigned int)_o__wcsicmp(v6, L"Windows.Xbox")
    || (memset_0(&SystemInfo, 0, sizeof(SystemInfo)), GetSystemInfo(&SystemInfo), SystemInfo.wProcessorArchitecture == 5) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            198LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)0x13C);
    std::wstring::_Tidy_deallocate((__int64)v18);
    return v15;
  }
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v13 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v13);
      std::wstring::_Tidy_deallocate((__int64)v18);
      return v14;
    }
    goto LABEL_18;
  }
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
  v8 = Element;
  if ( Element )
  {
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v18);
      return v8;
    }
LABEL_18:
    std::wstring::_Tidy_deallocate((__int64)v18);
    return 0LL;
  }
  *(__m128i *)&SystemInfo.lpMaximumApplicationAddress = _mm_load_si128((const __m128i *)&_xmm);
  SystemInfo.wProcessorArchitecture = 0;
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&SystemInfo);
  v10 = CurrentElementName;
  if ( CurrentElementName >= 0 )
  {
    if ( a4 )
    {
      CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v16);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(
        (__int64 *)a4,
        700,
        *CurrentFilePosition,
        0xFA0u,
        (char)L"getkerneldumpaction");
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
    std::wstring::_Tidy_deallocate((__int64)v18);
    return 2147944010LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)(unsigned int)CurrentElementName);
    std::wstring::_Tidy_deallocate((__int64)&SystemInfo);
    std::wstring::_Tidy_deallocate((__int64)v18);
    return v10;
  }
}

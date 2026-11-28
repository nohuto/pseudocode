/*
 * XREFs of ?Parse@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E3B10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18010FDE4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E3A6C (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Parse(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  const char *v7; // r9
  int i; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  _QWORD *v13; // rdx
  int *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  int *v20; // r14
  __int64 *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v25; // rax
  char v26; // [rsp+20h] [rbp-98h]
  __int64 v27[2]; // [rsp+30h] [rbp-88h] BYREF
  int v28[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v29; // [rsp+50h] [rbp-68h]
  unsigned __int64 v30; // [rsp+58h] [rbp-60h]
  _QWORD v31[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v27[1] = -2LL;
  try
  {
    try
    {
      winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((winrt::Windows::Internal::Feedback::CourtesyEngine *)v27);
      if ( v27[0] )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v27);
    }
    catch ( winrt::hresult_error )
    {
      return 1610LL;
    }
    for ( i = 0; ; ++i )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v31[2] = 0LL;
      v32 = 7LL;
      LOWORD(v31[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v31);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v11;
      }
      std::wstring::wstring((char *)v28, L"sifdata");
      v13 = v31;
      if ( v32 >= 8 )
        v13 = (_QWORD *)v31[0];
      v14 = v28;
      if ( v30 >= 8 )
        v14 = *(int **)v28;
      v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
      std::wstring::_Tidy_deallocate((__int64)v28);
      if ( !v15 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v27);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"createsifaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return 2147944010LL;
      }
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)v28);
      v19 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v19;
      }
      if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v28, (__int64)this + 120, v17, v18) < 0 )
      {
        if ( a4 )
        {
          v20 = v28;
          if ( v30 >= 8 )
            LOBYTE(v20) = v28[0];
          v21 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v27);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v21, 0x1009u, (char)v20);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return 2147944010LL;
      }
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x66,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v23;
      }
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( i == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v25 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v27);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v25, 0x100Au, v26);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           v7);
  }
  return result;
}

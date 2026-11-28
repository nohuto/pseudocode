/*
 * XREFs of ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800DB720 (--$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@-$factory_cache_entry@UCourtesyEngine@Fe.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ParseFromXml(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // esi
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int *v11; // rax
  int InnerText; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+40h] [rbp-98h]
  __int64 v20; // [rsp+50h] [rbp-88h]
  __int128 v21; // [rsp+60h] [rbp-78h] BYREF
  int v22[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v23; // [rsp+80h] [rbp-58h]
  unsigned __int64 v24; // [rsp+88h] [rbp-50h]
  _QWORD v25[2]; // [rsp+90h] [rbp-48h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v27; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    try
    {
      winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_dece8683f01c62a08d92729ed434f0bd_ &>(
        (__int64)this,
        v17);
      if ( *(_QWORD *)v17 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)v17);
      v5 = 0;
    }
    catch ( winrt::hresult_error )
    {
      v17[0] = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 138LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                 (const char *)0x64A);
      return (unsigned int)v17[0];
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v23 = 0LL;
      v24 = 7LL;
      LOWORD(v22[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v22);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v22);
        return v8;
      }
      v11 = v22;
      if ( v24 >= 8 )
        v11 = *(int **)v22;
      *(_QWORD *)v17 = v11;
      *(_QWORD *)&v17[2] = v23;
      v21 = *(_OWORD *)v17;
      v18 = *(_OWORD *)&off_180272110;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v18, &v21) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v22);
        return 2147944010LL;
      }
      v26 = 0LL;
      v27 = 7LL;
      LOWORD(v25[0]) = 0;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v25);
      v13 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x98,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v22);
        return v13;
      }
      v14 = v25;
      if ( v27 >= 8 )
        v14 = (_QWORD *)v25[0];
      *(_QWORD *)&v19 = v14;
      *((_QWORD *)&v19 + 1) = v26;
      v18 = v19;
      if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v18, (__int64)this + 104) < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v22);
        return 2147944010LL;
      }
      v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v22);
        return v16;
      }
      ++v5;
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v22);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v5 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::CreateSifActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           v9);
  }
  return result;
}

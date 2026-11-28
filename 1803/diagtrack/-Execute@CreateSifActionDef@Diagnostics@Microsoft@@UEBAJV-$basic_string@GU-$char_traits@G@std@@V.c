/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180034910 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2264 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800B22A8 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E3A6C (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  const char *v8; // r9
  _BYTE v10[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v11[3]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v12; // [rsp+40h] [rbp-68h] BYREF
  void *v13; // [rsp+50h] [rbp-58h]
  unsigned __int64 v14[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v11[1] = -2LL;
  v13 = a2;
  try
  {
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v10, (unsigned int)a2);
    winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((winrt::Windows::Internal::Feedback::CourtesyEngine *)v11);
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v14, a1 + 120);
    winrt::param::hstring::hstring(v15, v14);
    v12 = *(_OWORD *)(a4 + 4);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)v11[0] + 56LL))(v11[0], v15[0], &v12);
    if ( v7 < 0 )
      winrt::throw_hresult((winrt *)(unsigned int)v7);
    std::wstring::~wstring(v14);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v11);
    CoUninitialize();
  }
  catch ( ... )
  {
    LODWORD(v11[0]) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x31,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                        v8);
    std::wstring::~wstring((unsigned __int64 *)v13);
    return LODWORD(v11[0]);
  }
  std::wstring::~wstring((unsigned __int64 *)a2);
  return 0LL;
}

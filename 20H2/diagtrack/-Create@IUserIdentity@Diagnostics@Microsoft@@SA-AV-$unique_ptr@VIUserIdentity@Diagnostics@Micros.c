/*
 * XREFs of ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x180053CE0
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180053E48 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013EAE8 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180151530 (--0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity **__fastcall Microsoft::Diagnostics::IUserIdentity::Create(
        Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity **a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v5; // rax
  int v7; // edx
  int v8; // edx
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v9; // rbx
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v10; // rbx
  const wchar_t *v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v14; // [rsp+50h] [rbp+20h] BYREF

  if ( !a2 )
  {
    v14 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(0x10uLL);
    v5 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::MsaSafeCustomerIdUserIdentity(v14);
LABEL_3:
    *a1 = v5;
    return a1;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v10 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(0x10uLL);
    v14 = v10;
    v11 = L"consumers";
    v12 = 9LL;
    Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(v10, &v11);
    *(_QWORD *)v10 = &Microsoft::Diagnostics::MsaUserTicketUserIdentity::`vftable';
    v14 = 0LL;
    *a1 = v10;
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v14);
    return a1;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v5 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(8uLL);
    *(_QWORD *)v5 = &Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::`vftable';
    goto LABEL_3;
  }
  if ( v8 != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentity.cpp",
      a4);
    __debugbreak();
  }
  v9 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(0x10uLL);
  v14 = v9;
  v11 = L"organizations";
  v12 = 13LL;
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(v9, &v11);
  *(_QWORD *)v9 = &Microsoft::Diagnostics::AadObjectIdUserIdentity::`vftable';
  v14 = 0LL;
  *a1 = v9;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v14);
  return a1;
}

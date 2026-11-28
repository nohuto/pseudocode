/*
 * XREFs of ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801CA7FC
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VStorageBufferType@23@AEAV56@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@6@AEA_N@Z @ 0x1801C9BA8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801CA670 (--$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VA.c)
 *     ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801CA6E4 (--$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_.c)
 *     ??$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801CA758 (--$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@.c)
 */

Microsoft::Diagnostics::WebAccountUserIdentity **__fastcall Microsoft::Diagnostics::IUserIdentity::Create(
        Microsoft::Diagnostics::WebAccountUserIdentity **a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  int v5; // edx
  int v6; // edx
  Microsoft::Diagnostics::WebAccountUserIdentity **v7; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v8; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::Diagnostics::WebAccountUserIdentity *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        v8 = (Microsoft::Diagnostics::WebAccountUserIdentity *)operator new(8uLL);
        *(_QWORD *)v8 = &Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::`vftable';
        *a1 = v8;
        return a1;
      }
      if ( v6 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          30LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentity.cpp",
          a4);
        __debugbreak();
      }
      v7 = std::make_unique<Microsoft::Diagnostics::AadObjectIdUserIdentity,,0>(&v12);
    }
    else
    {
      v7 = std::make_unique<Microsoft::Diagnostics::MsaUserTicketUserIdentity,,0>(&v12);
    }
  }
  else
  {
    v7 = std::make_unique<Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity,,0>(&v12);
  }
  v9 = *v7;
  *v7 = 0LL;
  *a1 = v9;
  if ( v12 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::WebAccountUserIdentity *, __int64))v12)(v12, 1LL);
  return a1;
}

/*
 * XREFs of ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x18009C8F0
 * Callers:
 *     ?Invoke@?$type@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAX0@Z @ 0x18009AAB0 (-Invoke@-$type@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@-$delegate@U-$TypedEventHandler@UUse.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B1D4 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B448 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B8DC (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall winrt::Windows::Foundation::IUnknown::add_ref(winrt::Windows::Foundation::IUnknown *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
}

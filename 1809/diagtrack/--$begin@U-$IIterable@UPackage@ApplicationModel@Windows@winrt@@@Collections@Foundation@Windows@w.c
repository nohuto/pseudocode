/*
 * XREFs of ??$begin@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z @ 0x180255BF4
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180256D40 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::begin<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax
  char v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
    a2,
    &v6);
  v5 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 56LL))(v6, &v5);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  if ( v5 )
  {
    *a1 = v6;
  }
  else
  {
    *a1 = 0LL;
    if ( v6 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v6);
  }
  return a1;
}

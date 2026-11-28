/*
 * XREFs of ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180015AC4
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180090C4C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$1 @ 0x18009101A (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$1.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180091C70 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$5 @ 0x18009217C (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$10 @ 0x1800921DE (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$10.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180092270 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$5 @ 0x180092583 (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$5.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8434 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$1 @ 0x1800C86E6 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$1.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249980 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$4 @ 0x180249E52 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$4.c)
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024AABC (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$2 @ 0x18024ABC8 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$2.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B14C (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount_::_1_::dtor$0 @ 0x18024B2C5 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetDefaultAccount_--_1_--dtor$0.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B3B0 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$2 @ 0x18024B5C2 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$2.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B7D8 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_1_::dtor$0 @ 0x18024B8B1 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetSecondaryAccount_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}

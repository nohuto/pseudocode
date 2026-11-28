/*
 * XREFs of ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x18008FA6C
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::User_winrt::Windows::System::IUserStatics_::call__lambda_5bd2bca34659622d85725ebf5677d2c5__&_ @ 0x18008D5B8 (winrt--impl--factory_cache_entry_winrt--Windows--System--User_winrt--Windows--System--IUserStati.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180091C70 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180092270 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93__&_ @ 0x1800C7FF0 (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--OnlineId--OnlineIdSys.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8434 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017DAE0 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249980 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B14C (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ??$begin@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z @ 0x180280824 (--$begin@U-$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@w.c)
 *     _lambda_1fd337f3ff399af5556f0567b74aaff1_::operator() @ 0x180280BB4 (_lambda_1fd337f3ff399af5556f0567b74aaff1_--operator().c)
 *     _lambda_e76f68bc34b9d3b4790c57771bd1ccbe_::operator() @ 0x18028109C (_lambda_e76f68bc34b9d3b4790c57771bd1ccbe_--operator().c)
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180281370 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802829EC (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 *     std::_Func_impl_no_alloc__lambda_160d1eb0527516de6ff65c6f2ff19028__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180282D20 (std--_Func_impl_no_alloc__lambda_160d1eb0527516de6ff65c6f2ff19028__std--basic_strin_ea_180282D20.c)
 *     std::_Func_impl_no_alloc__lambda_312c350f124f712dc6bfc7c79f8fe5ae__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180282E10 (std--_Func_impl_no_alloc__lambda_312c350f124f712dc6bfc7c79f8fe5ae__std--basic_strin_ea_180282E10.c)
 *     std::_Func_impl_no_alloc__lambda_72f0d7107d0a75d0a59205ef1cf34992__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180282ED0 (std--_Func_impl_no_alloc__lambda_72f0d7107d0a75d0a59205ef1cf34992__std--basic_strin_ea_180282ED0.c)
 *     std::_Func_impl_no_alloc__lambda_808c61206e35d9424078995873dc39c7__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180282F60 (std--_Func_impl_no_alloc__lambda_808c61206e35d9424078995873dc39c7__std--basic_strin_ea_180282F60.c)
 *     std::_Func_impl_no_alloc__lambda_b600df7275299d0bfec431b08e1af30f__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180283050 (std--_Func_impl_no_alloc__lambda_b600df7275299d0bfec431b08e1af30f__std--basic_strin_ea_180283050.c)
 *     std::_Func_impl_no_alloc__lambda_cca0d4b455d2f42c0e76ad82fd95f2df__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180283110 (std--_Func_impl_no_alloc__lambda_cca0d4b455d2f42c0e76ad82fd95f2df__std--basic_strin_ea_180283110.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return a2;
}

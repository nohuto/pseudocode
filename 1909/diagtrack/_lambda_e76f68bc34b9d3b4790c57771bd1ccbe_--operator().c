/*
 * XREFs of _lambda_e76f68bc34b9d3b4790c57771bd1ccbe_::operator() @ 0x18028109C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e76f68bc34b9d3b4790c57771bd1ccbe__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802831A0 (std--_Func_impl_no_alloc__lambda_e76f68bc34b9d3b4790c57771bd1ccbe__std--basic_strin_ea_1802831A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x18008FA6C (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4ProcessorArchitecture@System@Windows@winrt@@@Z @ 0x180281200 (-ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e76f68bc34b9d3b4790c57771bd1ccbe_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  signed int v4; // eax
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
         *(_QWORD **)(a1 + 8),
         &v8);
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v3 + 64LL))(*v3, &v7);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString(v5, a2, &v7);
  if ( v8 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v8);
  return a2;
}

/*
 * XREFs of ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA?AUhstring@4@XZ @ 0x180080A98
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1800814D0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180081AD0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@XZ @ 0x18007E438 (--$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPro_ea_18007E438.c)
 *     ?GuestHost@?$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180080A20 (-GuestHost@-$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@Sys.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::KnownUserProperties::GuestHost(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v2 = (_QWORD *)winrt::get_activation_factory<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>((__int64)&v4);
  winrt::impl::consume_Windows_System_IKnownUserPropertiesStatics<winrt::Windows::System::IKnownUserPropertiesStatics>::GuestHost(
    v2,
    a1);
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&v4);
  return a1;
}

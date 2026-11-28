/*
 * XREFs of ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z @ 0x18007FBDC
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1800814D0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180081AD0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@XZ @ 0x18007E6A8 (--$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInState_ea_18007E6A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::System::Internal::UserManager::GetHandleForUser(
        const struct winrt::Windows::System::User *a1)
{
  _QWORD *v2; // rax
  int v3; // eax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = (_QWORD *)winrt::get_activation_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>((__int64)&v5);
  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*v2 + 136LL))(*v2, *(_QWORD *)a1, &v6);
  if ( v3 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v3);
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v5);
  return v6;
}

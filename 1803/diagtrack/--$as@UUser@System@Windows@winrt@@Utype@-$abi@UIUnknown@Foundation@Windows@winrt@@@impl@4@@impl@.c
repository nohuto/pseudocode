/*
 * XREFs of ??$as@UUser@System@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@4@@impl@winrt@@YA?AUUser@System@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@01@@Z @ 0x18007D5EC
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1800814D0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180081AD0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::as<winrt::Windows::System::User,winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *))
{
  int v3; // eax

  *a1 = 0LL;
  v3 = (**a2)(a2, &winrt::impl::guid<winrt::Windows::System::IUser>::value, a1);
  if ( v3 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v3);
  return a1;
}

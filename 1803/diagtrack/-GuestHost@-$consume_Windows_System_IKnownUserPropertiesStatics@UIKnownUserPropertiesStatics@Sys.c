/*
 * XREFs of ?GuestHost@?$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180080A20
 * Callers:
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA?AUhstring@4@XZ @ 0x180080A98 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA-AUhstring@4@XZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_System_IKnownUserPropertiesStatics<winrt::Windows::System::IKnownUserPropertiesStatics>::GuestHost(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // eax

  *a2 = 0LL;
  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v3);
  return a2;
}

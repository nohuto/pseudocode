/*
 * XREFs of ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800C72C8
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x1800C5064 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Flighting_IClientAttributes<winrt::Windows::Internal::Flighting::IClientAttributes>::ToUriQueryString(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // eax

  *a2 = 0LL;
  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 56LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v3);
  return a2;
}

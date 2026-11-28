/*
 * XREFs of ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@AEBU43@@Z @ 0x1800C6390
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5DE4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::consume_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  char v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  v5 = *a1;
  v9 = 0LL;
  if ( v5 )
  {
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
      v5,
      &winrt::impl::guid<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::value,
      &v9);
    v5 = v9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v5 + 80LL))(v5, *a2, *a3, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v6);
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v9);
  return v8;
}

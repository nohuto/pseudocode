/*
 * XREFs of ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800EA72C
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EA4D4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::consume_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3)
{
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // r9
  __int64 v6; // rcx
  signed int v7; // eax
  char v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v5 = *a1;
  v6 = 0LL;
  v10 = 0LL;
  if ( v5 )
  {
    (**v5)(
      v5,
      &winrt::impl::guid_storage<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::value,
      &v10);
    v6 = v10;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v6 + 80LL))(v6, *a2, *a3, &v9);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  if ( v10 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
  return v9;
}

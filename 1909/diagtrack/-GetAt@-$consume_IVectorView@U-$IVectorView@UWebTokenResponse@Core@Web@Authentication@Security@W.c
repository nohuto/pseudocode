/*
 * XREFs of ?GetAt@?$consume_IVectorView@U?$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWebTokenResponse@Core@Web@Authentication@Security@45@@impl@winrt@@QEBA?AUWebTokenResponse@Core@Web@Authentication@Security@Windows@3@I@Z @ 0x1802498F8
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249980 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse>,winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse>::GetAt(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, 0LL, a2);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return a2;
}

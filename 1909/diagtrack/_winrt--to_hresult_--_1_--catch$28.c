/*
 * XREFs of _winrt::to_hresult_::_1_::catch$28 @ 0x1800939A2
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString_0 @ 0x18000CFA8 (SysFreeString_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x18003FE18 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18008E074 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z @ 0x18008E718 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z.c)
 */

void *__fastcall winrt::to_hresult_::_1_::catch_28(__int64 a1, __int64 a2)
{
  OLECHAR *v3; // rcx

  *(_QWORD *)(a2 + 168) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 120) + 8LL))(*(_QWORD *)(a2 + 120));
  *(_QWORD *)(a2 + 56) = *winrt::to_hstring<char const *,void>((_QWORD *)(a2 + 176), (const CHAR **)(a2 + 168));
  winrt::hresult_error::hresult_error(a2 + 32, winrt::impl::error_invalid_argument);
  winrt::hresult_error::to_abi(a2 + 32, *(_DWORD **)(a2 + 160));
  if ( *(_QWORD *)(a2 + 48) )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)(a2 + 48));
  v3 = *(OLECHAR **)(a2 + 32);
  if ( v3 )
  {
    SysFreeString_0(v3);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)(a2 + 176));
  return &loc_180093809;
}

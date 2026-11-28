/*
 * XREFs of _winrt::to_hresult_::_1_::catch$87 @ 0x1800830E1
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?to_abi@hresult_error@winrt@@QEBAJXZ @ 0x180032CD8 (-to_abi@hresult_error@winrt@@QEBAJXZ.c)
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18007E7E0 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??0hresult_error@winrt@@QEAA@JAEBUhstring@param@1@PEAUIUnknown@@@Z @ 0x18007F1C4 (--0hresult_error@winrt@@QEAA@JAEBUhstring@param@1@PEAUIUnknown@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

void *__fastcall winrt::to_hresult_::_1_::catch_87(__int64 a1, __int64 a2)
{
  struct IUnknown *v3; // r9
  OLECHAR *v4; // rcx
  HSTRING v5; // rcx

  *(_QWORD *)(a2 + 160) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 8LL))(*(_QWORD *)(a2 + 112));
  *(_QWORD *)(a2 + 56) = *winrt::to_hstring<char const *,void>((_QWORD *)(a2 + 168), (const CHAR **)(a2 + 160));
  winrt::hresult_error::hresult_error(
    (winrt::hresult_error *)(a2 + 32),
    -2147483637,
    (const struct winrt::param::hstring *)(a2 + 56),
    v3);
  *(_DWORD *)(a2 + 160) = winrt::hresult_error::to_abi((winrt::hresult_error *)(a2 + 32));
  if ( *(_QWORD *)(a2 + 48) )
    winrt::com_ptr<IAgileObject>::unconditional_release_ref(a2 + 48);
  v4 = *(OLECHAR **)(a2 + 32);
  if ( v4 )
  {
    SysFreeString(v4);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  v5 = *(HSTRING *)(a2 + 168);
  if ( v5 )
    WindowsDeleteString(v5);
  return &loc_180082FE4;
}

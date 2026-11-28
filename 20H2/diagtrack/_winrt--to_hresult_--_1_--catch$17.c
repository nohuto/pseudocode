/*
 * XREFs of _winrt::to_hresult_::_1_::catch$17 @ 0x1802BB0E3
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18012550C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x18015F1EC (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180163730 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x1801855D4 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z @ 0x180185AE4 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::to_hresult_::_1_::catch_17(__int64 a1, __int64 a2)
{
  int *v3; // rbx
  __int64 v4; // rax

  v3 = *(int **)(a2 + 96);
  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)(a2 + 56) = *winrt::to_hstring<char const *,void>((_QWORD *)(a2 + 160), (const CHAR **)(a2 + 152));
  v4 = winrt::hresult_error::hresult_error(a2 + 32, v3[7]);
  winrt::hresult_error::to_abi(v4, *(_DWORD **)(a2 + 144));
  winrt::hresult_error::~hresult_error((BSTR *)(a2 + 32));
  winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)(a2 + 160));
  return 0LL;
}

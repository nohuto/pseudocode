/*
 * XREFs of _winrt::to_hresult_::_1_::catch$28 @ 0x1801E0A8B
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString_0 @ 0x18011308C (SysFreeString_0.c)
 *     WindowsDeleteString_0 @ 0x180113431 (WindowsDeleteString_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x1801BB1F4 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x1801DB8D4 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z @ 0x1801DBC94 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z.c)
 */

__int64 __fastcall winrt::to_hresult_::_1_::catch_28(__int64 a1, __int64 a2)
{
  OLECHAR *v3; // rcx
  HSTRING v4; // rcx

  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 8LL))(*(_QWORD *)(a2 + 112));
  *(_QWORD *)(a2 + 56) = *(_QWORD *)winrt::to_hstring<char const *,void>((WCHAR *)(a2 + 160), (const CHAR **)(a2 + 152));
  winrt::hresult_error::hresult_error(a2 + 32, winrt::impl::error_invalid_argument);
  winrt::hresult_error::to_abi(a2 + 32, *(_DWORD **)(a2 + 144));
  if ( *(_QWORD *)(a2 + 48) )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a2 + 48));
  v3 = *(OLECHAR **)(a2 + 32);
  if ( v3 )
  {
    SysFreeString_0(v3);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  v4 = *(HSTRING *)(a2 + 160);
  if ( v4 )
    WindowsDeleteString_0(v4);
  return 0LL;
}

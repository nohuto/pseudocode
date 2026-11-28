/*
 * XREFs of ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x180209F3C
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$4 @ 0x1802C2C66 (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$4.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180125DB0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

__int64 __fastcall winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(__int64 a1)
{
  _BYTE *v1; // rax
  __int64 result; // rax

  v1 = *(_BYTE **)(a1 + 8);
  if ( v1 )
    *v1 = 1;
  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(_QWORD *)a1;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    result = 0LL;
  }
  if ( result )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1);
  return result;
}

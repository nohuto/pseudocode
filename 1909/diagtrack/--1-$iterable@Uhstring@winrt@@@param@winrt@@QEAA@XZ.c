/*
 * XREFs of ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x18017CE2C
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$4 @ 0x18017DE65 (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$4.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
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
    return winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)a1);
  return result;
}

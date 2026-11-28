/*
 * XREFs of _winrt::impl::make_marshaler_::_2_::marshaler::Release @ 0x18009BD80
 * Callers:
 *     <none>
 * Callees:
 *     ??_Gmarshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@23@PEAPEAX@Z@QEAAPEAXI@Z @ 0x1800987FC (--_Gmarshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winr.c)
 */

__int64 __fastcall winrt::impl::make_marshaler_::_2_::marshaler::Release(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    `winrt::impl::make_marshaler'::`2'::marshaler::`scalar deleting destructor'((__int64 *)a1);
  return v1;
}

/*
 * XREFs of ??_Gmarshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@23@PEAPEAX@Z@QEAAPEAXI@Z @ 0x1800987FC
 * Callers:
 *     _winrt::impl::make_marshaler_::_2_::marshaler::Release @ 0x18009BD80 (_winrt--impl--make_marshaler_--_2_--marshaler--Release.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 *__fastcall `winrt::impl::make_marshaler'::`2'::marshaler::`scalar deleting destructor'(__int64 *a1)
{
  __int64 *v2; // rcx

  v2 = a1 + 2;
  if ( *v2 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v2);
  if ( a1[1] )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(a1 + 1);
  operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}

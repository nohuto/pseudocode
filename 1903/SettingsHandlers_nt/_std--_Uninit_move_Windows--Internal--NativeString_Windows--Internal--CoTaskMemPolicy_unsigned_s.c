/*
 * XREFs of _std::_Uninit_move_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch$0 @ 0x18018C18F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 24LL )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(i);
  throw;
}

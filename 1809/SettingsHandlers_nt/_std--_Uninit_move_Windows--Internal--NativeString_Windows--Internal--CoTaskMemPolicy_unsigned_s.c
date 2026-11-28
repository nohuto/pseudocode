/*
 * XREFs of _std::_Uninit_move_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short________ptr64_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short________ptr64_std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch$0 @ 0x1801B82F7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001987C (_CxxThrowException_0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short________ptr64_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short________ptr64_std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 24LL )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(i);
  throw;
}

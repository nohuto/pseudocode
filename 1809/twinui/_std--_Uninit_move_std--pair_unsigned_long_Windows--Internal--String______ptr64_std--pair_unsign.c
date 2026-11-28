/*
 * XREFs of _std::_Uninit_move_std::pair_unsigned_long_Windows::Internal::String______ptr64_std::pair_unsigned_long_Windows::Internal::String______ptr64_std::allocator_std::pair_unsigned_long_Windows::Internal::String____std::pair_unsigned_long_Windows::Internal::String____::_1_::catch$2 @ 0x1801627BF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_unsigned_long_Windows::Internal::String______ptr64_std::pair_unsigned_long_Windows::Internal::String______ptr64_std::allocator_std::pair_unsigned_long_Windows::Internal::String____std::pair_unsigned_long_Windows::Internal::String____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  HSTRING *v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (HSTRING *)(v3 + 8);
    do
    {
      if ( *v4 )
        WindowsDeleteString(*v4);
      v4 += 2;
    }
    while ( v4 - 1 != *(HSTRING **)(a2 + 80) );
  }
  throw;
}

/*
 * XREFs of _std::_Uninit_move_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______::_1_::catch$3 @ 0x1802563B8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback________ptr64_std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback______::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 *v4; // rbx
  __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (__int64 *)(v3 + 8);
    do
    {
      v5 = *v4;
      if ( *v4 )
      {
        *v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v4 += 2;
    }
    while ( v4 - 1 != *(__int64 **)(a2 + 80) );
  }
  throw;
}

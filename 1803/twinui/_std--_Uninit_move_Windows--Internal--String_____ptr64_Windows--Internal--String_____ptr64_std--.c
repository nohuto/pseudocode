/*
 * XREFs of _std::_Uninit_move_Windows::Internal::String_____ptr64_Windows::Internal::String_____ptr64_std::allocator_Windows::Internal::String__Windows::Internal::String__::_1_::catch$0 @ 0x180109EA7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Windows::Internal::String_____ptr64_Windows::Internal::String_____ptr64_std::allocator_Windows::Internal::String__Windows::Internal::String__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 88); i != *(HSTRING **)(a2 + 80); ++i )
  {
    if ( *i )
      WindowsDeleteString(*i);
  }
  throw;
}

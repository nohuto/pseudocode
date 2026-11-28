/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_12923ba21941313c0cdd7ff94b9a0149___ @ 0x18008DEEC
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FB088 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     _lambda_12923ba21941313c0cdd7ff94b9a0149_::operator() @ 0x18008DFA8 (_lambda_12923ba21941313c0cdd7ff94b9a0149_--operator().c)
 */

char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_12923ba21941313c0cdd7ff94b9a0149___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // si
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v7 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    while ( !(unsigned __int8)lambda_12923ba21941313c0cdd7ff94b9a0149_::operator()(&v7, v5) )
    {
      v5 += 32LL;
      if ( v5 == a2 )
        return v3;
    }
    return 1;
  }
  return v3;
}

/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_7ba06dc095f72ea0d41df1c2b441fd22___ @ 0x18008D758
 * Callers:
 *     _lambda_12923ba21941313c0cdd7ff94b9a0149_::operator() @ 0x18008D7B8 (_lambda_12923ba21941313c0cdd7ff94b9a0149_--operator().c)
 * Callees:
 *     _lambda_7ba06dc095f72ea0d41df1c2b441fd22_::operator() @ 0x18008D86C (_lambda_7ba06dc095f72ea0d41df1c2b441fd22_--operator().c)
 */

char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_7ba06dc095f72ea0d41df1c2b441fd22___(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v3; // si
  __int64 v5; // rdi
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v7 = *a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    while ( !(unsigned __int8)lambda_7ba06dc095f72ea0d41df1c2b441fd22_::operator()(&v7, v5) )
    {
      v5 += 32LL;
      if ( v5 == a2 )
        return v3;
    }
    return 1;
  }
  return v3;
}

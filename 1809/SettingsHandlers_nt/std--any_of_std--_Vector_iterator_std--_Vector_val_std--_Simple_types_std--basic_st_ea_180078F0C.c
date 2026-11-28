/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_bef87e90fd6c390a298e5e11814b6ad1___ @ 0x180078F0C
 * Callers:
 *     _lambda_6cf6a7241ced038ab91e2332eeb21c90_::operator() @ 0x180078F6C (_lambda_6cf6a7241ced038ab91e2332eeb21c90_--operator().c)
 * Callees:
 *     _lambda_bef87e90fd6c390a298e5e11814b6ad1_::operator() @ 0x180079020 (_lambda_bef87e90fd6c390a298e5e11814b6ad1_--operator().c)
 */

char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_bef87e90fd6c390a298e5e11814b6ad1___(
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
    while ( !(unsigned __int8)lambda_bef87e90fd6c390a298e5e11814b6ad1_::operator()(&v7, v5) )
    {
      v5 += 32LL;
      if ( v5 == a2 )
        return v3;
    }
    return 1;
  }
  return v3;
}

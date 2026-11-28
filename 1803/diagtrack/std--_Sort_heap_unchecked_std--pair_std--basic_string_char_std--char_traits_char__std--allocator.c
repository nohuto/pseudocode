/*
 * XREFs of std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1AAC
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1B28 (std--_Sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 * Callees:
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A189C (std--_Pop_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int128 i; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 result; // rax

  v2 = a2;
  for ( i = (a2 - a1) * (__int128)0x6666666666666667LL; ; i = (v2 - a1) * (__int128)0x6666666666666667LL )
  {
    v5 = *((__int64 *)&i + 1) >> 4;
    result = v5 >> 63;
    if ( (__int64)((v5 >> 63) + v5) < 2 )
      break;
    std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      a1,
      v2);
    v2 -= 40LL;
  }
  return result;
}

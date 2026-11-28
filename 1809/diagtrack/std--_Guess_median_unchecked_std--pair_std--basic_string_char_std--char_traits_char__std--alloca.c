/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801F3D80
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801F4104 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_char_std--char_traits_char.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801F404C (std--_Med3_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rdx

  v4 = a3;
  v5 = (a3 - a1) / 40;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) >> 3;
    v7 = 40 * v6 + a1;
    std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      a1,
      v7,
      80 * v6 + a1);
    std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      a2 - v8,
      a2,
      v8 + a2);
    std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      v4 - v9,
      v4 - v10,
      v4);
    a1 = v7;
    a3 = v11;
  }
  return std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
           a1,
           a2,
           a3);
}

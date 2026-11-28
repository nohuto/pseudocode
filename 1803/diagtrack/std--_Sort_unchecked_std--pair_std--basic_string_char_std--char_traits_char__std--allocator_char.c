/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1B28
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1B28 (std--_Sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A493C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A10EC (std--_Insertion_sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allo.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A12D0 (std--_Make_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1460 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_char_std--char_traits_char.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1AAC (std--_Sort_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1B28 (std--_Sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 */

void __fastcall std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v7 = a1;
  v8 = (__int64)((unsigned __int128)((__int64)(a2 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v9 = (v8 >> 63) + v8;
  if ( v9 <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      &v11,
      v7,
      v4);
    v10 = 0x6666666666666667LL;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v10) = a4;
    if ( (__int64)(v11 - v7) / 40 >= (__int64)(v4 - v12) / 40 )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        v12,
        v4,
        a3,
        v10);
      v4 = v11;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        v7,
        v11,
        a3,
        v10);
      v7 = v12;
    }
    v9 = (__int64)(v4 - v7) / 40;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_9:
    if ( v9 >= 2 )
      std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        v7,
        v4);
  }
  else
  {
    std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      v7,
      v4,
      a4);
    std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      v7,
      v4);
  }
}

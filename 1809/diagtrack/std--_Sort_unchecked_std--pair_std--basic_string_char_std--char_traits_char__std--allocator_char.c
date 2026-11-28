/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FD0D0
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FD0D0 (std--_Sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FFD80 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801F4104 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_char_std--char_traits_char.c)
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FC9DC (std--_Insertion_sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allo.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FCB14 (std--_Make_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FD04C (std--_Sort_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FD0D0 (std--_Sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 */

int *__fastcall std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        int *a1,
        int *a2,
        __int64 a3,
        char a4)
{
  int *v4; // rdi
  int *v7; // rsi
  unsigned __int64 v8; // rdx
  int *result; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  int *v12; // [rsp+20h] [rbp-18h] BYREF
  int *v13; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v7 = a1;
  v8 = (__int64)((unsigned __int128)(((char *)a2 - (char *)a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  result = (int *)(v8 >> 63);
  v10 = (v8 >> 63) + v8;
  if ( v10 <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      (unsigned __int64 *)&v12,
      (unsigned __int64)v7,
      (unsigned __int64)v4);
    LOBYTE(v11) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( ((char *)v12 - (char *)v7) / 40 >= ((char *)v4 - (char *)v13) / 40 )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        v13,
        v4,
        a3,
        v11);
      v4 = v12;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        v7,
        v12,
        a3,
        v11);
      v7 = v13;
    }
    result = (int *)((unsigned __int64)((unsigned __int128)(((char *)v4 - (char *)v7) * (__int128)0x6666666666666667LL) >> 64) >> 63);
    v10 = ((char *)v4 - (char *)v7) / 40;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_9:
    if ( v10 >= 2 )
      return std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
               v7,
               v4);
  }
  else
  {
    std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      (__int64)v7,
      (__int64)v4,
      a4);
    return (int *)std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
                    (__int64)v7,
                    (__int64)v4);
  }
  return result;
}

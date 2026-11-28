/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198FE8
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198FE8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@XZ @ 0x18019ABDC (-GetSortedResults@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198990 (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198AC4 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198F6C (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198FE8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1460 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_char_std--char_traits_char.c)
 */

unsigned __int64 __fastcall std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v6 = a2 - a1;
  v8 = a1;
  v9 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  result = v9 >> 63;
  v11 = (v9 >> 63) + v9;
  if ( v11 <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(v6) = a4;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      &v13,
      v8,
      v4,
      v6);
    v12 = 0x6666666666666667LL;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v12) = a4;
    if ( (v13 - v8) / 40 >= (v4 - v14) / 40 )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        v14,
        v4,
        a3,
        v12);
      v4 = v13;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        v8,
        v13,
        a3,
        v12);
      v8 = v14;
    }
    result = (unsigned __int64)((unsigned __int128)((v4 - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    v11 = (v4 - v8) / 40;
  }
  while ( v11 > 32 );
  if ( v11 <= 32 )
  {
LABEL_9:
    if ( v11 >= 2 )
      return std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
               v8,
               v4);
  }
  else
  {
    std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      v8,
      v4,
      a4);
    return std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
             v8,
             v4);
  }
  return result;
}

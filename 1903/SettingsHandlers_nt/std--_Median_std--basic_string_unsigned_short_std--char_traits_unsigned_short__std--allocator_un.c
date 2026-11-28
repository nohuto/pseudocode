/*
 * XREFs of std::_Median_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005820C
 * Callers:
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058768 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 * Callees:
 *     std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058084 (std--_Med3_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 */

__int64 __fastcall std::_Median_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        _BYTE *a1,
        char *a2,
        char *a3)
{
  char *v3; // r15
  __int64 v4; // rax
  char *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  char *v9; // rbp

  v3 = a3;
  v4 = (a3 - a1) >> 5;
  v5 = a2;
  if ( v4 > 40 )
  {
    v6 = (v4 + 1) / 8;
    v7 = 32 * v6;
    v8 = v6 << 6;
    v9 = &a1[32 * v6];
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a1,
      v9,
      &a1[64 * v6]);
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v5[-v7],
      v5,
      &v5[v7]);
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v3[-v8],
      &v3[-v7],
      v3);
    a3 = &v3[-v7];
    a2 = v5;
    a1 = v9;
  }
  return std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
           a1,
           a2,
           a3);
}

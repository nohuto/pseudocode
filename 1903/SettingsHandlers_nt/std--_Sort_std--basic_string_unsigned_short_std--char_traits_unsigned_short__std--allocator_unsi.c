/*
 * XREFs of std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058570
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058570 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x180059EC8 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____ @ 0x180057E20 (std--_Insertion_sort1_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 *     std::_Make_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180057FBC (std--_Make_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058570 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     std::_Sort_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005869C (std--_Sort_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058768 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 */

void __fastcall std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  v6 = (a2 - a1) >> 5;
  v7 = a2;
  v8 = a1;
  if ( v6 <= 32 )
    goto LABEL_11;
  do
  {
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v10,
      v8,
      v7,
      a4);
    LOBYTE(v9) = v4;
    v5 = v5 / 2 / 2 + v5 / 2;
    if ( (__int64)((v10 - v8) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((v7 - v11) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
        v11,
        v7,
        v5,
        v9);
      v7 = v10;
    }
    else
    {
      std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
        v8,
        v10,
        v5,
        v9);
      v8 = v11;
    }
    v6 = (v7 - v8) >> 5;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_11:
    if ( v6 > 1 )
      std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
        v8,
        v7);
  }
  else
  {
    if ( (__int64)((v7 - v8) & 0xFFFFFFFFFFFFFFE0uLL) > 32 )
      std::_Make_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        v8,
        v7);
    LOBYTE(a3) = v4;
    std::_Sort_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      v8,
      v7,
      a3);
  }
}

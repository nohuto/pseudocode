/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A189C
 * Callers:
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1AAC (std--_Sort_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A182C (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--alloc.c)
 */

void __fastcall std::_Pop_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  int v4; // eax
  _OWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  if ( (a2 - a1) / 40 >= 2 )
  {
    v2 = *(_OWORD *)(a2 - 40);
    v3 = *(_OWORD *)(a2 - 24);
    *(_QWORD *)(a2 - 24) = 0LL;
    *(_QWORD *)(a2 - 16) = 15LL;
    *(_BYTE *)(a2 - 40) = 0;
    v4 = *(_DWORD *)(a2 - 8);
    v5[0] = v2;
    v6 = v4;
    v5[1] = v3;
    std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
      a1,
      a2 - 40,
      a2 - 40,
      (__int64)v5);
    std::string::_Tidy_deallocate((__int64)v5);
  }
}

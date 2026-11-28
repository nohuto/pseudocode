/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A12D0
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1B28 (std--_Sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801A1708 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_char_std--char_traits_char__std--alloca.c)
 */

void __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  int v12; // [rsp+20h] [rbp-58h]
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-28h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  v6 = ((unsigned __int64)v3 >> 63) + (v3 >> 4);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = a1 + 8 * (v7 + 4 * v7 + 3);
    do
    {
      v8 -= 40LL;
      LOBYTE(v12) = a3;
      v9 = *(_OWORD *)(v8 - 24);
      --v7;
      v10 = *(_OWORD *)(v8 - 8);
      *(_QWORD *)(v8 - 8) = 0LL;
      *(_QWORD *)v8 = 15LL;
      *(_BYTE *)(v8 - 24) = 0;
      v11 = *(_DWORD *)(v8 + 8);
      v13[0] = v9;
      v14 = v11;
      v13[1] = v10;
      std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        a1,
        v7,
        v6,
        v13,
        v12);
      std::string::_Tidy_deallocate((__int64)v13);
    }
    while ( v7 > 0 );
  }
}

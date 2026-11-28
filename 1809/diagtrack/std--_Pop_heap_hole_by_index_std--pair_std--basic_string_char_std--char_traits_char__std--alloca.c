/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FCBF4
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FCB14 (std--_Make_heap_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1801FCD20 (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--alloc.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v7; // r10
  __int64 i; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 result; // rax

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; *(_DWORD *)(v11 + 32) = *(_DWORD *)(a1 + 40 * i + 32) )
  {
    i = 2 * i + 2 - (*(_DWORD *)(a1 + 80 * i + 72) < *(_DWORD *)(a1 + 80 * i + 112));
    v11 = a1 + 40 * v7;
    std::string::operator=((_OWORD *)v11, a1 + 40 * i);
    v7 = i;
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v12 = a1 + 40 * a3;
    v13 = a1 + 40 * v7;
    std::string::operator=((_OWORD *)v13, v12 - 40);
    v7 = a3 - 1;
    *(_DWORD *)(v13 + 32) = *(_DWORD *)(v12 - 8);
  }
  if ( a2 < v7 )
  {
    do
    {
      v14 = (v7 - 1) >> 1;
      v15 = a1 + 40 * v14;
      if ( *(_DWORD *)(v15 + 32) <= *(_DWORD *)(a4 + 32) )
        break;
      v16 = a1 + 40 * v7;
      std::string::operator=((_OWORD *)v16, a1 + 40 * v14);
      v7 = v14;
      *(_DWORD *)(v16 + 32) = *(_DWORD *)(v15 + 32);
    }
    while ( a2 < v14 );
  }
  v17 = a1 + 40 * v7;
  std::string::operator=((_OWORD *)v17, a4);
  result = *(unsigned int *)(a4 + 32);
  *(_DWORD *)(v17 + 32) = result;
  return result;
}

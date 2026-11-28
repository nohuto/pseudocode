/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198AC4
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198FE8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198BA0 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 */

unsigned __int64 __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  unsigned __int64 result; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // eax
  int v13; // [rsp+20h] [rbp-68h]
  _OWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+50h] [rbp-38h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  result = (unsigned __int64)v3 >> 63;
  v7 = ((unsigned __int64)v3 >> 63) + (v3 >> 4);
  v8 = v7 >> 1;
  if ( v7 >> 1 > 0 )
  {
    v9 = a1 + 8 * (v8 + 4 * v8 + 3);
    do
    {
      v9 -= 40LL;
      LOBYTE(v13) = a3;
      v10 = *(_OWORD *)(v9 - 24);
      --v8;
      v11 = *(_OWORD *)(v9 - 8);
      *(_QWORD *)(v9 - 8) = 0LL;
      *(_QWORD *)v9 = 7LL;
      *(_WORD *)(v9 - 24) = 0;
      v12 = *(_DWORD *)(v9 + 8);
      v14[0] = v10;
      v15 = v12;
      v14[1] = v11;
      std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        a1,
        v8,
        v7,
        v14,
        v13);
      result = std::wstring::_Tidy_deallocate((__int64)v14);
    }
    while ( v8 > 0 );
  }
  return result;
}

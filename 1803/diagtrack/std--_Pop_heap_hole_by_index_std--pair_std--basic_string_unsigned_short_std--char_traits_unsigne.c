/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198BA0
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198AC4 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180198CC4 (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsign.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v8; // r12
  __int64 i; // r14
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 result; // rax

  v5 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v5; *(_DWORD *)(v11 + 32) = *(_DWORD *)(a1 + 40 * i + 32) )
  {
    v10 = 2 * i + 2;
    i = 2 * i + 1;
    if ( *(_DWORD *)(a1 + 40 * v10 + 32) <= *(_DWORD *)(a1 + 40 * v10 - 8) )
      i = v10;
    v11 = a1 + 40 * a2;
    std::wstring::operator=((_OWORD *)v11, a1 + 40 * i);
    a2 = i;
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v12 = a1 + 40 * a3;
    v13 = a1 + 40 * a2;
    std::wstring::operator=((_OWORD *)v13, v12 - 40);
    a2 = a3 - 1;
    *(_DWORD *)(v13 + 32) = *(_DWORD *)(v12 - 8);
  }
  if ( v8 < a2 )
  {
    do
    {
      v14 = (a2 - 1) >> 1;
      v15 = a1 + 40 * v14;
      if ( *(_DWORD *)(v15 + 32) <= *(_DWORD *)(a4 + 32) )
        break;
      v16 = a1 + 40 * a2;
      std::wstring::operator=((_OWORD *)v16, a1 + 40 * v14);
      a2 = v14;
      *(_DWORD *)(v16 + 32) = *(_DWORD *)(v15 + 32);
    }
    while ( v8 < v14 );
  }
  v17 = a1 + 40 * a2;
  std::wstring::operator=((_OWORD *)v17, a4);
  result = *(unsigned int *)(a4 + 32);
  *(_DWORD *)(v17 + 32) = result;
  return result;
}

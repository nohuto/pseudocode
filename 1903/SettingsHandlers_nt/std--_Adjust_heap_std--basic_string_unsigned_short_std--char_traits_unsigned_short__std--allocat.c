/*
 * XREFs of std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180057A48
 * Callers:
 *     std::_Make_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180057FBC (std--_Make_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     std::_Sort_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005869C (std--_Sort_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 * Callees:
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x180059148 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rsi
  __int64 i; // rbp
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  char v14[32]; // [rsp+38h] [rbp-80h] BYREF
  char v15[96]; // [rsp+58h] [rbp-60h] BYREF

  v6 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    v10 = std::wstring::wstring(v14, a1 + 32 * i - 32);
    v11 = std::wstring::wstring(v15, a1 + 32 * i);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v12, v11, v10) )
      --i;
    std::wstring::assign(a1 + 32 * v6, a1 + 32 * i);
    v6 = i;
  }
  if ( i == a3 )
  {
    std::wstring::assign(a1 + 32 * v6, 32 * a3 + a1 - 32);
    v6 = a3 - 1;
  }
  return std::_Push_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
           a1,
           v6,
           a2,
           a4);
}

/*
 * XREFs of std::_Push_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005848C
 * Callers:
 *     std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180057A48 (std--_Adjust_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocat.c)
 * Callees:
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x180059148 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Push_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v8; // rax
  bool i; // cc
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  char v15[32]; // [rsp+28h] [rbp-70h] BYREF
  char v16[40]; // [rsp+48h] [rbp-50h] BYREF

  v6 = a2;
  v8 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v13 )
  {
    v13 = v8;
    if ( !i )
      break;
    v10 = std::wstring::wstring(v15, a4);
    v11 = std::wstring::wstring(v16, a1 + 32 * v13);
    if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v12, v11, v10) )
      break;
    std::wstring::assign(32 * v6 + a1, a1 + 32 * v13);
    v6 = v13;
    v8 = (v13 - 1) / 2;
  }
  return std::wstring::assign(32 * v6 + a1, a4);
}

/*
 * XREFs of std::_Make_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005848C
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058A40 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180057F18 (std--_Adjust_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocat.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AF110 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Make_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rdi
  void *v6[4]; // [rsp+38h] [rbp-40h] BYREF

  v3 = (a2 - a1) >> 5;
  v4 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v5 = a1 + 32 * (v3 / 2);
    do
    {
      --v4;
      v5 -= 32LL;
      std::wstring::wstring(v6, v5);
      std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        a1,
        v4,
        v3,
        (__int64)v6);
      std::wstring::~wstring(v6);
    }
    while ( v4 > 0 );
  }
}

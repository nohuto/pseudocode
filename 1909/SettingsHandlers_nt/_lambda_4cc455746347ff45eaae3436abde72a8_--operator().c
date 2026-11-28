/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x180059618
 * Callers:
 *     std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180057F18 (std--_Adjust_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocat.c)
 *     std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____ @ 0x1800582F0 (std--_Insertion_sort1_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 *     std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058554 (std--_Med3_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     std::_Push_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005895C (std--_Push_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058C38 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x18005BB50 (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CF9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, void **a2, void **a3)
{
  _BOOL8 v5; // rbx
  void *v7[4]; // [rsp+38h] [rbp-48h] BYREF
  void *v8[4]; // [rsp+58h] [rbp-28h] BYREF

  v8[3] = (void *)7;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  v7[3] = (void *)7;
  v7[2] = 0LL;
  LOWORD(v7[0]) = 0;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, v8);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, v7);
  v5 = (int)std::wstring::compare(v8, v7) < 0;
  std::wstring::~wstring(v7);
  std::wstring::~wstring(v8);
  std::wstring::~wstring(a2);
  std::wstring::~wstring(a3);
  return v5;
}

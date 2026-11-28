/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___ @ 0x1801F4554
 * Callers:
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___ @ 0x1801F4600 (std--_Sort_heap_unchecked_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long___lambda_1dd2450df5580bb6aa0f0190a274a033___ @ 0x1801F44DC (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std-.c)
 */

unsigned __int64 __fastcall std::_Pop_heap_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v3 = a2 - a1;
  result = (unsigned __int64)((unsigned __int128)(v3 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v3 / 40 >= 2 )
  {
    v5 = *(_OWORD *)(a2 - 40);
    v6 = *(_OWORD *)(a2 - 24);
    *(_QWORD *)(a2 - 24) = 0LL;
    *(_QWORD *)(a2 - 16) = 7LL;
    *(_WORD *)(a2 - 40) = 0;
    v8 = *(_DWORD *)(a2 - 8);
    v7[0] = v5;
    v7[1] = v6;
    std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long___lambda_1dd2450df5580bb6aa0f0190a274a033___(
      a1,
      a2 - 40,
      a2 - 40,
      (__int64)v7);
    return std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return result;
}

/*
 * XREFs of ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810
 * Callers:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_for__lambda_3fa8b2c8193a0f3144fc4b1b8f243931__wchar_t_const_____ptr64_ @ 0x18003935C (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Reallocate_for__.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_for__lambda_b316f76599580dcfa601a433435bf0fe__wchar_t_ @ 0x18003FDB8 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18003FDB8.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_07b002202a580d07f308bf60d51244b2__unsigned___int64_unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18003FE84 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Reallocate_grow_.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_19662282d61fd793232134d409f2e084___ @ 0x18003FFC4 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18003FFC4.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_1dfe18491bcca09701d8ccb01d0b0af4__wchar_t_const_____ptr64_unsigned___int64_ @ 0x1800400A0 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_1800400A0.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_a3050a43f3157934f354774ab3dd2e02__unsigned___int64_wchar_t_ @ 0x1800401BC (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_1800401BC.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_25953b27f3c43b57ba59f021c7f225c5__wchar_t_ @ 0x18005D3A8 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18005D3A8.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18005D4AC (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_18005D4AC.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_51c4cb9729979bd953fe6d1bff5c73b0__unsigned___int64_unsigned___int64_wchar_t_ @ 0x180121334 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_180121334.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_5a588349b35c22fd7d4bd62964cc7d8e__unsigned___int64_unsigned___int64_unsigned___int64_wchar_t_ @ 0x1801750EC (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_1801750EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx

  v2 = a2 | 7;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    return 0x7FFFFFFFFFFFFFFELL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v3 >> 1;
  if ( v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
    return 0x7FFFFFFFFFFFFFFELL;
  if ( v2 < v4 + v3 )
    return v4 + v3;
  return v2;
}

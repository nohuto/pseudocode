/*
 * XREFs of ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180121DF0
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121F30 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c___ @ 0x180121420 (std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____std--a.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180125858 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(
        __int64 a1,
        unsigned __int8 a2)
{
  char **v4; // r14
  __int64 v5; // rdx
  unsigned __int64 result; // rax
  const wchar_t *v7; // rsi
  char *v8; // rdi
  char *v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  char v12[32]; // [rsp+38h] [rbp-50h] BYREF

  v4 = (char **)(a1 + 136);
  v5 = *(_QWORD *)(a1 + 136);
  result = (*(_QWORD *)(a1 + 144) - v5) >> 5;
  v7 = L"<Null>";
  if ( a2 >= result )
  {
    if ( a2 >= 0x20u )
      return result;
    std::wstring::wstring(v12, L"<Null>");
    std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c___(
      v4,
      (unsigned int)a2 + 1);
    std::wstring::_Tidy_deallocate((__int64)v12);
    v5 = *(_QWORD *)(a1 + 136);
  }
  v8 = (char *)(v5 + 32LL * a2);
  v9 = v8;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v9 = *(char **)v8;
  if ( *((_QWORD *)v8 + 2) == 6LL )
  {
    v10 = 6LL;
    v11 = v9 - (char *)L"<Null>";
    do
    {
      if ( *(const wchar_t *)((char *)v7 + v11) != *v7 )
        break;
      ++v7;
      --v10;
    }
    while ( v10 );
  }
  return Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(v8);
}

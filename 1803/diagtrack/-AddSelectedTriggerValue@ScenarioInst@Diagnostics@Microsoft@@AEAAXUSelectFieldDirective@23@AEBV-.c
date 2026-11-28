/*
 * XREFs of ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F5CC4
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F5DF4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___ @ 0x1800F541C (std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_uns.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@VMultiSelector@EnumDetails@23@@Z @ 0x1800F7E64 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rdx
  unsigned __int64 result; // rax
  const wchar_t *v7; // rsi
  char *v8; // rdi
  char *v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-68h] BYREF
  char v13[32]; // [rsp+38h] [rbp-50h] BYREF

  v12[2] = -2LL;
  v4 = (__int64 *)(a1 + 128);
  v5 = *(_QWORD *)(a1 + 128);
  result = (*(_QWORD *)(a1 + 136) - v5) >> 5;
  v7 = L"<Null>";
  if ( a2 >= result )
  {
    if ( a2 >= 0x20u )
      return result;
    std::wstring::wstring(v13, L"<Null>");
    v12[0] = v4;
    v12[1] = v13;
    std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___(
      v4,
      (unsigned int)a2 + 1,
      (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v13);
    v5 = *(_QWORD *)(a1 + 128);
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

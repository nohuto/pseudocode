/*
 * XREFs of _lambda_d0f852d6abd0143397342ce06070c4ae_::operator() @ 0x18014C3A8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d0f852d6abd0143397342ce06070c4ae__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x18014EB20 (std--_Func_impl_no_alloc__lambda_d0f852d6abd0143397342ce06070c4ae__bool_std--basic__ea_18014EB20.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180034580 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d0f852d6abd0143397342ce06070c4ae_::operator()(unsigned __int8 **a1, __int64 *a2)
{
  __int64 *v2; // rbx
  char v5[32]; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( std::wstring::find(a2, (unsigned __int16 *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames)[**a1], 0LL) != -1 )
  {
    if ( (unsigned __int64)v2[3] >= 8 )
      v2 = (__int64 *)*v2;
    std::wstring::wstring(v5, v2);
    std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)a1[1], (__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v5);
  }
  return 1;
}

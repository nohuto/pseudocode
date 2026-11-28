/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_9d282e64a5efe308f276131de6c6a649__void_ @ 0x18012D198
 * Callers:
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@5@@Z @ 0x1801313B0 (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambda_9d282e64a5efe308f276131de6c6a649___ @ 0x18012DB90 (std--_Global_new_std--_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_9d282e64a5efe308f276131de6c6a649__void_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 56) = std::_Global_new_std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambda_9d282e64a5efe308f276131de6c6a649___(a2);
  std::wstring::_Tidy_deallocate(a2 + 8);
  return a1;
}

/*
 * XREFs of _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::catch$35 @ 0x18009D534
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXXZ@2@0@Z @ 0x1800A198C (-_Destroy@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@AEA.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_void___std::allocator_std::function_void___cdecl_void______::_Emplace_reallocate_std::function_void___cdecl_void_____::_1_::catch_35(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::function<void (void)>>::_Destroy(a1, *(_QWORD *)(a2 + 160), *(_QWORD *)(a2 + 48));
  std::_Deallocate<16,0>(*(void **)(a2 + 56), (const struct std::nothrow_t *)(*(_QWORD *)(a2 + 168) << 6));
  throw;
}

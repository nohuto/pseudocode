/*
 * XREFs of _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&___ptr64__::_1_::catch$33 @ 0x180095E69
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAXPEAV?$function@$$A6AX_N@Z@2@0@Z @ 0x18009C5E8 (-_Destroy@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@@std@.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_unsigned_long___std::allocator_std::function_void___cdecl_unsigned_long______::_Emplace_reallocate_std::function_void___cdecl_unsigned_long___const_____ptr64__::_1_::catch_33(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::function<void (bool)>>::_Destroy(a1, *(_QWORD *)(a2 + 160), *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (const struct std::nothrow_t *)(*(_QWORD *)(a2 + 168) << 6));
  throw;
}

/*
 * XREFs of ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x180084A3C
 * Callers:
 *     ??$construct@V?$function@$$A6AXXZ@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXXZ@std@@@1@QEAV?$function@$$A6AXXZ@1@$$QEAV31@@Z @ 0x180083F3C (--$construct@V-$function@$$A6AXXZ@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$function.c)
 *     ??$make_unique@VConditionalTimer@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@$0A@@std@@YA?AV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV?$function@$$A6AXXZ@0@@Z @ 0x180084158 (--$make_unique@VConditionalTimer@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800B011C (--0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x180082A74 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (void)>::function<void (void)>(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  std::_Func_class<void,>::_Reset_move(a1, a2);
  return a1;
}

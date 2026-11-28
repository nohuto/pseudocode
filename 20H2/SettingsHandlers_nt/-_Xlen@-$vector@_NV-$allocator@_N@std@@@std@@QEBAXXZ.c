/*
 * XREFs of ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x1800D5AC8
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D75C4 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180238C9C (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __noreturn std::vector<bool>::_Xlen()
{
  std::_Xlength_error("vector<bool> too long");
}

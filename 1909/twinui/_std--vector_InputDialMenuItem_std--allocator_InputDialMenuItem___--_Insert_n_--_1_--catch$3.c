/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3 @ 0x180295852
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x180283080 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::vector<InputDialMenuItem>::_Destroy(
    a1,
    (void **)(*(_QWORD *)(a2 + 368) + 168LL),
    (void **)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL) + 168LL));
  throw;
}

/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3 @ 0x180296A72
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1802842A0 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_3(
        std::vector<InputDialMenuItem> *a1,
        __int64 a2)
{
  std::vector<InputDialMenuItem>::_Destroy(
    a1,
    (InputDialMenuItem *)(*(_QWORD *)(a2 + 368) + 168LL),
    (InputDialMenuItem *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL) + 168LL));
  throw;
}

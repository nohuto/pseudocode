/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3 @ 0x1802A1ABC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x18028FA7C (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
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

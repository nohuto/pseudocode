/*
 * XREFs of _std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::catch$0 @ 0x18028B78E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027E97C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 88); i != *(void ***)(a2 + 80); i += 21 )
    InputDialMenuItem::~InputDialMenuItem(i);
  throw;
}

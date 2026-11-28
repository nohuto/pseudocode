/*
 * XREFs of _std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem____::_1_::catch$1 @ 0x180297CB7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 104); i != *(InputDialMenuItem **)(a2 + 96); ++i )
    InputDialMenuItem::~InputDialMenuItem(i);
  throw;
}

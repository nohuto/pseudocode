/*
 * XREFs of ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x18028FA7C
 * Callers:
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch$0 @ 0x1802961D7 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_std--_Vector_iterato.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2 @ 0x1802A1A2F (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$2.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3 @ 0x1802A1ABC (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$3.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Destroy(
        std::vector<InputDialMenuItem> *this,
        InputDialMenuItem *_First,
        InputDialMenuItem *_Last)
{
  InputDialMenuItem *v4; // rbx

  if ( _First != _Last )
  {
    v4 = _First;
    do
      InputDialMenuItem::~InputDialMenuItem(v4++);
    while ( v4 != _Last );
  }
}

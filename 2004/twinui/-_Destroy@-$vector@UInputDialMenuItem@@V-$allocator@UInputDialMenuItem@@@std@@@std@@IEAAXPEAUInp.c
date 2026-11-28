/*
 * XREFs of ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x18025FC4C
 * Callers:
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch$0 @ 0x1802552CC (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_std--_Vector_iterato.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2 @ 0x1802615C4 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$2.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3 @ 0x180261657 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$3.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180259600 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v4);
      v4 += 21;
    }
    while ( v4 != a3 );
  }
}

/*
 * XREFs of ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FE3A4
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x180207F28 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1801F0520 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        InputDialMenuItem *this,
        __int64 a2,
        const struct InputDialMenuItem *a3)
{
  InputDialMenuItem *v5; // rbx
  InputDialMenuItem *result; // rax
  void **i; // rbx
  InputDialMenuItem *v8; // [rsp+50h] [rbp+8h]

  v8 = this;
  v5 = this;
  try
  {
    while ( a2 )
    {
      result = InputDialMenuItem::InputDialMenuItem(v5, a3);
      --a2;
      v5 = (InputDialMenuItem *)((char *)v5 + 168);
      v8 = v5;
    }
  }
  catch ( ... )
  {
    for ( i = (void **)this; i != (void **)v8; i += 21 )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return result;
}

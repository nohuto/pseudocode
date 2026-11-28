/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028B728
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180289C44 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18027E7F4 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        struct InputDialMenuItem *a1,
        struct InputDialMenuItem *a2,
        InputDialMenuItem *a3)
{
  InputDialMenuItem *v3; // rsi
  InputDialMenuItem *result; // rax
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = (void **)a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      InputDialMenuItem::InputDialMenuItem(v3, a1);
      v3 = (InputDialMenuItem *)((char *)v3 + 168);
      v8 = (void **)v3;
      a1 = (struct InputDialMenuItem *)((char *)a1 + 168);
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = (void **)a3; i != v8; i += 21 )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return result;
}

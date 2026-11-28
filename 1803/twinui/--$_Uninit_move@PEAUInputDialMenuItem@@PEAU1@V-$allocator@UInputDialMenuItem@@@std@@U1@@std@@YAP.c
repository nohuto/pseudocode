/*
 * XREFs of ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801EFFB0
 * Callers:
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1801F6C60 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801FC518 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x180207F28 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1801F0484 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        __int64 a1,
        __int64 a2,
        InputDialMenuItem *a3)
{
  InputDialMenuItem *v3; // rbx
  __int64 v5; // rdi
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        InputDialMenuItem::InputDialMenuItem(v3, v5);
        v3 = (InputDialMenuItem *)((char *)v3 + 168);
        v8 = v3;
        v5 += 168LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (InputDialMenuItem *)((char *)i + 168) )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return v3;
}

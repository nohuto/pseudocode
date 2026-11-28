/*
 * XREFs of ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18028D134
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18028AE64 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x18028C498 (--$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z.c)
 */

InputDialMenuItem *__fastcall std::rotate<InputDialMenuItem *>(
        InputDialMenuItem *_First,
        InputDialMenuItem *_Mid,
        InputDialMenuItem *_Last,
        __int64 *a4)
{
  if ( _First != _Mid && _Mid != _Last )
    std::_Rotate<InputDialMenuItem *,__int64,InputDialMenuItem>(_First, _Mid, _Last, a4);
  return &_First[_Last - _Mid];
}

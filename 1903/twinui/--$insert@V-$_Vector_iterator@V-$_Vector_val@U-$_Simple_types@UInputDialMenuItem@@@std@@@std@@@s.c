/*
 * XREFs of ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18028CDB4
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18028AE64 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        std::vector<InputDialMenuItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Where,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Last)
{
  signed __int64 v7; // rbx
  std::forward_iterator_tag v9; // [rsp+20h] [rbp-18h]

  v7 = _Where._Ptr - this->_Myfirst;
  std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
    this,
    _Where,
    _First,
    _Last,
    v9);
  result->_Ptr = &this->_Myfirst[v7];
  return result;
}

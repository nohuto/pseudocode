/*
 * XREFs of ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x18029E08C
 * Callers:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18029E120 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x1802A1114 (-_GetItemById@MenuSection@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialM.c)
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x1802A3FE4 (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA-AV-$_Vecto.c)
 */

__int64 __fastcall MenuSection::RemoveTool(MenuSection *this, const unsigned int *itemId)
{
  bool found; // [rsp+40h] [rbp+18h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > itemIterator; // [rsp+48h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x73u,
    "Remove Tool");
  found = 0;
  MenuSection::_GetItemById(this, &itemIterator, itemId, &found);
  if ( found )
  {
    std::vector<InputDialMenuItem>::erase(
      &this->_sectionToolList,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *)&found,
      itemIterator.std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >);
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialcustomizedappstate.cpp",
      "na",
      0x79u,
      "Tool Removed");
  }
  return 0LL;
}

/*
 * XREFs of ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1802908B8
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x1802909BC (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18029664C (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 */

__int64 __fastcall MenuSection::AddTool(MenuSection *this, const InputDialMenuItem *item, unsigned int insertionIndex)
{
  __int64 v3; // rsi
  std::vector<InputDialMenuItem> *p_sectionToolList; // rdi
  signed __int64 v6; // rbx
  unsigned __int64 v7; // r9
  const char *v8; // r9
  void *retaddr; // [rsp+58h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > result; // [rsp+60h] [rbp+8h] BYREF

  v3 = insertionIndex;
  p_sectionToolList = &this->_sectionToolList;
  v6 = this->_sectionToolList._Mylast - this->_sectionToolList._Myfirst;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x59u,
    "Add Tool: Section size = %d, Insertion index = %d",
    v6,
    insertionIndex);
  if ( (unsigned int)v3 <= (unsigned int)v6 )
  {
    try
    {
      std::vector<InputDialMenuItem>::_Insert_n(
        p_sectionToolList,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >)&p_sectionToolList->_Myfirst[v3],
        v7,
        item);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             0x66u,
                             "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v8);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x6Au,
      "Add Tool: Out of Range Insertion");
  }
  return 0LL;
}

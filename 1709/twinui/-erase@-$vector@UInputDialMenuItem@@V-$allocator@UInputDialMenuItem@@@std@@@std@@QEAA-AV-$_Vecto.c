/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x1802A3FE4
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x18029E08C (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18029A260 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall std::vector<InputDialMenuItem>::erase(
        std::vector<InputDialMenuItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Where)
{
  InputDialMenuItem *Mylast; // rbp
  InputDialMenuItem *i; // rdi
  InputDialMenuItem *v8; // rbp
  InputDialMenuItem *j; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *v10; // rax

  Mylast = this->_Mylast;
  for ( i = _Where._Ptr + 1; i != Mylast; ++i )
    InputDialMenuItem::operator=(i - 1, i);
  v8 = this->_Mylast;
  for ( j = v8 - 1; j != v8; ++j )
    InputDialMenuItem::~InputDialMenuItem(j);
  --this->_Mylast;
  v10 = result;
  result->_Ptr = _Where._Ptr;
  return v10;
}

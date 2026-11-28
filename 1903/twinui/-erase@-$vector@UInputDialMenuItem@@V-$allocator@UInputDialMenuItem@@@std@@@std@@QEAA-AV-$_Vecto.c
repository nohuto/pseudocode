/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x180298A90
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x180292D80 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18028F330 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall std::vector<InputDialMenuItem>::erase(
        std::vector<InputDialMenuItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Where)
{
  InputDialMenuItem *Mylast; // rdi
  InputDialMenuItem *v4; // rsi
  InputDialMenuItem *v8; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *v9; // rax

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    do
    {
      InputDialMenuItem::operator=(v4 - 1, v4);
      ++v4;
    }
    while ( v4 != Mylast );
    Mylast = this->_Mylast;
  }
  v8 = Mylast - 1;
  do
    InputDialMenuItem::~InputDialMenuItem(v8++);
  while ( v8 != Mylast );
  --this->_Mylast;
  v9 = result;
  result->_Ptr = _Where._Ptr;
  return v9;
}

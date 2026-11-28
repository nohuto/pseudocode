/*
 * XREFs of ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x180296058
 * Callers:
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x180291EA0 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x180292D80 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     <none>
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall MenuSection::_GetItemById(
        MenuSection *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        const unsigned int *itemId,
        bool *found)
{
  InputDialMenuItem *Mylast; // r10
  InputDialMenuItem *i; // rax

  Mylast = this->_sectionToolList._Mylast;
  for ( i = this->_sectionToolList._Myfirst; i != Mylast; ++i )
  {
    if ( *itemId == i->Id )
      break;
  }
  result->_Ptr = i;
  *found = i != Mylast;
  return result;
}

/*
 * XREFs of ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x180446A04
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180446A94 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000DEF4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::clear(std::vector<bond::StructDef> *this)
{
  bond::StructDef *Mylast; // rbp
  bond::StructDef *Myfirst; // rbx
  bond::TypeDef *m_value; // rsi

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  if ( this->_Myfirst != Mylast )
  {
    do
    {
      std::vector<bond::FieldDef>::_Tidy(&Myfirst->fields);
      m_value = Myfirst->base_def.m_value;
      if ( m_value )
      {
        bond::TypeDef::~TypeDef(Myfirst->base_def.m_value);
        operator delete(m_value);
        Myfirst->base_def.m_value = 0LL;
      }
      bond::Metadata::~Metadata(&Myfirst->metadata);
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    Myfirst = this->_Myfirst;
  }
  this->_Mylast = Myfirst;
}

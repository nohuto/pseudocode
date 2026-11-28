/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x180007FF4
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x180006AE0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x1800DC9DD (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000DEF4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::_Tidy(std::vector<bond::StructDef> *this)
{
  bond::StructDef *Myfirst; // rbx
  bond::StructDef *Mylast; // rbp
  bond::TypeDef *m_value; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    if ( Myfirst != Mylast )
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
    operator delete(Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}

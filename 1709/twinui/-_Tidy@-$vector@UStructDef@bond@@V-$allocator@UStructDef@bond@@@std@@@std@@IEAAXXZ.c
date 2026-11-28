/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x18009E8C0
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18009B140 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x180114431 (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 *     ??1?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18015F98C (--1-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180087B80 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800B74A0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180160E44 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::StructDef>::_Tidy(std::vector<bond::StructDef> *this)
{
  bond::StructDef *Myfirst; // rbx
  bond::StructDef *Mylast; // rsi
  bond::TypeDef *m_value; // rbp

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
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
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}

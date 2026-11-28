/*
 * XREFs of ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180446948
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180446544 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::clear(std::vector<bond::FieldDef> *this)
{
  bond::FieldDef *Mylast; // r14
  bond::FieldDef *Myfirst; // rbx
  bond::TypeDef **p_m_value; // rdi
  bond::TypeDef *v5; // rbp
  bond::TypeDef *v6; // rbp

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  if ( this->_Myfirst != Mylast )
  {
    p_m_value = &Myfirst->type.element.m_value;
    do
    {
      v5 = p_m_value[2];
      if ( v5 )
      {
        bond::TypeDef::~TypeDef(p_m_value[2]);
        operator delete(v5);
        p_m_value[2] = 0LL;
      }
      v6 = *p_m_value;
      if ( *p_m_value )
      {
        bond::TypeDef::~TypeDef(*p_m_value);
        operator delete(v6);
        *p_m_value = 0LL;
      }
      bond::Metadata::~Metadata(&Myfirst->metadata);
      ++Myfirst;
      p_m_value += 30;
    }
    while ( Myfirst != Mylast );
    Myfirst = this->_Myfirst;
  }
  this->_Mylast = Myfirst;
}

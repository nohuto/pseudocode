/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x180006AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::TypeDef *m_value; // rdi
  bond::TypeDef *v3; // rdi

  m_value = this->root.key.m_value;
  if ( m_value )
  {
    bond::TypeDef::~TypeDef(this->root.key.m_value);
    operator delete(m_value);
    this->root.key.m_value = 0LL;
  }
  v3 = this->root.element.m_value;
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(this->root.element.m_value);
    operator delete(v3);
    this->root.element.m_value = 0LL;
  }
  std::vector<bond::StructDef>::_Tidy(&this->structs);
}

/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18044643C
 * Callers:
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x180446425 (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *this)
{
  bond::TypeDef *m_value; // rbx

  m_value = this->m_value;
  if ( m_value )
  {
    bond::TypeDef::~TypeDef(this->m_value);
    operator delete(m_value);
    this->m_value = 0LL;
  }
}

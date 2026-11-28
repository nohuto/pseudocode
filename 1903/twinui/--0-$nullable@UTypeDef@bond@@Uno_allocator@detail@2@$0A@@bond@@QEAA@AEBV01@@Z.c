/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180446268
 * Callers:
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1804463CC (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1804464E8 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1804463CC (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *this,
        const bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *src)
{
  bond::TypeDef *m_value; // rsi
  bond::TypeDef *v4; // rbx
  bond::TypeDef *v5; // rax
  bond::TypeDef *v6; // rax

  m_value = src->m_value;
  v4 = 0LL;
  if ( m_value )
  {
    v5 = (bond::TypeDef *)operator new(0x30uLL);
    if ( v5 )
    {
      bond::TypeDef::TypeDef(v5, m_value);
      v4 = v6;
    }
  }
  this->m_value = v4;
}

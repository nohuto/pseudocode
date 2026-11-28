/*
 * XREFs of ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180446014
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180446544 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1804464E8 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180446804 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 */

bond::FieldDef *__fastcall std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(
        bond::TypeDef **_First,
        bond::TypeDef **_Last,
        bond::FieldDef *_Dest,
        std::_Nonscalar_ptr_iterator_tag a4)
{
  bond::FieldDef *v4; // rbx
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *p_element; // rsi
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *v7; // rdi
  bond::detail::no_allocator m_alloc; // al

  v4 = _Dest;
  if ( _First != _Last )
  {
    p_element = &_Dest->type.element;
    v7 = (bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *)(_First + 25);
    do
    {
      bond::Metadata::operator=(&v4->metadata, (const bond::Metadata *)&v7[-13].m_value);
      *(_WORD *)&p_element[-1].m_alloc = *(_WORD *)&v7[-1].m_alloc;
      LODWORD(p_element[-1].m_value) = v7[-1].m_value;
      WORD2(p_element[-1].m_value) = WORD2(v7[-1].m_value);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(p_element, v7);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(p_element + 1, v7 + 1);
      m_alloc = v7[2].m_alloc;
      ++v4;
      v7 += 15;
      p_element[2].m_alloc = m_alloc;
      p_element += 15;
    }
    while ( &v7[-13].m_value != _Last );
  }
  return v4;
}

/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006072C
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180060644 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180445CC4 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

bond::StructDef *__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::StructDef *_First,
        bond::StructDef *_Last,
        bond::StructDef *_Dest,
        std::_Wrap_alloc<std::allocator<bond::StructDef> > *a4,
        bond::StructDef *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  bond::StructDef *v6; // rbx
  bond::TypeDef **i; // rbx
  bond::TypeDef *v11; // rdi
  bond::TypeDef **v12; // [rsp+50h] [rbp+18h]

  v6 = _Dest;
  while ( _First != _Last )
  {
    try
    {
      bond::Metadata::Metadata(&v6->metadata, &_First->metadata);
      v6->base_def.m_value = _First->base_def.m_value;
      _First->base_def.m_value = 0LL;
      v6->fields._Myfirst = 0LL;
      v6->fields._Mylast = 0LL;
      v6->fields._Myend = 0LL;
      v6->fields._Myfirst = _First->fields._Myfirst;
      v6->fields._Mylast = _First->fields._Mylast;
      v6->fields._Myend = _First->fields._Myend;
      _First->fields._Myfirst = 0LL;
      _First->fields._Mylast = 0LL;
      _First->fields._Myend = 0LL;
      v12 = (bond::TypeDef **)++v6;
      ++_First;
    }
    catch ( ... )
    {
      for ( i = &_Dest->base_def.m_value; i - 24 != v12; i += 28 )
      {
        std::vector<bond::FieldDef>::_Tidy((std::vector<bond::FieldDef> *)(i + 1));
        v11 = *i;
        if ( *i )
        {
          bond::TypeDef::~TypeDef(*i);
          operator delete(v11);
          *i = 0LL;
        }
        bond::Metadata::~Metadata((bond::Metadata *)(i - 24));
      }
      throw;
    }
  }
  return v6;
}

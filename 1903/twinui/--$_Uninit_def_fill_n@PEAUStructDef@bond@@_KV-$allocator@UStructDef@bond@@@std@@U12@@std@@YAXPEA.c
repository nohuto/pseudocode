/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180060AD0
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180060838 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180060B50 (--0Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::StructDef *_First,
        unsigned __int64 _Count,
        std::_Wrap_alloc<std::allocator<bond::StructDef> > *a3,
        bond::StructDef *a4,
        std::_Nonscalar_ptr_iterator_tag _Al)
{
  bond::StructDef *v6; // rbx
  bond::TypeDef *v7; // rsi
  bond::TypeDef **i; // rbx
  bond::TypeDef **v9; // [rsp+40h] [rbp+8h]

  v6 = _First;
  while ( _Count )
  {
    try
    {
      bond::Metadata::Metadata(&v6->metadata);
      v6->base_def.m_value = 0LL;
      v6->fields._Myfirst = 0LL;
      v6->fields._Mylast = 0LL;
      v6->fields._Myend = 0LL;
      --_Count;
      v9 = (bond::TypeDef **)++v6;
    }
    catch ( ... )
    {
      for ( i = &_First->base_def.m_value; i - 24 != v9; i += 28 )
      {
        std::vector<bond::FieldDef>::_Tidy((std::vector<bond::FieldDef> *)(i + 1));
        v7 = *i;
        if ( *i )
        {
          bond::TypeDef::~TypeDef(*i);
          operator delete(v7);
          *i = 0LL;
        }
        bond::Metadata::~Metadata((bond::Metadata *)(i - 24));
      }
      throw;
    }
  }
}

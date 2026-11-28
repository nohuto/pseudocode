/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180040A10
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800406F8 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$construct@UStructDef@bond@@U12@@?$allocator@UStructDef@bond@@@std@@QEAAXPEAUStructDef@bond@@$$QEAU23@@Z @ 0x1803DEB60 (--$construct@UStructDef@bond@@U12@@-$allocator@UStructDef@bond@@@std@@QEAAXPEAUStructDef@bond@@$.c)
 */

bond::TypeDef **__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        __int64 a1,
        __int64 a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  __int64 v5; // rdi
  bond::TypeDef *v7; // rsi
  bond::TypeDef **i; // rbx
  bond::TypeDef **v9; // [rsp+50h] [rbp+18h]

  v9 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      std::allocator<bond::StructDef>::construct<bond::StructDef,bond::StructDef>(a1, v3, v5);
      v3 += 28;
      v9 = v3;
      v5 += 224LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3 + 24; i - 24 != v9; i += 28 )
    {
      std::vector<bond::FieldDef>::_Tidy(i + 1);
      v7 = *i;
      if ( *i )
      {
        bond::TypeDef::~TypeDef(*i);
        operator delete(v7);
        *i = 0LL;
      }
      bond::Metadata::~Metadata((void **)i - 24);
    }
    throw;
  }
  return v3;
}

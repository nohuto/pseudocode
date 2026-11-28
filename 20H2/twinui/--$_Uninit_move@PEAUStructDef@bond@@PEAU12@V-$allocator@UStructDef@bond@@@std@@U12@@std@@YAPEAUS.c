/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800655BC
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800654D4 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x1804114B4 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

bond::TypeDef **__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        _QWORD *a1,
        _QWORD *a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef **i; // rbx
  __int64 v8; // rdx
  bond::TypeDef *v9; // rdi
  _QWORD *v10; // rdx
  _QWORD v11[7]; // [rsp+0h] [rbp-38h] BYREF
  bond::TypeDef **v12; // [rsp+50h] [rbp+18h]

  v11[4] = -2LL;
  v3 = a3;
  while ( a1 != a2 )
  {
    try
    {
      bond::Metadata::Metadata(v3, a1);
      v3[24] = (bond::TypeDef *)a1[24];
      a1[24] = 0LL;
      v3[25] = 0LL;
      v3[26] = 0LL;
      v3[27] = 0LL;
      v3[25] = (bond::TypeDef *)a1[25];
      v3[26] = (bond::TypeDef *)a1[26];
      v3[27] = (bond::TypeDef *)a1[27];
      a1[25] = 0LL;
      a1[26] = 0LL;
      a1[27] = 0LL;
      v3 += 28;
      v12 = v3;
      a1 += 28;
    }
    catch ( ... )
    {
      v10 = v11;
      for ( i = a3 + 24; i - 24 != v12; i += 28 )
      {
        std::vector<bond::FieldDef>::_Tidy((__int64)(i + 1), (__int64)v10);
        v9 = *i;
        if ( *i )
        {
          bond::TypeDef::~TypeDef(*i);
          operator delete(v9);
          *i = 0LL;
        }
        bond::Metadata::~Metadata((void **)i - 24, v8);
      }
      throw;
    }
  }
  return v3;
}

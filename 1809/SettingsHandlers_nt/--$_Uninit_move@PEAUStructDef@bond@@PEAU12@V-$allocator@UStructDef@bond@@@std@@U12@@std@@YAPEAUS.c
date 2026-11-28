/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000D838
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000D70C (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Assign_rv@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAX$$QEAV12@@Z @ 0x1800B11D8 (-_Assign_rv@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerToo.c)
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180252C30 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bond::Metadata *__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        __int64 a1,
        __int64 a2,
        bond::Metadata *a3)
{
  bond::Metadata *v3; // rbx
  bond::Metadata *result; // rax
  bond::Metadata *i; // rdi
  bond::Metadata *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      bond::Metadata::Metadata(v3, a1);
      *((_QWORD *)v3 + 24) = *(_QWORD *)(a1 + 192);
      *(_QWORD *)(a1 + 192) = 0LL;
      *((_QWORD *)v3 + 25) = 0LL;
      *((_QWORD *)v3 + 26) = 0LL;
      *((_QWORD *)v3 + 27) = 0LL;
      std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_rv((char *)v3 + 200, a1 + 200);
      v3 = (bond::Metadata *)((char *)v3 + 224);
      v8 = v3;
      a1 += 224LL;
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (bond::Metadata *)((char *)i + 224) )
    {
      std::vector<bond::FieldDef>::_Tidy((char *)i + 200);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((char *)i + 184);
      bond::Metadata::~Metadata(i);
    }
    throw;
  }
  return result;
}

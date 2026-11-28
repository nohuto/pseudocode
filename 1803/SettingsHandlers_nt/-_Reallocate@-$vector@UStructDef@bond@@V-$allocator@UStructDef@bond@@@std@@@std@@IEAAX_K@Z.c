/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000F40C
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000F52C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000F68C (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014AD4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180252DCC (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180253230 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

bond::Metadata *__fastcall std::vector<bond::StructDef>::_Reallocate(bond::Metadata **a1, unsigned __int64 a2)
{
  char *v4; // rbx
  bond::Metadata *v5; // r12
  bond::Metadata *v6; // rdi
  __int64 v7; // r15
  bond::Metadata *result; // rax
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v4 = (char *)operator new(224 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = (v5 - *a1) / 224;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy((char *)v6 + 200);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((char *)v6 + 184);
        bond::Metadata::~Metadata(v6);
        v6 = (bond::Metadata *)((char *)v6 + 224);
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (bond::Metadata *)&v4[224 * a2];
  result = (bond::Metadata *)&v4[224 * v7];
  a1[1] = result;
  *a1 = (bond::Metadata *)v4;
  return result;
}

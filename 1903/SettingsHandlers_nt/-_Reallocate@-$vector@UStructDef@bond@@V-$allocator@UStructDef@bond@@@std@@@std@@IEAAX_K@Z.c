/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000E154
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000DFEC (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000E280 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800144C4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802235C4 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180223A44 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

char *__fastcall std::vector<bond::StructDef>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  bond::Metadata *v6; // r12
  bond::Metadata *v7; // rdi
  __int64 v8; // r15
  char *result; // rax
  char *v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v5 = (char *)operator new(224 * a2), v4 = v5, (v10 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>();
    v6 = *(bond::Metadata **)(a1 + 8);
    v7 = *(bond::Metadata **)a1;
    v8 = ((__int64)v6 - *(_QWORD *)a1) / 224;
    if ( *(_QWORD *)a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          std::vector<bond::FieldDef>::_Tidy((char *)v7 + 200);
          bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((char *)v7 + 184);
          bond::Metadata::~Metadata(v7);
          v7 = (bond::Metadata *)((char *)v7 + 224);
        }
        while ( v7 != v6 );
        v7 = *(bond::Metadata **)a1;
      }
      operator delete(v7);
    }
    *(_QWORD *)(a1 + 16) = &v4[224 * a2];
    result = &v4[224 * v8];
    *(_QWORD *)(a1 + 8) = result;
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  return result;
}

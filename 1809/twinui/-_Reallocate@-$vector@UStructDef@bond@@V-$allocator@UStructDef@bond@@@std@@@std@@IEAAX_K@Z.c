/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18005C77C
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18005C8B4 (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006550 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000FF38 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005C864 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18042C154 (--1TypeDef@bond@@QEAA@XZ.c)
 */

char *__fastcall std::vector<bond::StructDef>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r12
  char *result; // rax
  __int64 v11; // rdx
  void *v12; // r15
  void *v13; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v4 = (char *)operator new(224 * a2), (v13 = v4) == 0LL) )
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
    operator delete(v13);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = v5 - *a1;
  v8 = (unsigned __int128)(v7 * (__int128)0x4924924924924925LL) >> 64;
  v9 = v7 / 224;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy(v6 + 200, v8);
        v12 = *(void **)(v6 + 192);
        if ( v12 )
        {
          bond::TypeDef::~TypeDef(*(bond::TypeDef **)(v6 + 192));
          operator delete(v12);
          *(_QWORD *)(v6 + 192) = 0LL;
        }
        bond::Metadata::~Metadata((void **)v6, v11);
        v6 += 224LL;
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete((void *)v6);
  }
  a1[2] = &v4[224 * a2];
  result = &v4[224 * v9];
  a1[1] = result;
  *a1 = v4;
  return result;
}

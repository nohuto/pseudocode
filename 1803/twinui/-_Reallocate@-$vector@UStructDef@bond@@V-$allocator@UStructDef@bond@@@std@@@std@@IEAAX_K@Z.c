/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800406F8
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180040880 (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180024BB4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180040A10 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180043954 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void **__fastcall std::vector<bond::StructDef>::_Reallocate(void ***a1, unsigned __int64 a2)
{
  char *v4; // rbx
  void **v5; // r8
  void **v6; // rdi
  __int64 v7; // r12
  void **result; // rax
  bond::TypeDef **v9; // r15
  bond::TypeDef *v10; // r13
  void *v11; // [rsp+78h] [rbp+10h]
  void **v12; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v4 = (char *)operator new(224 * a2), (v11 = v4) == 0LL) )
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
    operator delete(v11);
    throw;
  }
  v5 = a1[1];
  v12 = v5;
  v6 = *a1;
  v7 = ((char *)v5 - (char *)*a1) / 224;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      v9 = (bond::TypeDef **)(v6 + 24);
      do
      {
        std::vector<bond::FieldDef>::_Tidy(v9 + 1);
        v10 = *v9;
        if ( *v9 )
        {
          bond::TypeDef::~TypeDef(*v9);
          operator delete(v10);
          *v9 = 0LL;
        }
        bond::Metadata::~Metadata(v6);
        v6 += 28;
        v9 += 28;
      }
      while ( v6 != v12 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (void **)&v4[224 * a2];
  result = (void **)&v4[224 * v7];
  a1[1] = result;
  *a1 = (void **)v4;
  return result;
}

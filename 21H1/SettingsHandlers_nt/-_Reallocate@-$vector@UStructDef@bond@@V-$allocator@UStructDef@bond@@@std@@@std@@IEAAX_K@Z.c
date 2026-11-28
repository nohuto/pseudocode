/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180217564
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180217100 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x180217CA8 (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180217D48 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

char *__fastcall std::vector<bond::StructDef>::_Reallocate(char **a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  char *v6; // r12
  char *v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // r15
  char *result; // rax
  char *v11; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v5 = (char *)operator new(224 * a2), v4 = v5, (v11 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>();
    v6 = a1[1];
    v7 = *a1;
    v8 = v6 - *a1;
    v9 = v8 / 224;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(v8, v7);
          v7 += 224;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      operator delete(v7);
    }
    a1[2] = &v4[224 * a2];
    result = &v4[224 * v9];
    a1[1] = result;
    *a1 = v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(
      (_RTL_AVL_TABLE *)v8,
      v11);
    throw;
  }
  return result;
}

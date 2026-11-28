/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000F52C
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18000F730 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000F1F0 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000F40C (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1802533D8 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(__int64 a1)
{
  bond::Metadata *v2; // r9
  bond::Metadata *v3; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a1;
  v2 = *(bond::Metadata **)(a1 + 8);
  v3 = *(bond::Metadata **)a1;
  result = (unsigned __int64)((unsigned __int128)(((__int64)v2 - *(_QWORD *)a1) * (__int128)0x4924924924924925LL) >> 64) >> 63;
  v5 = ((__int64)v2 - *(_QWORD *)a1) / 224;
  if ( v5 > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v11, (char *)v3 + 224);
  if ( !v5 )
  {
    if ( !((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 224LL) )
    {
      v6 = *(_QWORD *)(a1 + 16) - (_QWORD)v3;
      v7 = (unsigned __int64)(v6 / 224) >> 1;
      v8 = 0x124924924924924LL - v7;
      v9 = v6 / 224 + v7;
      v10 = 0LL;
      if ( v8 >= v6 / 224 )
        v10 = v9;
      if ( !v10 )
        v10 = 1LL;
      std::vector<bond::StructDef>::_Reallocate((bond::Metadata **)a1, v10);
      v2 = *(bond::Metadata **)(a1 + 8);
      v3 = *(bond::Metadata **)a1;
    }
    try
    {
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        v2,
        1 - (v2 - v3) / 224);
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy(v11);
      throw;
    }
    result = 224 * ((*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 224LL);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a1 + 8) - result + 224;
  }
  return result;
}

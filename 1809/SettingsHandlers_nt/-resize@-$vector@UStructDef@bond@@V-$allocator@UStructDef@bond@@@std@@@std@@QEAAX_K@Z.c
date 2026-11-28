/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000D5A4
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18000D8E0 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000D380 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000D70C (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018BA4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1802534CC (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(_QWORD *a1)
{
  bond::Metadata *v2; // r9
  __int64 v3; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a1;
  v2 = (bond::Metadata *)a1[1];
  v3 = *a1;
  result = (unsigned __int64)((unsigned __int128)(((__int64)v2 - *a1) * (__int128)0x4924924924924925LL) >> 64) >> 63;
  v5 = ((__int64)v2 - *a1) / 224;
  if ( v5 > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v11, v3 + 224);
  if ( !v5 )
  {
    if ( !((a1[2] - (_QWORD)v2) / 224LL) )
    {
      v6 = a1[2] - v3;
      v7 = (unsigned __int64)(v6 / 224) >> 1;
      v8 = 0x124924924924924LL - v7;
      v9 = v6 / 224 + v7;
      v10 = 0LL;
      if ( v8 >= v6 / 224 )
        v10 = v9;
      if ( !v10 )
        v10 = 1LL;
      std::vector<bond::StructDef>::_Reallocate(a1, v10);
      v2 = (bond::Metadata *)a1[1];
      v3 = *a1;
    }
    try
    {
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        v2,
        1 - ((__int64)v2 - v3) / 224);
      result = 224 * ((a1[1] - *a1) / 224LL);
      a1[1] = a1[1] - result + 224;
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy(v11);
      throw;
    }
  }
  return result;
}

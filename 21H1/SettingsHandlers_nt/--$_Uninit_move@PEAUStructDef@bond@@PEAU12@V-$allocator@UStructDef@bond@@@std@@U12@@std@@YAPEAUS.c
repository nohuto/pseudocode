/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180217D48
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180217564 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180216C54 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rdi
  _QWORD *result; // rax
  __int64 i; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = (_QWORD *)a1;
  try
  {
    while ( v5 != a2 )
    {
      bond::Metadata::Metadata((__int64)v3, (__int64)v5);
      v3[24] = v5[24];
      v5[24] = 0LL;
      v3[25] = 0LL;
      v3[26] = 0LL;
      v3[27] = 0LL;
      v3[25] = v5[25];
      v3[26] = v5[26];
      v3[27] = v5[27];
      v5[25] = 0LL;
      v5[26] = 0LL;
      v5[27] = 0LL;
      v3 += 28;
      v8 = v3;
      v5 += 28;
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = (__int64)a3; (_QWORD *)i != v8; i += 224LL )
      std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, i);
    throw;
  }
  return result;
}

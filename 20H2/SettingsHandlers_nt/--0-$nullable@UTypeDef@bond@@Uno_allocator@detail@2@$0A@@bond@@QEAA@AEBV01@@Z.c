/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18021BBA8
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18021B314 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18021BBA8 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z @ 0x18021BDBC (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18021C004 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18021BBA8 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  _WORD *v4; // rax
  _WORD *v5; // rbx

  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 )
  {
    v4 = operator new(0x30uLL);
    v5 = v4;
    if ( v4 )
    {
      *(_DWORD *)v4 = *(_DWORD *)v3;
      v4[2] = *(_WORD *)(v3 + 4);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        v4 + 4,
        v3 + 8);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        v5 + 12,
        v3 + 24);
      *((_BYTE *)v5 + 40) = *(_BYTE *)(v3 + 40);
    }
    else
    {
      v5 = 0LL;
    }
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = v5;
  return a1;
}

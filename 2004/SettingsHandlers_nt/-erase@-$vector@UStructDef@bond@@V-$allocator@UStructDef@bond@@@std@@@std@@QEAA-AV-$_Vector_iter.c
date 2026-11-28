/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180218BC4
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180218940 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180218780 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180218ABC (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180219258 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180219458 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x1802194E8 (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 */

__int64 *__fastcall std::vector<bond::StructDef>::erase(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  void *v13; // r13
  __int64 i; // rbx
  __int64 *result; // rax
  char v16[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+28h] [rbp-20h]

  v4 = *a1;
  if ( a3 == *a1 )
  {
    v8 = a1[1];
    if ( a4 == v8 )
    {
      if ( v4 != v8 )
      {
        do
        {
          std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, v4);
          v4 += 224LL;
        }
        while ( v4 != v8 );
        v4 = *a1;
      }
LABEL_15:
      a1[1] = v4;
      goto LABEL_16;
    }
  }
  if ( a3 != a4 )
  {
    v9 = a1[1];
    v4 = a3;
    if ( a4 != v9 )
    {
      v10 = a4 - a3;
      do
      {
        bond::Metadata::operator=(v4, v10 + v4);
        v11 = bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
                v16,
                v4 + v10 + 184);
        v12 = *(_QWORD *)(v11 + 8);
        *(_QWORD *)(v11 + 8) = *(_QWORD *)(v4 + 192);
        v13 = v17;
        *(_QWORD *)(v4 + 192) = v12;
        if ( v13 )
        {
          bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v13 + 24);
          bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v13 + 8);
          operator delete(v13);
          v17 = 0LL;
        }
        std::vector<bond::FieldDef>::operator=(v4 + 200, v4 + v10 + 200);
        v4 += 224LL;
      }
      while ( v10 + v4 != v9 );
      v9 = a1[1];
    }
    for ( i = v4; i != v9; i += 224LL )
      std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, i);
    goto LABEL_15;
  }
LABEL_16:
  result = a2;
  *a2 = a3;
  return result;
}

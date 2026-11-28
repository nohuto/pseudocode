/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180224C2C
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000DFEC (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014524 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802245E4 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1802246C0 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18022471C (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180224920 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180224A64 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x180224BC4 (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::vector<bond::StructDef>::erase(void ***a1, __int64 *a2, __int64 a3, void **a4)
{
  void **v7; // r15
  __int64 v8; // rbp
  __int64 v9; // rbx
  void **i; // r14
  __int64 *result; // rax

  if ( (void **)a3 == *a1 && a4 == a1[1] )
  {
    std::vector<bond::StructDef>::clear(a1);
  }
  else if ( (void **)a3 != a4 )
  {
    v7 = a1[1];
    v8 = a3;
    if ( a4 != v7 )
    {
      v9 = (__int64)a4 - a3;
      do
      {
        bond::Metadata::operator=(v8, v9 + v8);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v8 + 184, v8 + v9 + 184);
        std::vector<bond::FieldDef>::operator=(v8 + 200, (__int64 *)(v8 + v9 + 200));
        v8 += 224LL;
      }
      while ( (void **)(v9 + v8) != v7 );
      v7 = a1[1];
    }
    for ( i = (void **)v8; i != v7; i += 28 )
    {
      std::vector<bond::FieldDef>::_Tidy((__int64)(i + 25));
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)(i + 23));
      bond::Metadata::~Metadata(i);
    }
    a1[1] = (void **)v8;
  }
  result = a2;
  *a2 = a3;
  return result;
}

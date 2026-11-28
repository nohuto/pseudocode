/*
 * XREFs of ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x18021B608
 * Callers:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18021B474 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18021B9A8 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x18021BC38 (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18021AD14 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18021B68C (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::vector<bond::FieldDef>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx
  void **result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 26;
    do
    {
      if ( v4[2] )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v4 + 1, v4 + 1);
        v4[2] = 0LL;
      }
      if ( *v4 )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v4 - 1, v4 - 1);
        *v4 = 0LL;
      }
      bond::Metadata::~Metadata(v4 - 26);
      v4 += 30;
      result = v4 - 26;
    }
    while ( v4 - 26 != a3 );
  }
  return result;
}

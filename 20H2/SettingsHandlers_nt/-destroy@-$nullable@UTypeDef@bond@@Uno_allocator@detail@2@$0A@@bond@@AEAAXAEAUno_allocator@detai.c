/*
 * XREFs of ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18021B68C
 * Callers:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18021AE3C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18021AFE0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x18021B608 (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18021B68C (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 * Callees:
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18021B68C (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    if ( v1[4] )
    {
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v1 + 3, v1 + 3);
      v1[4] = 0LL;
    }
    if ( v1[2] )
    {
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v1 + 1, v1 + 1);
      v1[2] = 0LL;
    }
    operator delete(v1);
  }
}

/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1802174E4
 * Callers:
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$0 @ 0x1802570DF (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$0.c)
 * Callees:
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x180217678 (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<bond::FieldDef>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}

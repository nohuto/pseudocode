/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x180217314
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x18025700A (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 * Callees:
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x180217CA8 (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 */

void __fastcall std::vector<bond::StructDef>::_Tidy(char **a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, v1);
        v1 += 224;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    operator delete(v1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}

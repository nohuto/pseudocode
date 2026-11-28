/*
 * XREFs of ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x1800F3F04
 * Callers:
 *     ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1800F3024 (--$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnostics@Mic.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v9; // rbp
  std::_Ref_count_base *v10; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        v10 = *(std::_Ref_count_base **)(v4 + 8);
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v4 += 24LL;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate((char *)v4, (a1[2] - v4) / 24, 0x18uLL);
  }
  *a1 = a2;
  result = 3 * a4;
  a1[1] = a2 + 24 * a3;
  a1[2] = a2 + 24 * a4;
  return result;
}

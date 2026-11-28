/*
 * XREFs of ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x180120100
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18011D940 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v9; // rsi
  std::_Ref_count_base *v10; // rcx
  __int64 result; // rax

  v4 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(_QWORD **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        v10 = (std::_Ref_count_base *)v4[1];
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v4 += 3;
      }
      while ( v4 != v9 );
      v4 = *(_QWORD **)a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(24 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 24LL)));
  }
  *(_QWORD *)a1 = a2;
  result = 3 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}

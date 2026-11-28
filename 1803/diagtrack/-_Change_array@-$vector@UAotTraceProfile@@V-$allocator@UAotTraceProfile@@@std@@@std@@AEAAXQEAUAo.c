/*
 * XREFs of ?_Change_array@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@AEAAXQEAUAotTraceProfile@@_K1@Z @ 0x180116888
 * Callers:
 *     ??$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@QEAAAEAUAotTraceProfile@@$$QEAUWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_N11@Z @ 0x18010EF68 (--$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@-$vector@UAotTrac.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<AotTraceProfile>::_Change_array(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v9; // r15
  std::_Ref_count_base *v10; // rcx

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
        v4 += 32LL;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate((char *)v4, (a1[2] - v4) >> 5, 0x20uLL);
  }
  *a1 = a2;
  a1[1] = a2 + 32 * a3;
  a1[2] = a2 + 32 * a4;
}

/*
 * XREFs of TestQueryData @ 0x1800B25F0
 * Callers:
 *     <none>
 * Callees:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE3B4 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE584 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 */

__int64 __fastcall TestQueryData(__int64 a1, int a2, int a3, _OWORD *a4)
{
  int v6; // ecx

  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a1 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4) - 1;
    if ( !v6 )
      return tip::details::ProcessTestManager::TestQueryData(tip::details::g_ptestsProcess, a1, a2);
    if ( v6 == 1 )
      return tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestQueryData(
               tip::details::g_ptestsMachine,
               a1,
               a2,
               a3,
               (__int64)a4);
  }
  return 0LL;
}

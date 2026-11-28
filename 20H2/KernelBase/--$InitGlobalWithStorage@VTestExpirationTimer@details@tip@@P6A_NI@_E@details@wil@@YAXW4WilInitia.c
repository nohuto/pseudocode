/*
 * XREFs of ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x18009E408
 * Callers:
 *     TipInitializeGlobals @ 0x1800B281C (TipInitializeGlobals.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180099A10 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??0TestExpirationTimer@details@tip@@QEAA@P6A_NI@_EI@Z @ 0x1800AA610 (--0TestExpirationTimer@details@tip@@QEAA@P6A_NI@_EI@Z.c)
 */

void __fastcall ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
        int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _TP_TIMER *v4; // rcx

  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestExpirationTimer )
    {
      v4 = (_TP_TIMER *)*((_QWORD *)tip::details::g_ptestExpirationTimer + 3);
      if ( v4 )
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
      tip::details::g_ptestExpirationTimer = 0LL;
    }
  }
  else if ( !tip::details::g_ptestExpirationTimer )
  {
    tip::details::g_ptestExpirationTimer = (PVOID)tip::details::TestExpirationTimer::TestExpirationTimer(
                                                    &unk_1802B9F28,
                                                    *a4);
  }
}

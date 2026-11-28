/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___::DoInvoke @ 0x1803D9230
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1803D430C (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___::DoInvoke(__int64 a1)
{
  FlowUIBase::_PostSimpleEvent(*(FlowUIBase **)(a1 + 8), SharingUIRefreshEvent::ProgressShownMaximum);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x16u,
      WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids,
      *(const void **)(a1 + 8));
  }
}

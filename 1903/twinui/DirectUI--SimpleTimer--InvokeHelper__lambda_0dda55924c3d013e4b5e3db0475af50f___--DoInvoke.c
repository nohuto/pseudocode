/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___::DoInvoke @ 0x1803ACB50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x180396B18 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1803A7738 (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___::DoInvoke(__int64 a1)
{
  FlowUIBase::_PostSimpleEvent(*(FlowUIBase **)(a1 + 8), SharingUIRefreshEvent::ProgressShownMinimum);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
      *(const void **)(a1 + 8));
  }
}

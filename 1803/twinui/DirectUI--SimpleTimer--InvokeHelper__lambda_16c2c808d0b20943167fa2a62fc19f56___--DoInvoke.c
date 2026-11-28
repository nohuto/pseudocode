/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_16c2c808d0b20943167fa2a62fc19f56___::DoInvoke @ 0x180328AC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1803142C8 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x180323F1C (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_16c2c808d0b20943167fa2a62fc19f56___::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax

  FlowUIBase::_PostSimpleEvent(*(DirectUI::Element **)(a1 + 8), SharingUIRefreshEvent::ProgressShownMaximum);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v2) = WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x16u,
                    &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
                    *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}

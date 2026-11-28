/*
 * XREFs of ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x1803196D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnSplashScreenDismissed(CAppInstanceView *this)
{
  CAppInstanceView::_OnApplicationActivationComplete((char *)this - 120, 0LL);
}

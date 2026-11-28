/*
 * XREFs of ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x1802E8970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnSplashScreenDismissed(CAppInstanceView *this)
{
  CAppInstanceView::_OnApplicationActivationComplete((char *)this - 120, 0LL);
}

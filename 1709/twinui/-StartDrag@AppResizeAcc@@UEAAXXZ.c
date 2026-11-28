/*
 * XREFs of ?StartDrag@AppResizeAcc@@UEAAXXZ @ 0x180437F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppResizeAcc::StartDrag(AppResizeAcc *this)
{
  AppResizeAcc *v1; // rbx

  v1 = (AppResizeAcc *)((char *)this - 16);
  UiaRaiseAutomationEvent((AppResizeAcc *)((char *)this - 16), 20026);
  AppResizeAcc::ProcessPendingNotifications(v1, 1);
}

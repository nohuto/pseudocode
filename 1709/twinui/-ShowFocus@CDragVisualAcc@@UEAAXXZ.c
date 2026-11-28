/*
 * XREFs of ?ShowFocus@CDragVisualAcc@@UEAAXXZ @ 0x18045F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisualAcc::ShowFocus(CDragVisualAcc *this)
{
  UiaRaiseAutomationEvent((CDragVisualAcc *)((char *)this - 32), 30008);
  UiaRaiseAutomationEvent((CDragVisualAcc *)((char *)this - 32), 20005);
  CDragVisualAcc::UpdateBoundingRect(this);
}

/*
 * XREFs of ?ShowFocus@AppResizeAcc@@UEAAXXZ @ 0x180437F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppResizeAcc::ShowFocus(AppResizeAcc *this)
{
  UiaRaiseAutomationEvent((AppResizeAcc *)((char *)this - 16), 20005);
}

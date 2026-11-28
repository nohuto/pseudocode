/*
 * XREFs of ?SetCancelObject@CShellUrl@@UEAAXPEAUICancelMethodCalls@@@Z @ 0x18033D730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellUrl::SetCancelObject(IUnknown **this, struct ICancelMethodCalls *a2)
{
  IUnknown_Set(this + 14, a2);
}

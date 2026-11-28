/*
 * XREFs of CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke @ 0x180040470
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x180056DA4 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 */

HRESULT __fastcall CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke(__int64 hr)
{
  return BroadcastDVRComponent::RegisterHotkeysCurrentThread(
           *(BroadcastDVRComponent **)(hr + 48),
           *(_BYTE *)(hr + 56),
           *(_BYTE *)(hr + 57));
}

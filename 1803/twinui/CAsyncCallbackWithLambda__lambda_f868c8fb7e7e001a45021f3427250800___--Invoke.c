/*
 * XREFs of CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke @ 0x180032F00
 * Callers:
 *     ?Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180032AF0 (-Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x180031FF0 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke(__int64 a1)
{
  return BroadcastDVRComponent::RegisterHotkeysCurrentThread(
           *(BroadcastDVRComponent **)(a1 + 48),
           *(_BYTE *)(a1 + 56),
           *(_BYTE *)(a1 + 57));
}

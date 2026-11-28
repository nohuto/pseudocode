/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ @ 0x180019A10
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_ExitBroadcastMode@GameDVRTraceProvider@@SAXXZ @ 0x180019A30 (-BroadcastDVRComponent_ExitBroadcastMode@GameDVRTraceProvider@@SAXXZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  GameDVRTraceProvider::BroadcastDVRComponent_ExitBroadcastMode();
  *(_WORD *)((char *)this + 471) = 0;
  return 0LL;
}

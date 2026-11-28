/*
 * XREFs of ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x18008CD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall StoreFrontHelper::PerformDelayedInitialization(StoreFrontHelper *this)
{
  return StoreFrontHelper::SubscribeToStoreWnfMessages((StoreFrontHelper *)((char *)this - 24));
}

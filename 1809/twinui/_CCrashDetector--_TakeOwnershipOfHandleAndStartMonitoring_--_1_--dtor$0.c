/*
 * XREFs of _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x180118506
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)(a2 + 112));
}

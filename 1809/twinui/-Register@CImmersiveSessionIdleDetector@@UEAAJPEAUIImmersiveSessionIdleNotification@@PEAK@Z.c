/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18006DDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        struct IImmersiveSessionIdleNotification *a2,
        unsigned int *a3)
{
  return CEventSource<IImmersiveSessionIdleNotification>::Advise((__int64)this + 40, (__int64)a2, a3);
}

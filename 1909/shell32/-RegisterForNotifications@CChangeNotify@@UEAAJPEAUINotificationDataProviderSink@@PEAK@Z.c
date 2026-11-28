/*
 * XREFs of ?RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z @ 0x180257AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CChangeNotify::RegisterForNotifications(CChangeNotify *this, struct IUnknown *a2, unsigned int *a3)
{
  return CEventSinkContainer::AddSink((CChangeNotify *)((char *)this + 112), a2, a3);
}

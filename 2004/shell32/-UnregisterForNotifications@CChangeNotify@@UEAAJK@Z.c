/*
 * XREFs of ?UnregisterForNotifications@CChangeNotify@@UEAAJK@Z @ 0x18027F9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CChangeNotify::UnregisterForNotifications(CChangeNotify *this, int a2)
{
  return CEventSinkContainer::RemoveSink((CChangeNotify *)((char *)this + 112), a2);
}

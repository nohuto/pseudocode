/*
 * XREFs of ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180127470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncIAMEventHandler::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 4, a2);
}

/*
 * XREFs of ?Unlock@CWcmListener@@UEAAXXZ @ 0x18022C7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWcmListener::Unlock(CWcmListener *this)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}

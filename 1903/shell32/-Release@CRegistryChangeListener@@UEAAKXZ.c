/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800BC890
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800BAF58 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1800BB250 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x1801268B0 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1800BC8C0 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CRegistryChangeListener::`scalar deleting destructor'(this, a2);
  return v2;
}

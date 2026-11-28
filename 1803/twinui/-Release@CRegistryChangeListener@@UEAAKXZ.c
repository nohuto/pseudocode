/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1803AFA60
 * Callers:
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180074BD0 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1803AF910 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1803AFAC8 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803AF8A4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CRegistryChangeListener::`scalar deleting destructor'(this);
  return v1;
}

/*
 * XREFs of ??0CRegistryChangeListener@@QEAA@XZ @ 0x180208350
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18020843C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     DllAddRef @ 0x18008F38C (DllAddRef.c)
 *     ??0IObjectCollection@@QEAA@XZ @ 0x1802083B8 (--0IObjectCollection@@QEAA@XZ.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::CRegistryChangeListener(CRegistryChangeListener *this)
{
  IObjectCollection::IObjectCollection((IObjectCollection *)this);
  IObjectCollection::IObjectCollection((IObjectCollection *)this + 1);
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  DllAddRef();
  return this;
}

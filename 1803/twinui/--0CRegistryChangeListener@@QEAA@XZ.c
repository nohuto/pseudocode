/*
 * XREFs of ??0CRegistryChangeListener@@QEAA@XZ @ 0x1803AF83C
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1803AF910 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800220A0 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     DllAddRef @ 0x18009A310 (DllAddRef.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::CRegistryChangeListener(CRegistryChangeListener *this)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CRegistryChangeListener *)((char *)this + 8));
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

/*
 * XREFs of ??0CRegistryChangeListener@@QAE@XZ @ 0x6995C951
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x6995C6AD (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CRegistryChangeListener *__thiscall CRegistryChangeListener::CRegistryChangeListener(CRegistryChangeListener *this)
{
  CRegistryChangeListener *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  IDispatch::IDispatch((IDispatch *)this + 1);
  *(_DWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  *((_DWORD *)this + 2) = 1;
  return result;
}

/*
 * XREFs of ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1800BAEF0
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180038200 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     WINRT_CloseHandle @ 0x180112E33 (WINRT_CloseHandle.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::`scalar deleting destructor'(
        CRegistryChangeListener *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    WINRT_CloseHandle(v2);
  v3 = (HKEY)*((_QWORD *)this + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)this + 8);
  if ( v4 )
    CloseThreadpoolWork(v4);
  CoTaskMemFree(*((LPVOID *)this + 10));
  CZeroInitNew::operator delete(this);
  return this;
}

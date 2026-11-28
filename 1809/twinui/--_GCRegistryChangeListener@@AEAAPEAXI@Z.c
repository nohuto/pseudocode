/*
 * XREFs of ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803F2558
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180081D40 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     CloseHandle_0 @ 0x18009CF69 (CloseHandle_0.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 *     CloseThreadpoolWork_0 @ 0x18009F0CE (CloseThreadpoolWork_0.c)
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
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
    CloseHandle_0(v2);
  v3 = (HKEY)*((_QWORD *)this + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)this + 8);
  if ( v4 )
    CloseThreadpoolWork_0(v4);
  CoTaskMemFree_0(*((LPVOID *)this + 10));
  DllRelease();
  operator delete(this);
  return this;
}

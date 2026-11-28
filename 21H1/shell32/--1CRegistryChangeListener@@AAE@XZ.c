/*
 * XREFs of ??1CRegistryChangeListener@@AAE@XZ @ 0x6997951C
 * Callers:
 *     ?Release@CRegistryChangeListener@@UAGKXZ @ 0x6995C750 (-Release@CRegistryChangeListener@@UAGKXZ.c)
 * Callees:
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 */

void __thiscall CRegistryChangeListener::~CRegistryChangeListener(CRegistryChangeListener *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  if ( !v2 )
    WINRT_CloseHandle(*((HANDLE *)this + 3));
  if ( *((_DWORD *)this + 4) )
    RegCloseKey(*((HKEY *)this + 4));
  if ( *((_DWORD *)this + 8) )
    CloseThreadpoolWork(*((PTP_WORK *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 10));
}

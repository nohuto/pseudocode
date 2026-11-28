/*
 * XREFs of ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1801C5464
 * Callers:
 *     ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1801C51A0 (-Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801C5260 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::_RestoreChangeCallback(CRegistryChangeListener *this)
{
  HKEY *phkResult; // rdi
  const WCHAR *v3; // rdx
  LSTATUS Key; // eax
  signed int v5; // ecx
  LSTATUS v6; // eax

  if ( (*((_BYTE *)this + 88) & 1) == 0 )
    goto LABEL_6;
  phkResult = (HKEY *)((char *)this + 32);
  if ( RegQueryInfoKeyW(*((HKEY *)this + 4), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) != 1018 )
    goto LABEL_6;
  RegCloseKey(*phkResult);
  v3 = (const WCHAR *)*((_QWORD *)this + 10);
  *phkResult = 0LL;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, v3, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  v5 = (unsigned __int16)Key | 0x80070000;
  if ( Key <= 0 )
    v5 = Key;
  if ( v5 >= 0 )
  {
LABEL_6:
    v6 = RegNotifyChangeKeyValue(
           *((HKEY *)this + 4),
           (*((_DWORD *)this + 22) >> 1) & 1,
           (*((_DWORD *)this + 22) & 4 | 0x10u) >> 2,
           *((HANDLE *)this + 3),
           1);
    v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      return (unsigned int)v6;
  }
  return (unsigned int)v5;
}

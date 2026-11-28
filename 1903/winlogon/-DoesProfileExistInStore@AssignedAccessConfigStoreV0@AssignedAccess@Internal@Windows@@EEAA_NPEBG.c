/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x14002E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@Z @ 0x14008BD90 (-IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@.c)
 */

_BOOL8 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this,
        const WCHAR *a2)
{
  const WCHAR *v3; // rdx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v4; // rcx
  bool IsValidProfile; // bl
  HKEY phkResult; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 1);
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0x20019u, &hKey) )
  {
    IsValidProfile = 0;
  }
  else
  {
    phkResult = 0LL;
    if ( RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) )
      IsValidProfile = 0;
    else
      IsValidProfile = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(v4, phkResult);
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return IsValidProfile;
}

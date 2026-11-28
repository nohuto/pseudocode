/*
 * XREFs of SHRegCloseUSKey @ 0x180036E90
 * Callers:
 *     SHRegGetUSValueA @ 0x180003500 (SHRegGetUSValueA.c)
 *     SHRegGetUSValueW @ 0x18005CA80 (SHRegGetUSValueW.c)
 *     SHRegSetUSValueW @ 0x1800D24B0 (SHRegSetUSValueW.c)
 *     SHRegSetUSValueA @ 0x1800D4AD0 (SHRegSetUSValueA.c)
 * Callees:
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 */

LSTATUS __stdcall SHRegCloseUSKey(HUSKEY hUSKey)
{
  LSTATUS v1; // ebx
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v1 = 0;
  if ( !hUSKey )
    return 87;
  if ( *(_QWORD *)hUSKey )
  {
    RegCloseKey(*(HKEY *)hUSKey);
    goto LABEL_4;
  }
  if ( !*((_QWORD *)hUSKey + 2) )
    return 87;
LABEL_4:
  v3 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( v3 && v3 != HKEY_CURRENT_USER )
    RegCloseKey(v3);
  v4 = (HKEY)*((_QWORD *)hUSKey + 2);
  if ( v4 )
    RegCloseKey(v4);
  v5 = (HKEY)*((_QWORD *)hUSKey + 3);
  if ( v5 && v5 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v5);
  LocalFree(hUSKey);
  return v1;
}

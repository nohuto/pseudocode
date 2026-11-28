/*
 * XREFs of ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x1801E80E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x1800B379C (-_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801EAAF4 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CTopViewDescription::ClearUserSettings(CTopViewDescription *this)
{
  CTopViewDescription *v1; // rdi
  int PersistenceKey; // ebx
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = (CTopViewDescription *)((char *)this - 16);
  PersistenceKey = CTopViewDescription::_GetPersistenceKey((CTopViewDescription *)((char *)this - 16), pszSubKey);
  if ( PersistenceKey >= 0 )
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CTopViewDescription::_UpdateRelatedFolderTypes(v1);
  }
  return (unsigned int)PersistenceKey;
}

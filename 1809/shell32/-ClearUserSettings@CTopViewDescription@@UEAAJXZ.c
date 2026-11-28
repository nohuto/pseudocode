/*
 * XREFs of ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x1801E49F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x18008250C (-_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801E7164 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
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

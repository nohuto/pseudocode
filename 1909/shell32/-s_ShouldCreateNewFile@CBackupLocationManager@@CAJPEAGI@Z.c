/*
 * XREFs of ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x180452C48
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044D4F0 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x180451ED8 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180452188 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     PathYetAnotherMakeUniqueName @ 0x180214150 (PathYetAnotherMakeUniqueName.c)
 */

__int64 __fastcall CBackupLocationManager::s_ShouldCreateNewFile(WCHAR *pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathFileExistsW(pszPath) && !PathYetAnotherMakeUniqueName(pszPath, pszPath, 0LL, 0LL) )
    return (unsigned int)-2147467259;
  return v2;
}

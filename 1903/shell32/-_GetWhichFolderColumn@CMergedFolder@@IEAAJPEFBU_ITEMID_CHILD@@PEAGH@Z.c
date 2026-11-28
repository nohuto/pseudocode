/*
 * XREFs of ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180331CBC
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032D270 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18032D430 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1803304CC (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 * Callees:
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x18032D794 (-GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x180332354 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::_GetWhichFolderColumn(CMergedFolder *this, const struct _ITEMID_CHILD *a2, char *a3)
{
  __int64 result; // rax
  CMergedFldrNamespace *v5; // [rsp+40h] [rbp-18h] BYREF

  result = CMergedFolder::_NamespaceForItem(this, a2, 0x1800u, 0x1800u, 0LL, 0LL, &v5, 0);
  if ( (int)result >= 0 )
    return CMergedFldrNamespace::GetLocation(v5, a3);
  return result;
}

/*
 * XREFs of ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1804A8118
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1804A7FE0 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800B9334 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnDefViewMode(CNetFolderViewCB *this, __int64 a2, enum FOLDERVIEWMODE *a3)
{
  *a3 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? FVM_DETAILS : FVM_TILE;
  return 0LL;
}

/*
 * XREFs of ?GetFolderType@CHomeGroupUserGroupedFolder@@UEAAJPEAU_GUID@@@Z @ 0x1803F1990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetFolderType(CHomeGroupUserGroupedFolder *this, struct _GUID *a2)
{
  return CHomeGroupUserGroupedFolder::_GetTopViewDescription(this, a2, 0LL);
}

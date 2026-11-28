/*
 * XREFs of ?GetFolderType@CControlPanelCategoryFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800DC8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetFolderType(CControlPanelCategoryFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_ControlPanelCategory;
  return result;
}

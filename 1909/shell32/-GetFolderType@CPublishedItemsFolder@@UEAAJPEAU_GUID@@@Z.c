/*
 * XREFs of ?GetFolderType@CPublishedItemsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800CF7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::GetFolderType(CPublishedItemsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_PublishedItems;
  return result;
}

/*
 * XREFs of ?GetClassID@CExplorerBrowserResultsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800CEAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowserResultsFolder::GetClassID(CExplorerBrowserResultsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ExplorerBrowserResultsFolder;
  return result;
}

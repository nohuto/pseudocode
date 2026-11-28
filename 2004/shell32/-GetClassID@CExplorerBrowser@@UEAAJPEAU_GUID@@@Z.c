/*
 * XREFs of ?GetClassID@CExplorerBrowser@@UEAAJPEAU_GUID@@@Z @ 0x1800DB6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetClassID(CExplorerBrowser *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ExplorerBrowser;
  return result;
}

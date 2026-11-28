/*
 * XREFs of ?SetOptions@CExplorerBrowser@@UEAAJW4EXPLORER_BROWSER_OPTIONS@@@Z @ 0x1800D31C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::SetOptions(CExplorerBrowser *this, enum EXPLORER_BROWSER_OPTIONS a2)
{
  *((_DWORD *)this + 64) = a2;
  return 0LL;
}

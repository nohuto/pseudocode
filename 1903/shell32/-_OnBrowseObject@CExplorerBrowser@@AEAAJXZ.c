/*
 * XREFs of ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1800FE794
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800FE6A0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802559E0 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800E6210 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_OnBrowseObject(CExplorerBrowser *this)
{
  const struct _ITEMIDLIST_RELATIVE *v1; // rdi
  int v3; // r8d
  unsigned int v4; // ebx

  v1 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 53);
  v3 = *((_DWORD *)this + 108);
  *((_QWORD *)this + 53) = 0LL;
  *((_DWORD *)this + 108) = 0;
  v4 = CExplorerBrowser::_BrowseObjectInternal((const ITEMIDLIST *)this, v1, v3);
  CoTaskMemFree(v1);
  *((_DWORD *)this + 109) = 0;
  return v4;
}

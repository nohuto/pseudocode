/*
 * XREFs of ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x180205AE4
 * Callers:
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180206130 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x180096A80 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180099120 (SHChangeNotification_Unlock.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18047BBB8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __fastcall CExplorerBrowser::_OnFSNotify(CExplorerBrowser *this, void *a2, DWORD a3)
{
  HANDLE v4; // rdi
  int v5; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST *v6; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 39) )
  {
    v6 = 0LL;
    v4 = SHChangeNotification_Lock(a2, a3, &v6, &v5);
    if ( v4 )
    {
      if ( v6 )
        CFSNotifyHelper::_CheckForReNavigateOrClose(
          (CFSNotifyHelper *)*v6,
          (struct IUnknown *)this + 2,
          v5,
          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 39),
          (const struct _ITEMIDLIST_ABSOLUTE *)*v6);
      SHChangeNotification_Unlock(v4);
    }
  }
}

/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18007AA48
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18007A9A0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18007ABA0 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18007AEF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x1800A0750 (-AddRef@CExplorerBrowser@@UEAAKXZ.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800B5780 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  CExplorerBrowser *v2; // rbx
  unsigned int (__fastcall *v3)(CExplorerBrowser *__hidden); // rax
  CExplorerBrowser *v4; // rcx
  CBaseShellFolderViewCB *v5; // rcx
  __int64 v6; // r9
  __int64 (__fastcall *v7)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  unsigned int (__fastcall *v8)(CExplorerBrowser *__hidden); // rax

  if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
  {
    v2 = (CExplorerBrowser *)*((_QWORD *)this + 69);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 83) )
      {
        v3 = *(unsigned int (__fastcall **)(CExplorerBrowser *__hidden))(*(_QWORD *)v2 + 8LL);
        v4 = (CExplorerBrowser *)*((_QWORD *)this + 69);
        if ( v3 == CExplorerBrowser::AddRef )
          CExplorerBrowser::AddRef(v4);
        else
          v3(v4);
        v5 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v5 )
        {
          v6 = *((_QWORD *)this + 83);
          v7 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v5 + 24LL);
          if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v5, 0x1Cu, 0LL, v6);
          else
            v7(v5, 28u, 0LL, v6);
        }
        (*(void (__fastcall **)(CExplorerBrowser *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(CExplorerBrowser *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 83));
        DestroyMenu(*((HMENU *)this + 83));
        *((_QWORD *)this + 83) = 0LL;
        v8 = *(unsigned int (__fastcall **)(CExplorerBrowser *__hidden))(*(_QWORD *)v2 + 16LL);
        if ( v8 == CExplorerBrowser::Release )
          CExplorerBrowser::Release(v2);
        else
          v8(v2);
      }
    }
  }
  *((_DWORD *)this + 164) = 0;
  return 1LL;
}

/*
 * XREFs of ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18045B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CContextMenuExtensionImpl@@UEAAKXZ @ 0x1801C0AD0 (-Release@CContextMenuExtensionImpl@@UEAAKXZ.c)
 *     ??0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z @ 0x18045A6E0 (--0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045B660 (-QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::QueryService(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int Interface; // ebx
  __int64 v9; // rax
  CLibraryPropSheetItemContextMenu *v10; // rdi
  HWND v11; // rax
  CLibraryPropSheetItemContextMenu *v12; // rdi

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  Interface = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SShellFolderViewCM.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SShellFolderViewCM.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SShellFolderViewCM.SubAuthority;
    if ( !v9 )
    {
      v10 = (CLibraryPropSheetItemContextMenu *)operator new(
                                                  (DirectUI *)0x58,
                                                  (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        v11 = (HWND)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 128LL))((char *)this - 8);
        v12 = CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
                v10,
                (CManageLibraryLocationBase *)((char *)this - 8),
                *((_DWORD *)this + 9),
                v11);
      }
      else
      {
        v12 = 0LL;
      }
      Interface = v12 == 0LL ? 0x8007000E : 0;
      if ( v12 )
      {
        Interface = CLibraryPropSheetItemContextMenu::QueryInterface(v12, a3, a4);
        CContextMenuExtensionImpl::Release(v12);
      }
    }
  }
  else
  {
    return (**((unsigned int (__fastcall ***)(char *, struct _GUID *, void **))this - 1))((char *)this - 8, a3, a4);
  }
  return Interface;
}

/*
 * XREFs of ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x1801016B4
 * Callers:
 *     SHELL32_CDrives_CreateSFVCB @ 0x180101660 (SHELL32_CDrives_CreateSFVCB.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800D188C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::CDrivesViewCallback(
        CDrivesViewCallback *this,
        struct IDriveFolderViewCallbackProvider *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rax

  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)(*(__int64 (__fastcall **)(struct IDriveFolderViewCallbackProvider *))(*(_QWORD *)a2 + 40LL))(a2);
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, v4, 403455);
  *((_DWORD *)this + 22) = 1;
  *(_QWORD *)this = &CDrivesViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 1) = &CDrivesViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CDrivesViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CDrivesViewCallback::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CDrivesViewCallback::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  (*(void (__fastcall **)(struct IDriveFolderViewCallbackProvider *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}

/*
 * XREFs of ??0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z @ 0x69C22C27
 * Callers:
 *     _SHELL32_CDrives_CreateSFVCB@8 @ 0x69AD4410 (_SHELL32_CDrives_CreateSFVCB@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CDrivesViewCallback *__thiscall CDrivesViewCallback::CDrivesViewCallback(
        CDrivesViewCallback *this,
        struct IDriveFolderViewCallbackProvider *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // eax
  int v5; // [esp+0h] [ebp-20h]

  v3 = (const struct _ITEMIDLIST_ABSOLUTE *)(*(int (__thiscall **)(_DWORD, struct IDriveFolderViewCallbackProvider *, int))(*(_DWORD *)a2 + 20))(
                                              *(_DWORD *)(*(_DWORD *)a2 + 20),
                                              a2,
                                              403455);
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, v3, v5);
  *(_DWORD *)this = &CDrivesViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CDrivesViewCallback::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CDrivesViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CDrivesViewCallback::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = &CDrivesViewCallback::`vftable';
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 4),
    *((_DWORD *)this + 12));
  return this;
}

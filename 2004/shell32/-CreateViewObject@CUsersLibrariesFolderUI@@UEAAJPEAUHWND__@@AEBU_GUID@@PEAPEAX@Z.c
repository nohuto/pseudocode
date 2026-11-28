/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180012120
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18004B610 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022DD20 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA8A4 (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA96C (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  CDefBackgroundMenuCB *v14; // rax
  IContextMenuCB *v15; // rsi
  const ITEMIDLIST *v16; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CDefBackgroundMenuCB *v18; // [rsp+80h] [rbp+7h]
  HKEY hKey; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IExplorerCommandProvider.Data1;
  v9 = -2147467263;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IExplorerCommandProvider.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IExplorerCommandProvider.Data4;
  if ( !v6 )
    return (unsigned int)CreateUsersLibrariesCommandProvider(a3, a4);
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v10 )
    return (unsigned int)CUsersLibrariesDropTarget_CreateInstance(a2, a3, a4);
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v11 )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v14 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    v18 = v14;
    if ( v14 )
      v15 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(
                                v14,
                                *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3));
    else
      v15 = 0LL;
    if ( v15 )
    {
      v16 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.pidlFolder = v16;
      pdcm.psf = (IShellFolder *)*((_QWORD *)this + 2);
      pdcm.aKeys = &hKey;
      pdcm.hwnd = a2;
      pdcm.pcmcb = v15;
      pdcm.cKeys = 1;
      v9 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v15->lpVtbl->Release)(v15);
    }
    else
    {
      v9 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v9;
}

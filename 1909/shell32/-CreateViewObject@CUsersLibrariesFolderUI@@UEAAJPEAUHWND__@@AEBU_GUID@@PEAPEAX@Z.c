/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180016710
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800894A0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209C38 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18029AA90 (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029AB54 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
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
  unsigned __int64 v14; // rdx
  CDefBackgroundMenuCB *v15; // rax
  IContextMenuCB *v16; // rsi
  const ITEMIDLIST *v17; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-39h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+17h] BYREF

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
    v15 = (CDefBackgroundMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x18, v14);
    if ( v15 )
      v16 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(
                                v15,
                                *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3));
    else
      v16 = 0LL;
    if ( v16 )
    {
      v17 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.pidlFolder = v17;
      pdcm.psf = (IShellFolder *)*((_QWORD *)this + 2);
      pdcm.aKeys = &hKey;
      pdcm.hwnd = a2;
      pdcm.pcmcb = v16;
      pdcm.cKeys = 1;
      v9 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v16->lpVtbl->Release)(v16);
    }
    else
    {
      v9 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v9;
}

/*
 * XREFs of sub_1803BB940 @ 0x1803BB940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BB328 @ 0x1803BB328 (sub_1803BB328.c)
 */

__int64 __fastcall sub_1803BB940(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  void **v6; // r14
  void *v8; // rcx
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // rcx
  IContextMenuCB **v13; // rbx
  __int64 v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-19h] BYREF
  IShellFolder *v18; // [rsp+98h] [rbp-11h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-9h] BYREF

  v6 = (void **)(a1 + 48);
  v8 = *(void **)(a1 + 48);
  if ( v8 )
  {
LABEL_12:
    *(_DWORD *)(a1 + 116) = a4;
    return (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, int, unsigned int))(*(_QWORD *)v8 + 24LL))(
             v8,
             a2,
             a3,
             a4,
             a5,
             a6 | 2u);
  }
  hKey = 0LL;
  v12 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 56);
  if ( v12 )
    sub_18003F938(v12, a2, (__int64)&hKey);
  v13 = (IContextMenuCB **)(a1 + 96);
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( (int)sub_1803BB328((_QWORD *)(a1 + 96)) < 0 )
      goto LABEL_9;
    (*v13)[2].lpVtbl = (struct IContextMenuCBVtbl *)(a1 - 24);
    ((void (__fastcall *)(IContextMenuCB *))(*v13)->lpVtbl->AddRef)(*v13);
  }
  if ( (int)STORAGE_SHGetDesktopFolderWorker(&v18) >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 64);
    pdcm.hwnd = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    v19 = v14;
    pdcm.pcmcb = *v13;
    pdcm.psf = v18;
    pdcm.apidl = (LPCITEMIDLIST *)&v19;
    pdcm.cidl = 1;
    pdcm.cKeys = 1;
    pdcm.aKeys = &hKey;
    SHCreateDefaultContextMenu(&pdcm, &stru_1805F4A18, v6);
    ((void (__fastcall *)(IShellFolder *))v18->lpVtbl->Release)(v18);
  }
LABEL_9:
  if ( hKey )
    RegCloseKey(hKey);
  v8 = *v6;
  if ( *v6 )
    goto LABEL_12;
  return 2147500037LL;
}

/*
 * XREFs of SHELL32_CreateFileFolderContextMenu_0 @ 0x18022EFB8
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x1802A9E50 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022EAC0 @ 0x18022EAC0 (sub_18022EAC0.c)
 *     sub_18023071C @ 0x18023071C (sub_18023071C.c)
 */

__int64 __fastcall SHELL32_CreateFileFolderContextMenu_0(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellFolder **),
        ITEMIDLIST *a2,
        HWND a3,
        const IID *a4,
        void **ppv)
{
  HRESULT v8; // edi
  LPVOID v9; // rax
  IContextMenuCB *v10; // rbx
  IShellFolder *v12; // [rsp+28h] [rbp-49h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF

  v8 = (**a1)(a1, &stru_1805F47A8, &v12);
  if ( v8 >= 0 )
  {
    v9 = sub_180040F50(0x18uLL);
    if ( v9 )
      v10 = (IContextMenuCB *)sub_18022EAC0((__int64)v9, &a2->mkid.cb);
    else
      v10 = 0LL;
    if ( v10 )
    {
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.psf = v12;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v10;
      pdcm.pidlFolder = a2;
      v8 = sub_18023071C(a2);
      if ( v8 >= 0 )
        v8 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
      ((void (__fastcall *)(IContextMenuCB *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      v8 = -2147024882;
    }
    ((void (__fastcall *)(IShellFolder *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v8;
}

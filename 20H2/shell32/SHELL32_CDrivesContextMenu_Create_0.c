/*
 * XREFs of SHELL32_CDrivesContextMenu_Create_0 @ 0x1802B55C4
 * Callers:
 *     SHELL32_CDrivesContextMenu_Create @ 0x1802A9B70 (SHELL32_CDrivesContextMenu_Create.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 */

__int64 __fastcall SHELL32_CDrivesContextMenu_Create_0(
        IShellFolder *a1,
        ITEMIDLIST *Src,
        HWND a3,
        __int64 a4,
        void **ppv)
{
  unsigned int v8; // edi
  IContextMenuCB *v9; // rax
  IContextMenuCB *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (IContextMenuCB *)sub_180040F50(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2].lpVtbl = 0LL;
    LODWORD(v9[3].lpVtbl) = 1;
    v9->lpVtbl = (struct IContextMenuCBVtbl *)off_1805B76C8;
    v9[1].lpVtbl = (struct IContextMenuCBVtbl *)off_1805B7698;
    v9[4].lpVtbl = (struct IContextMenuCBVtbl *)SHELL32_20(&Src->mkid.cb);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_180232468(Src, a3, 0, 0LL, a1, v10, 0, 0LL, ppv);
    ((void (__fastcall *)(IContextMenuCB *))v10->lpVtbl->Release)(v10);
  }
  return v8;
}

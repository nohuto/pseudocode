/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x18007DF50
 * Callers:
 *     <none>
 * Callees:
 *     ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800B55D0 (-IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800CB640 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  int v3; // ebx
  BOOL v7; // eax
  CDrivesViewCallback *v8; // rsi
  const struct _ITEMID_CHILD *v9; // rax
  struct IShellFolder *v10; // rdx
  int ShouldShow; // eax
  struct IShellView *v13; // rsi
  const struct _ITEMID_CHILD *v14; // rax
  CExplorerBrowser *v15; // rcx
  int v16; // eax

  v3 = 0;
  *a3 = 1;
  v7 = 1;
  if ( *((_QWORD *)this + 28) )
  {
    v13 = (struct IShellView *)*((_QWORD *)this + 23);
    if ( !v13 )
      v13 = (struct IShellView *)((char *)this - 336);
    v14 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v15 = (CExplorerBrowser *)*((_QWORD *)this + 28);
    if ( *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, struct IShellView *, const struct _ITEMID_CHILD *))(*(_QWORD *)v15 + 40LL) == CExplorerBrowser::IncludeObject )
      v16 = CExplorerBrowser::IncludeObject(v15, v13, v14);
    else
      v16 = (*(__int64 (__fastcall **)(CExplorerBrowser *, struct IShellView *, const struct _ITEMID_CHILD *))(*(_QWORD *)v15 + 40LL))(
              v15,
              v13,
              v14);
    v7 = v16 != 1;
    *a3 = v7;
  }
  v8 = (CDrivesViewCallback *)*((_QWORD *)this + 64);
  if ( v8 && v7 )
  {
    v9 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v10 = (struct IShellFolder *)*((_QWORD *)this + 25);
    if ( *(int (**)(CDrivesViewCallback *__hidden, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMID_CHILD *))(*(_QWORD *)v8 + 24LL) == CDrivesViewCallback::ShouldShow )
      ShouldShow = CDrivesViewCallback::ShouldShow(v8, v10, 0LL, v9);
    else
      ShouldShow = (*(__int64 (__fastcall **)(CDrivesViewCallback *, struct IShellFolder *, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     v10,
                     0LL,
                     v9);
    LOBYTE(v3) = ShouldShow != 1;
    *a3 = v3;
  }
  return 0LL;
}

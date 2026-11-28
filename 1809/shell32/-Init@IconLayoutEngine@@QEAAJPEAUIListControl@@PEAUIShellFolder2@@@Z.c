/*
 * XREFs of ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x180098158
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180097FE8 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::Init(IconLayoutEngine *this, struct IListControl *a2, struct IShellFolder2 *a3)
{
  struct IListControl *v5; // rcx
  struct IShellFolder2 *v7; // rcx

  v5 = (struct IListControl *)*((_QWORD *)this + 24);
  if ( v5 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)a2 + 8LL))(a2);
      v5 = (struct IListControl *)*((_QWORD *)this + 24);
    }
    *((_QWORD *)this + 24) = a2;
    if ( v5 )
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v7 = (struct IShellFolder2 *)*((_QWORD *)this + 25);
  if ( v7 != a3 )
  {
    if ( a3 )
    {
      ((void (__fastcall *)(struct IShellFolder2 *))a3->lpVtbl->AddRef)(a3);
      v7 = (struct IShellFolder2 *)*((_QWORD *)this + 25);
    }
    *((_QWORD *)this + 25) = a3;
    if ( v7 )
      ((void (__fastcall *)(struct IShellFolder2 *))v7->lpVtbl->Release)(v7);
  }
  return 0LL;
}

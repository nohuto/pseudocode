/*
 * XREFs of ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1804D9650
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039D564 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::Init(IconLayoutEngine *this, struct IListControl *a2, struct IShellFolder2 *a3)
{
  struct IListControl *v5; // rcx
  struct IShellFolder2 *v7; // rax
  struct IShellFolder2 *v9; // [rsp+30h] [rbp+8h] BYREF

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
    v9 = v7;
    *((_QWORD *)this + 25) = a3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}

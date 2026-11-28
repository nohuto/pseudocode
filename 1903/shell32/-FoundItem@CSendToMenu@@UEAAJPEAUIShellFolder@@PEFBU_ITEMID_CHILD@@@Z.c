/*
 * XREFs of ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180002A20
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180002A00 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180002B18 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x180002E88 (-_ContinueWalk@CSendToMenu@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::FoundItem(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  CSendToMenu *v3; // rdi
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem2 *v9; // [rsp+38h] [rbp-30h] BYREF

  v3 = (CSendToMenu *)((char *)this - 40);
  v6 = CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 40));
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellFolder *, const struct _ITEMID_CHILD *))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             a2,
             a3);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v8)(
               v8,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v6 >= 0 )
    {
      CSendToMenu::_AddSendToItem(v3, v9);
      ((void (__fastcall *)(struct IShellItem2 *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)v6;
}

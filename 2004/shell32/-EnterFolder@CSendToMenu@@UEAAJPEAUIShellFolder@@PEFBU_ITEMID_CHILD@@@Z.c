/*
 * XREFs of ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800046A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x1800047B0 (-_ContinueWalk@CSendToMenu@@AEAAJXZ.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1800047D4 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::EnterFolder(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  CSendToMenu *v3; // rdi
  bool v4; // zf
  CSendToMenu *v6; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem2 *v11; // [rsp+38h] [rbp-30h] BYREF

  ++*((_DWORD *)this + 16);
  v3 = (CSendToMenu *)((char *)this - 40);
  v4 = *((_DWORD *)this + 16) == 1;
  v6 = (CSendToMenu *)((char *)this - 40);
  if ( v4 )
  {
    return (unsigned int)CSendToMenu::_ContinueWalk(v6);
  }
  else
  {
    v8 = CSendToMenu::_ContinueWalk(v6);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v10);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellFolder *, const struct _ITEMID_CHILD *))(*(_QWORD *)v10 + 24LL))(
               v10,
               0LL,
               a2,
               a3);
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v10)(
                 v10,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v8 >= 0 )
      {
        CSendToMenu::_AddSendToItem(v3, v11);
        ((void (__fastcall *)(struct IShellItem2 *))v11->lpVtbl->Release)(v11);
      }
    }
  }
  return (unsigned int)v8;
}

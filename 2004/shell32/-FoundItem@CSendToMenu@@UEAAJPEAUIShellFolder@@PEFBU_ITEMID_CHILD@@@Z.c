/*
 * XREFs of ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180004610
 * Callers:
 *     <none>
 * Callees:
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x1800047B0 (-_ContinueWalk@CSendToMenu@@AEAAJXZ.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1800047D4 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::FoundItem(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  CSendToMenu *v3; // rdi
  IShellFolder *v4; // rdx
  HRESULT v5; // ebx
  const ITEMIDLIST *v6; // r8
  struct IShellItem2 *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v3 = (CSendToMenu *)((char *)this - 40);
  v5 = CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 40));
  if ( v5 >= 0 )
  {
    v5 = SHCreateItemWithParent(0LL, v4, v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppvItem);
    if ( v5 >= 0 )
    {
      CSendToMenu::_AddSendToItem(v3, ppvItem);
      ((void (__fastcall *)(struct IShellItem2 *))ppvItem->lpVtbl->Release)(ppvItem);
    }
  }
  return (unsigned int)v5;
}

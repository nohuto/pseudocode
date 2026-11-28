/*
 * XREFs of sub_1804C8740 @ 0x1804C8740
 * Callers:
 *     sub_1804C8B9C @ 0x1804C8B9C (sub_1804C8B9C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C8038 @ 0x1804C8038 (sub_1804C8038.c)
 *     sub_1804C88E8 @ 0x1804C88E8 (sub_1804C88E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C8740(__int64 a1, __int64 a2)
{
  int v4; // ebx
  HMENU PopupMenu; // rdi
  __int64 v6; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk[2]; // [rsp+90h] [rbp+27h] BYREF
  _BYTE v10[8]; // [rsp+A0h] [rbp+37h] BYREF

  punk[0] = 0LL;
  v4 = sub_1804C8038(a1, a2, (__int64)punk);
  if ( v4 >= 0 )
  {
    IUnknown_SetSite(punk[0], *(IUnknown **)(a1 + 8));
    PopupMenu = CreatePopupMenu();
    punk[1] = (IUnknown *)PopupMenu;
    if ( PopupMenu || (v4 = sub_180036360(), v4 >= 0) )
    {
      v4 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))punk[0]->lpVtbl[1].QueryInterface)(
             punk[0],
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             0);
      if ( v4 >= 0 )
      {
        mii.cbSize = 80;
        mii.fMask = 4;
        memset(&mii.fType, 0, 0x48uLL);
        if ( GetMenuItemInfoW(PopupMenu, 0, 1024, &mii) || (v4 = sub_180036360(), v4 >= 0) )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, HMENU, _QWORD, _BYTE *))punk[0]->lpVtbl[2].AddRef)(
                 punk[0],
                 279LL,
                 mii.hSubMenu,
                 0LL,
                 v10);
          if ( v4 >= 0 )
            v4 = sub_1804C88E8(v6, a2, punk[0], mii.hSubMenu);
        }
      }
    }
    IUnknown_SetSite(punk[0], 0LL);
    if ( PopupMenu )
      DestroyMenu(PopupMenu);
  }
  sub_1800E2310((__int64 *)punk);
  return (unsigned int)v4;
}

/*
 * XREFs of sub_18002E480 @ 0x18002E480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002E99C @ 0x18002E99C (sub_18002E99C.c)
 *     sub_18002F048 @ 0x18002F048 (sub_18002F048.c)
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E480(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  int v9; // ebx
  HMENU v10; // rsi
  __int64 v11; // r8
  HMENU hSubMenu; // rdx
  __int64 v14; // [rsp+30h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *(_DWORD *)(a1 + 20) = a4;
  v9 = -2147467259;
  v10 = (HMENU)sub_180079BB0(hInstance, 262LL);
  if ( v10 )
  {
    if ( Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 6u) > a4 )
    {
      memset(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 4;
      GetMenuItemInfoW(a2, a3, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *(_QWORD *)(a1 + 24) = mii.hSubMenu;
      if ( hSubMenu )
      {
        v9 = sub_18002F048(*(unsigned int *)(a1 + 20), hSubMenu, v11, &v14);
        if ( v9 >= 0 )
        {
          v9 = sub_18002E99C(v14, a1 + 40);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    DestroyMenu(v10);
  }
  return ((v9 >> 31) & 0xFFFFFFE0) + 32;
}

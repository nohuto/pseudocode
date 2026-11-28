/*
 * XREFs of sub_1801FB8A0 @ 0x1801FB8A0
 * Callers:
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 * Callees:
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 *     sub_1801EB044 @ 0x1801EB044 (sub_1801EB044.c)
 *     sub_1801EB9E4 @ 0x1801EB9E4 (sub_1801EB9E4.c)
 *     sub_1801F4034 @ 0x1801F4034 (sub_1801F4034.c)
 *     sub_1801F7748 @ 0x1801F7748 (sub_1801F7748.c)
 *     sub_1801FB594 @ 0x1801FB594 (sub_1801FB594.c)
 *     sub_1801FFD24 @ 0x1801FFD24 (sub_1801FFD24.c)
 *     sub_180201010 @ 0x180201010 (sub_180201010.c)
 */

__int64 __fastcall sub_1801FB8A0(__int64 a1, HMENU a2)
{
  __int64 v2; // rsi
  HMENU hSubMenu; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  int v13; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v14[4]; // [rsp+84h] [rbp-45h] BYREF
  _BYTE v15[24]; // [rsp+88h] [rbp-41h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-29h] BYREF

  v2 = a1 + 400;
  if ( (unsigned int)sub_1801E5610(a1 + 400) )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(a2, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( sub_1801FB594(mii.hSubMenu) )
      {
        sub_1801F7748(v6, hSubMenu, v7, 30210);
      }
      else
      {
        sub_1801F7748(v6, hSubMenu, v7, 30208);
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 18;
        mi.fType = 2048;
        mi.wID = 31490;
        InsertMenuItemW(hSubMenu, 0, 1, &mi);
      }
      sub_1801F4034(a1, hSubMenu, v8, 30211);
      if ( !(unsigned int)sub_180070720(v2) )
        DeleteMenu(hSubMenu, 0x7602u, 0);
      if ( (unsigned int)sub_180070720(v2) )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)(a1 + 1304) + 24LL))(
               *(_QWORD *)(a1 + 1304),
               v15,
               v14) >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 216LL))(
               *(_QWORD *)(a1 + 1304),
               1LL,
               v15,
               &v13) >= 0
          && v13 != -30212 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v13 + 30211, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        v9 = sub_1801EB044(*(_QWORD *)(a1 + 1304));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (v9 != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        sub_180201010(v10, hSubMenu);
      }
      sub_1801FFD24(hSubMenu);
    }
  }
  else if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 || sub_1801EB9E4(*(_QWORD *)(a1 + 728)) )
  {
    DeleteMenu(a2, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(a2, 0x7004u, 1u);
  }
  return 1LL;
}

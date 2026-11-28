/*
 * XREFs of sub_180078DD4 @ 0x180078DD4
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_180075904 @ 0x180075904 (sub_180075904.c)
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 *     sub_18008A740 @ 0x18008A740 (sub_18008A740.c)
 *     sub_180091518 @ 0x180091518 (sub_180091518.c)
 *     sub_1800B44C0 @ 0x1800B44C0 (sub_1800B44C0.c)
 *     sub_1800BC334 @ 0x1800BC334 (sub_1800BC334.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_1800C0EBC @ 0x1800C0EBC (sub_1800C0EBC.c)
 *     sub_1800D5CD0 @ 0x1800D5CD0 (sub_1800D5CD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180078DD4(__int64 a1, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rsi
  __int64 v6; // rcx
  HMENU v7; // rax
  HMENU v8; // rbp
  HMENU v9; // rbx
  HMENU v10; // rax
  HMENU v11; // rbx
  HMENU v12; // rax
  HMENU v13; // rax
  __int64 v14; // rcx
  HMENU v15; // rbx
  HMENU v16; // rax
  int MenuItemCount; // eax
  __int64 v18; // rcx
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v21; // rax
  HMENU v22; // rbx
  HMENU v23; // rax
  HMENU v24; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+3Ch] [rbp-4Ch]
  int v27; // [rsp+40h] [rbp-48h]
  __int64 v28; // [rsp+48h] [rbp-40h]
  __int128 v29; // [rsp+50h] [rbp-38h] BYREF
  int v30; // [rsp+60h] [rbp-28h]
  int v31; // [rsp+64h] [rbp-24h]

  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
    return;
  if ( !*(_QWORD *)(a1 + 552) )
    return;
  sub_1800D5CD0();
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *(_QWORD *)(a1 + 552);
  v30 = 0;
  v31 = 0;
  *(_QWORD *)(a1 + 664) = Menu;
  v29 = 0LL;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v29);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(hInstance, (LPCWSTR)0xD8);
    v8 = MenuW;
    if ( !MenuW )
      goto LABEL_9;
    SubMenu = GetSubMenu(MenuW, 0);
    v21 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
    Shell_MergeMenus(v21, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v22 = GetSubMenu(v8, 1);
    v23 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v23, v22, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
    goto LABEL_8;
  }
  v7 = LoadMenuW(hInstance, (LPCWSTR)0xD9);
  v8 = v7;
  if ( v7 )
  {
    v9 = GetSubMenu(v7, 0);
    v10 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v10, v9, 0, 0, 0xFFFFFFFF, 3u);
    v11 = GetSubMenu(v8, 1);
    v12 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v12, v11, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
LABEL_8:
    v13 = GetSubMenu(v8, 2);
    sub_1800C0EBC(v14, v5, v13);
    v15 = GetSubMenu(v8, 3);
    v16 = (HMENU)SHGetMenuFromID(v5, 33024LL);
    Shell_MergeMenus(v16, v15, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
  }
LABEL_9:
  MenuItemCount = GetMenuItemCount(v5);
  v18 = *(_QWORD *)(a1 + 840);
  v25 = MenuItemCount - 1;
  v24 = v5;
  v26 = 29184;
  v27 = 29439;
  v28 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HMENU *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, 0LL, &v24);
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**(_QWORD **)(a1 + 552) + 48LL))(
    *(_QWORD *)(a1 + 552),
    v5,
    0LL,
    *(_QWORD *)(a1 + 632));
}

/*
 * XREFs of sub_1801FC1B0 @ 0x1801FC1B0
 * Callers:
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 *     sub_180089E28 @ 0x180089E28 (sub_180089E28.c)
 *     sub_180091470 @ 0x180091470 (sub_180091470.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F363C @ 0x1801F363C (sub_1801F363C.c)
 *     sub_1801FB600 @ 0x1801FB600 (sub_1801FB600.c)
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 *     sub_1801FC510 @ 0x1801FC510 (sub_1801FC510.c)
 *     sub_1801FD37C @ 0x1801FD37C (sub_1801FD37C.c)
 *     sub_1801FD3C4 @ 0x1801FD3C4 (sub_1801FD3C4.c)
 *     sub_1801FFD24 @ 0x1801FFD24 (sub_1801FFD24.c)
 *     sub_180200D58 @ 0x180200D58 (sub_180200D58.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801FC1B0(IUnknown *punkSite, HMENU hMenu)
{
  UINT v4; // r14d
  UINT *v5; // rsi
  __int64 v6; // rbp
  BOOL v7; // esi
  struct IUnknownVtbl *lpVtbl; // rcx
  UINT v9; // ebp
  bool v10; // zf
  UINT v11; // esi
  UINT v12; // r14d
  UINT v13; // ebp
  UINT v14; // esi
  HMENU SubMenu; // rbp
  UINT i; // eax
  UINT v17; // eax
  UINT v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF

  v4 = sub_180200D58(punkSite) == 0;
  v5 = (UINT *)"-p";
  v6 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v5++, v4);
    --v6;
  }
  while ( v6 );
  sub_1801FC510(punkSite, hMenu);
  sub_1801FB600(punkSite, hMenu);
  sub_1801FBF64((__int64)punkSite, hMenu);
  sub_1801FB8A0((__int64)punkSite, hMenu);
  v7 = 1;
  v19 = 0LL;
  lpVtbl = punkSite[154].lpVtbl;
  if ( lpVtbl )
    v7 = (*(int (__fastcall **)(struct IUnknownVtbl *, void *, __int64 *))lpVtbl->QueryInterface)(
           lpVtbl,
           &unk_1805F5A60,
           &v19) >= 0;
  if ( !(unsigned int)sub_1801FD3C4(punkSite) || ((__int64)punkSite[100].lpVtbl & 0x40000) == 0 || (v9 = 0, !v7) )
    v9 = 1;
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)sub_1801FD37C(punkSite)
    || ((__int64)punkSite[100].lpVtbl & 0x40000) == 0
    || (v10 = !v7, v11 = 0, v10) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v11);
  v12 = 8;
  if ( v9 && !(unsigned int)sub_180070720((__int64)&punkSite[50])
    || (v13 = 8, (sub_18006C028((__int64)punkSite[163].lpVtbl) & 1) == 0) )
  {
    v13 = 0;
  }
  if ( v11 && !(unsigned int)sub_180070720((__int64)&punkSite[50])
    || (sub_18006C028((__int64)punkSite[163].lpVtbl) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((__int64)punkSite[100].lpVtbl & 0x40000) == 0 )
  {
    v14 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v14) )
      EnableMenuItem(SubMenu, v14++, 0x401u);
  }
  sub_180091470(dword_1806D8AD8, 1u);
  if ( (sub_18006C028((__int64)punkSite[163].lpVtbl) & 0x20000) != 0 )
    sub_1801F363C((__int64)punkSite);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)sub_180070720((__int64)&punkSite[50])
    || (unsigned int)sub_18006BF40((__int64)punkSite[163].lpVtbl) == 3
    && ((__int64)punkSite[100].lpVtbl & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)sub_180089E28((__int64)punkSite) )
  {
    v17 = SHMenuIndexFromID(hMenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hMenu, v17 + 1, 0x400u);
      DeleteMenu(hMenu, v18, 0x400u);
    }
  }
  sub_1801FFD24(hMenu);
  sub_1800E2310(&v19);
}

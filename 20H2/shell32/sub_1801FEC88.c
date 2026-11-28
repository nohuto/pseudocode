/*
 * XREFs of sub_1801FEC88 @ 0x1801FEC88
 * Callers:
 *     sub_1801FF0D4 @ 0x1801FF0D4 (sub_1801FF0D4.c)
 * Callees:
 *     sub_18000461C @ 0x18000461C (sub_18000461C.c)
 *     sub_1800046C8 @ 0x1800046C8 (sub_1800046C8.c)
 *     sub_180078688 @ 0x180078688 (sub_180078688.c)
 *     sub_180078AD4 @ 0x180078AD4 (sub_180078AD4.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EA434 @ 0x1801EA434 (sub_1801EA434.c)
 *     sub_1801F654C @ 0x1801F654C (sub_1801F654C.c)
 *     sub_1801F9500 @ 0x1801F9500 (sub_1801F9500.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FF9B8 @ 0x1801FF9B8 (sub_1801FF9B8.c)
 *     sub_1801FFD24 @ 0x1801FFD24 (sub_1801FFD24.c)
 *     sub_1802005A0 @ 0x1802005A0 (sub_1802005A0.c)
 *     sub_1804330A8 @ 0x1804330A8 (sub_1804330A8.c)
 *     sub_180514528 @ 0x180514528 (sub_180514528.c)
 *     sub_1805147F8 @ 0x1805147F8 (sub_1805147F8.c)
 */

__int64 __fastcall sub_1801FEC88(IUnknown *punkSite, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  struct IUnknownVtbl *lpVtbl; // rbx
  struct IUnknownVtbl *v9; // rbx
  unsigned int v10; // eax
  IUnknown **v11; // r14
  int v12; // eax
  unsigned int v13; // eax
  struct IUnknownVtbl *v14; // rcx
  struct IUnknownVtbl *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r15d
  int v19; // ebx
  UINT MenuItemID; // eax
  struct IUnknownVtbl *v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-79h]
  __int64 v24; // [rsp+40h] [rbp-59h] BYREF
  __int64 v25; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp+7h] BYREF

  lpVtbl = punkSite[83].lpVtbl;
  if ( lpVtbl )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW((HMENU)lpVtbl, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            sub_1801FF9B8(hMenu);
            sub_1805147F8(hMenu);
            v11 = (IUnknown **)&punkSite[71];
            IUnknown_SetSite((IUnknown *)punkSite[71].lpVtbl, 0LL);
            sub_1800DE7B0((__int64 *)&punkSite[71]);
            v12 = (int)punkSite[82].lpVtbl;
            if ( v12 == 2 )
            {
              v13 = sub_1801F654C((__int64)punkSite, 0x74u);
              sub_18000461C(v13, hMenu, 28672, 0LL, 0LL, 0LL);
              v24 = 0LL;
              sub_1804330A8(punkSite);
              v14 = punkSite[67].lpVtbl;
              v15 = punkSite[78].lpVtbl;
              v25 = 0LL;
              (*((void (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, __int64 *))v14->QueryInterface
               + 8))(
                v14,
                v15,
                &stru_1805F4A18,
                &v25);
              v27[0] = 0LL;
              v27[1] = v25;
              sub_180514528(v27, v16, v17, &punkSite[71]);
              sub_1800DE7B0(&v24);
              sub_1800DE7B0(&v25);
            }
            else if ( v12 == 1 )
            {
              (*((void (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, IUnknown *))punkSite[67].lpVtbl->QueryInterface
               + 8))(
                punkSite[67].lpVtbl,
                punkSite[78].lpVtbl,
                &stru_1805F4A18,
                punkSite + 71);
            }
            v18 = sub_180078688(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              v19 = 65568;
              if ( GetKeyState(16) < 0 )
                v19 = 65824;
              IUnknown_SetSite(*v11, punkSite);
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v19);
            }
            sub_180078AD4(hMenu, 0, 0x7700u, 30976, v18);
            break;
          case 0x8040u:
            IUnknown_SetSite((IUnknown *)punkSite[89].lpVtbl, punkSite);
            v9 = punkSite[89].lpVtbl;
            v10 = sub_1801F654C((__int64)punkSite, 3u);
            LODWORD(v23) = 0;
            sub_1800046C8(v10, hMenu, 28672, (__int64)v9, v23, (__int64)punkSite);
            IUnknown_SetSite((IUnknown *)punkSite[89].lpVtbl, 0LL);
            sub_1802005A0(punkSite, hMenu);
            sub_1801FFD24(hMenu);
            break;
          case 0x8080u:
            sub_1801FC1B0(punkSite, hMenu);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID(hMenu, 0);
  sub_1801F9500(
    (__int64)punkSite,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    &v24);
  if ( !(_DWORD)v24 )
  {
    if ( punkSite[83].lpVtbl )
    {
      if ( punkSite[105].lpVtbl )
      {
        if ( (unsigned int)sub_1801EA434(hMenu) )
        {
          v21 = punkSite[105].lpVtbl;
          if ( v21 )
            (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, unsigned __int64, HMENU))v21->QueryInterface + 3))(
              v21,
              7LL,
              ((unsigned __int64)(unsigned __int16)item << 16) | 0x7200,
              hMenu);
        }
      }
    }
  }
  return 0LL;
}

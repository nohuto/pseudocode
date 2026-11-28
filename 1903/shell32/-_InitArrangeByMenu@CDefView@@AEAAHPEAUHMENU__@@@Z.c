/*
 * XREFs of ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D88A8
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D9450 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801C8A0C (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x1801D4C4C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801DCE5C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CDefView::_InitArrangeByMenu(IUnknown *punkSite, HMENU hMenu)
{
  CDefView *v4; // rcx
  __int64 v5; // r8
  HMENU hSubMenu; // rdi
  IUnknown **v7; // rsi
  IUnknown *v9; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  void *v11; // [rsp+50h] [rbp-29h] BYREF
  void *ppv; // [rsp+58h] [rbp-21h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-19h] BYREF

  if ( IsInLibrary((struct IShellItem *)punkSite[91].lpVtbl) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7006u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v4, mii.hSubMenu, v5, -1);
      if ( SHCreateItemFromParsingName(
             L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}\\{ab0b0ad7-8dbb-470f-998d-4999464ae6de}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFObject,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &punk) >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[3].AddRef)(punk, &v9) >= 0 )
          {
            IUnknown_SetSite(v9, (IUnknown *)punkSite[18].lpVtbl);
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_EnumExplorerCommandOnMenu,
                   0LL,
                   &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
                   &v11) >= 0 )
            {
              if ( (*(int (__fastcall **)(void *, IUnknown *))(*(_QWORD *)v11 + 24LL))(v11, v9) >= 0 )
              {
                v7 = (IUnknown **)&punkSite[173];
                IUnknown_SetSite((IUnknown *)punkSite[173].lpVtbl, 0LL);
                SafeRelease<IShellItemArray>((__int64 *)&punkSite[173]);
                if ( (**(int (__fastcall ***)(void *, GUID *, IUnknown *))v11)(
                       v11,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       punkSite + 173) >= 0 )
                {
                  IUnknown_SetSite(*v7, punkSite);
                  ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))(*v7)->lpVtbl[1].QueryInterface)(
                    *v7,
                    hSubMenu,
                    0LL,
                    31744LL,
                    31791,
                    0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
            }
            IUnknown_SetSite(v9, 0LL);
            ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    DeleteMenu(hMenu, 0x7006u, 0);
  }
  return 1LL;
}

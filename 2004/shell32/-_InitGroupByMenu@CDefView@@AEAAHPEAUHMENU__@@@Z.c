/*
 * XREFs of ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801FA8F0
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801FB200 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800BF990 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801E4700 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x1801EA134 (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801EAAD4 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x1801F3084 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x1801F6798 (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_HasMenuId@@YAHPEAUHMENU__@@I@Z @ 0x1801FA5E4 (-_HasMenuId@@YAHPEAUHMENU__@@I@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801FED74 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180200060 (-_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CDefView::_InitGroupByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rsi
  HMENU hSubMenu; // rbx
  CDefView *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  int IsGroupAscending; // eax
  CDefView *v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  int v13; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v14[4]; // [rsp+84h] [rbp-45h] BYREF
  _BYTE v15[24]; // [rsp+88h] [rbp-41h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-29h] BYREF

  v2 = (CDefView *)((char *)this + 400);
  if ( (unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( _HasMenuId(mii.hSubMenu) )
      {
        CDefView::_DeleteMenuItems(v6, hSubMenu, v7, 30210);
      }
      else
      {
        CDefView::_DeleteMenuItems(v6, hSubMenu, v7, 30208);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 18;
        mi.fType = 2048;
        mi.wID = 31490;
        InsertMenuItemW(hSubMenu, 0, 1, &mi);
      }
      CDefView::_AddColumnsToMenu(this, hSubMenu, v8, 30211);
      if ( !(unsigned int)CDefView::IsGroupView(v2) )
        DeleteMenu(hSubMenu, 0x7602u, 0);
      if ( (unsigned int)CDefView::IsGroupView(v2) )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 163) + 24LL))(
               *((_QWORD *)this + 163),
               v15,
               v14) >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 163) + 216LL))(
               *((_QWORD *)this + 163),
               1LL,
               v15,
               &v13) >= 0
          && v13 != -30212 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v13 + 30211, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        IsGroupAscending = IViewSettings_IsGroupAscending(*((struct IViewSettings **)this + 163));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (IsGroupAscending != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        CDefView::_UnCheckMenuItems(v10, hSubMenu);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || IsInLibrary(*((struct IShellItem **)this + 91)) )
  {
    DeleteMenu(hMenu, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(hMenu, 0x7004u, 1u);
  }
  return 1LL;
}

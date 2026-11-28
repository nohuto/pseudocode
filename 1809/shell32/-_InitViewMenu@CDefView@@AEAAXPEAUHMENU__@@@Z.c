/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D58DC
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D8484 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180410A98 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18008CCC0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BFBC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4Rep.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800BAC44 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1801CD1B8 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D4D34 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D4FD0 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D5694 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D5C24 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D69FC (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D6A44 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801D94D8 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801DA3F0 (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_InitViewMenu(struct IViewSettings **this, HMENU hMenu)
{
  UINT v4; // esi
  UINT *v5; // r14
  UINT v6; // r15d
  __int64 v7; // rbp
  struct IViewSettings *v8; // rcx
  UINT v9; // ebp
  BOOL v10; // r14d
  UINT v11; // r15d
  UINT v12; // r14d
  UINT v13; // r15d
  HMENU SubMenu; // rbp
  UINT i; // eax
  UINT v16; // eax
  UINT v17; // ebx
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = (UINT *)"-p";
  v6 = CDefView::_ShowingView((CDefView *)this) == 0;
  v7 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v5++, v6);
    --v7;
  }
  while ( v7 );
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v8 = this[154];
  v9 = 1;
  v18 = 0LL;
  v10 = 1;
  if ( v8 )
    v10 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v8)(
            v8,
            &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
            &v18) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[100] & 0x40000) == 0
    || (v11 = 0, !v10) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v11);
  if ( (unsigned int)CDefView::_IsPositionableView((CDefView *)this) && ((_DWORD)this[100] & 0x40000) != 0 && v10 )
    v9 = 0;
  EnableMenuItem(hMenu, 0x7074u, v9);
  v12 = 8;
  if ( v11 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (v13 = 8, (IViewSettings_GetFolderFlags(this[163]) & 1) == 0) )
  {
    v13 = 0;
  }
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (IViewSettings_GetFolderFlags(this[163]) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((_DWORD)this[100] & 0x40000) == 0 )
  {
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698; i = GetMenuItemID(SubMenu, v4) )
    {
      if ( i == -1 )
        break;
      EnableMenuItem(SubMenu, v4++, 0x401u);
    }
  }
  wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsageToService();
  if ( (IViewSettings_GetFolderFlags(this[163]) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames(this);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (unsigned int)IViewSettings_GetViewMode(this[163]) == 3 && ((_DWORD)this[100] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v16 = SHMenuIndexFromID(hMenu, 28722LL);
    v17 = v16;
    if ( v16 != -1 )
    {
      DeleteMenu(hMenu, v16 + 1, 0x400u);
      DeleteMenu(hMenu, v17, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
}

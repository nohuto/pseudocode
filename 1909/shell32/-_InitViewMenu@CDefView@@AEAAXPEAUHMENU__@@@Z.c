/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D8C50
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801DB60C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804101B0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18005D8C4 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180062020 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800774CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4Rep.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078AB0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1801D04BC (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D80A8 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D8344 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D8A08 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D8F98 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D9D70 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D9DB8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801DC65C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801DD580 (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_InitViewMenu(struct IViewSettings **this, HMENU hMenu)
{
  UINT *v4; // rsi
  UINT v5; // r14d
  __int64 v6; // rbp
  struct IViewSettings *v7; // rcx
  BOOL v8; // esi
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

  v4 = (UINT *)"-p";
  v5 = CDefView::_ShowingView((CDefView *)this) == 0;
  v6 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v4++, v5);
    --v6;
  }
  while ( v6 );
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v7 = this[154];
  v8 = 1;
  v19 = 0LL;
  if ( v7 )
    v8 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v7)(
           v7,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v19) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[100] & 0x40000) == 0
    || (v9 = 0, !v8) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)CDefView::_IsPositionableView((CDefView *)this)
    || ((_DWORD)this[100] & 0x40000) == 0
    || (v10 = !v8, v11 = 0, v10) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v11);
  v12 = 8;
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (v13 = 8, (IViewSettings_GetFolderFlags(this[163]) & 1) == 0) )
  {
    v13 = 0;
  }
  if ( v11 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (IViewSettings_GetFolderFlags(this[163]) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((_DWORD)this[100] & 0x40000) == 0 )
  {
    v14 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v14) )
      EnableMenuItem(SubMenu, v14++, 0x401u);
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
    v17 = SHMenuIndexFromID(hMenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hMenu, v17 + 1, 0x400u);
      DeleteMenu(hMenu, v18, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
}

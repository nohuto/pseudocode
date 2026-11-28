/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800C910C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800C8FE0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180036E0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180047344 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800814EC (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C9188 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebx

  v3 = *((_DWORD *)this + 184) ^ a2;
  *((_DWORD *)this + 184) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors((struct IViewSettings **)this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    a2);
  v4 = *((_DWORD *)this + 164);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 164) = v4;
  return (v3 >> 7) & 1;
}

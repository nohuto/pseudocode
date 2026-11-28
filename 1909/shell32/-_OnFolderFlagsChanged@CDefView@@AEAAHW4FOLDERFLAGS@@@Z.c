/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18007745C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180077330 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18005EC6C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800774CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4Rep.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800870E8 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B822C (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  unsigned __int32 v3; // edi
  unsigned int v4; // ebx

  v3 = *((_DWORD *)this + 184) ^ a2;
  *((_DWORD *)this + 184) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors((struct IViewSettings **)this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsageToService();
  v4 = *((_DWORD *)this + 164);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 164) = v4;
  return (v3 >> 7) & 1;
}

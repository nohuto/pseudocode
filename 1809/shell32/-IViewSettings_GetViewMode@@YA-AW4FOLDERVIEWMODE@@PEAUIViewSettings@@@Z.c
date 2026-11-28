/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18008AA08 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18009D200 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800BFBC0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800C9010 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800C9840 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801BF970 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1801C24A0 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C2550 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1801C2D80 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C3CD0 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1801C5F80 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801C8600 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801CF760 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801D02F8 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D58DC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D6990 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D69FC (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801D6A88 (-_IsReportView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D95DC (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801DA49C (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x18009CE0C (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CE44 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18009CEE0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall IViewSettings_GetViewMode(struct IViewSettings *a1)
{
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  enum FOLDERVIEWMODE v3; // ebx

  LogicalViewMode = IViewSettings_GetLogicalViewMode(a1);
  v3 = ViewModeFromLogicalViewMode(LogicalViewMode);
  if ( v3 == FVM_FIRST
    && (IViewSettings_GetFolderFlags(a1) & 0x20020) == 0
    && IViewSettings_GetLogicalImageSize(a1) <= 0x20 )
  {
    return 2;
  }
  return (unsigned int)v3;
}

/*
 * XREFs of ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA5B0
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E428 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800B0850 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800B7FA0 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800BA560 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C9ED0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801E4700 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801E6930 (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1801E72B0 (-GetCurrentViewMode@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801E7370 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1801E7C00 (-GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801E8D00 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1801EB230 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801EDB30 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801F4D6C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801F5934 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801FB200 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801FC360 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801FC3CC (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801FC458 (-_IsReportView@CDefView@@AEAAHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801FEE78 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801FFE54 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800CA608 (-ViewModeFromLogicalViewMode@@YA-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA648 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800CA6E8 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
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

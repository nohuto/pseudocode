/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18009D200
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18009B7C0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18002CB24 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18009BD84 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18009CEE0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800A0374 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A0AC4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A0B40 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A0CF0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800CB2E4 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800CD1A0 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnSettingsChanged(struct IViewSettings **this, __int16 a2)
{
  CListViewHost *v4; // rbp
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int LogicalImageSize; // ebx
  unsigned int ViewMode; // eax
  int refreshed; // eax
  __int16 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 932) )
  {
    v10 = 0;
    v4 = (CListViewHost *)(this - 10);
    v11 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v10,
      (struct IListViewHost *)((unsigned __int64)(this + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 10) >> 64)),
      0);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(this[115]);
      CListViewHost::_OnFolderFlagsChanged(v4, FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
      CListViewHost::_OnVisibleColumnsChanged(v4);
    if ( (a2 & 3) != 0 )
    {
      LogicalImageSize = IViewSettings_GetLogicalImageSize(this[115]);
      ViewMode = IViewSettings_GetViewMode(this[115]);
      CListViewHost::_OnViewModeAndImageSizeChanged((enum FOLDERVIEWMODE *)v4, ViewMode, LogicalImageSize);
    }
    if ( (a2 & 4) != 0 || (a2 & 8) != 0 )
    {
      if ( (unsigned int)CListViewHost::_IsPositionedView(v4)
        && ((_BYTE)this[113] & 1) == 0
        && ((_DWORD)this[95] & 0x200) == 0
        && !(unsigned int)IViewSettings_IsCustomOrder(this[115]) )
      {
        SHSetWindowBits(this[93], 4294967280LL, 256LL, 256LL);
        if ( ((_BYTE)this[113] & 0x20) != 0 )
        {
          (*(void (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[98] + 424LL))(this[98], 0LL);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v4) )
          {
            refreshed = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(this + 17), 1);
            if ( refreshed < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8EC,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)refreshed);
          }
        }
        SHSetWindowBits(this[93], 4294967280LL, 256LL, 0LL);
      }
      CListViewHost::_UpdateArrangeFeedback(v4);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v10);
  }
  return 0LL;
}

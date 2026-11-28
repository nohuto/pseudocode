/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800C5598
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18007A8D4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BF1E0 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800C23A8 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     McTemplateU0qq @ 0x180104320 (McTemplateU0qq.c)
 */

void __fastcall CListViewHost::_OnViewModeAndImageSizeChanged(
        enum FOLDERVIEWMODE *this,
        unsigned int a2,
        unsigned int a3)
{
  enum FOLDERVIEWMODE v4; // ebx
  enum FOLDERVIEWMODE v6; // r10d
  int v7; // edx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq(this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  v6 = *((_DWORD *)this + 247);
  if ( v6 != v4 || *((_DWORD *)this + 214) != a3 )
  {
    if ( (this[246] & 0x20) == 0 && v4 != FVM_LIST && (unsigned int)LogicalViewModeFromViewMode(v4) == 3 )
    {
      if ( v4 == FVM_SMALLICON )
      {
        if ( a3 > 0x20 || (v7 & 0x20000) != 0 )
          v4 = FVM_THUMBNAIL;
      }
      else if ( a3 <= 0x20 && (v7 & 0x20000) == 0 )
      {
        v4 = FVM_SMALLICON;
      }
    }
    CListViewHost::_SwitchToViewModeAndIconSizeWorker((CListViewHost *)this, v6, v4, a3);
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq(this, &Shell32_DefView_ViewModeChange_Stop, (unsigned int)v4, a3);
}

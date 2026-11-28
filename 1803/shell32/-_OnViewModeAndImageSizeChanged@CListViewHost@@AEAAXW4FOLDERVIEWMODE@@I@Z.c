/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1803A53C0
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18039E8E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800800D0 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1801816CC (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     McTemplateU0qq @ 0x180196300 (McTemplateU0qq.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1803A6038 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 */

void __fastcall CListViewHost::_OnViewModeAndImageSizeChanged(CListViewHost *this, int a2, unsigned int a3)
{
  enum FOLDERVIEWMODE v4; // ebx
  enum FOLDERVIEWMODE v6; // r10d
  int v7; // edx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq((__int64)this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  v6 = *((_DWORD *)this + 247);
  if ( v6 != v4 || *((_DWORD *)this + 214) != a3 )
  {
    if ( (*((_DWORD *)this + 246) & 0x20) == 0 && v4 != FVM_LIST && (unsigned int)LogicalViewModeFromViewMode(v4) == 3 )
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
    CListViewHost::_SwitchToViewModeAndIconSizeWorker(this, v6, v4, a3);
    CListViewHost::_StartListViewDoneEvent((HWND *)this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq((__int64)this, &Shell32_DefView_ViewModeChange_Stop, v4, a3);
}

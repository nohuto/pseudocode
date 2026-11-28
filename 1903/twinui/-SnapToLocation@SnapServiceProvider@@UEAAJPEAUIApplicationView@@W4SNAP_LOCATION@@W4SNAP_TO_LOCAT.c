/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BD180
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1800D7650 (-SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCA.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000E754 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BCC74 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 *     ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z @ 0x1803BCDC8 (-HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUt.c)
 */

__int64 __fastcall SnapServiceProvider::SnapToLocation(
        SnapServiceProvider *this,
        IApplicationView *appView,
        SNAP_LOCATION location,
        SNAP_TO_LOCATION_FLAGS flags,
        tagRECT *rect)
{
  HRESULT v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( rect )
    *rect = 0uLL;
  if ( TabletModeHelpers::IsTabletMode() )
  {
    v9 = SnapServiceProvider::HandleTabletModeSnapping(this, appView, location, rect);
    if ( v9 < 0 )
    {
      v10 = 57;
LABEL_6:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    v9 = SnapServiceProvider::HandleDesktopModeSnapping(this, appView, location, flags, rect);
    if ( v9 < 0 )
    {
      v10 = 61;
      goto LABEL_6;
    }
  }
  return 0LL;
}

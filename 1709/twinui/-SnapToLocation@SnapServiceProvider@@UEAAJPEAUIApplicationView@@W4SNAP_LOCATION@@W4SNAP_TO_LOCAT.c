/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803EEDA0
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x18010CB10 (-SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803EE894 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 *     ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z @ 0x1803EE9DC (-HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUt.c)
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
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v9);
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

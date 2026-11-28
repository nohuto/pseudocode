/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x18039C3C0
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1800C0940 (-SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180177A60 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x18039BED4 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 *     ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z @ 0x18039C00C (-HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUt.c)
 */

__int64 __fastcall SnapServiceProvider::SnapToLocation(
        TabletModeHelpers *a1,
        struct IApplicationView *a2,
        int a3,
        char a4,
        tagRECT *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a5 )
    *a5 = 0uLL;
  if ( TabletModeHelpers::IsTabletMode(a1, a2) )
  {
    v9 = SnapServiceProvider::HandleTabletModeSnapping((__int64)a1, (__int64)a2, a3, (__int64)a5);
    if ( v9 < 0 )
    {
      v10 = 57LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    v9 = SnapServiceProvider::HandleDesktopModeSnapping((__int64)a1, a2, a3, a4, a5);
    if ( v9 < 0 )
    {
      v10 = 61LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}

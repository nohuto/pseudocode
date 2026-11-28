/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800485BC
 * Callers:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x180047E48 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x1800485D4 (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CWallpaperRenderer::_IsSingleMonitorSystem(CWallpaperRenderer *this)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *((_QWORD *)this + 2);
  result = 0;
  if ( !v1 || *(int *)(v1 + 320) < 2 )
    return 1;
  return result;
}

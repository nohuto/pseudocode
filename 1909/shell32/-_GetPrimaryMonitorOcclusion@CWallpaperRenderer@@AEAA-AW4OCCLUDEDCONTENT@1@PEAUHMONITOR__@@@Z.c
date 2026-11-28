/*
 * XREFs of ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x180084E04
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800B23BC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x180486E20 (-IsOccluded@CDesktopBrowser@@UEAAHXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18004C7D8 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800856DC (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetPrimaryMonitorOcclusion(CWallpaperRenderer *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  TabletModeHelpers *v7; // rcx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+34h] [rbp-24h] BYREF

  v4 = 0;
  if ( CWallpaperRenderer::_IsSingleMonitorSystem(a1) )
  {
    v6 = (_QWORD *)(v5 + 72);
    if ( *(_QWORD *)(v5 + 72)
      || CoCreateInstance(
           &CLSID_AppVisibility,
           0LL,
           1u,
           &GUID_2246ea2d_caea_4444_a3c4_6de827e44313,
           (LPVOID *)(v5 + 72)) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v9) >= 0
        && v9
        && TabletModeHelpers::IsTabletMode(v7) )
      {
        return 3 - (unsigned int)(*((_BYTE *)a1 + 61) != 0);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v10) >= 0 && v10 == 2 )
      {
        return 3;
      }
    }
  }
  return v4;
}

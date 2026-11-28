/*
 * XREFs of ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x1804ADD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800AC9B8 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::IsOccluded(CDesktopBrowser *this)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *((_QWORD *)this + 44);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 55) )
      return CWallpaperRenderer::_GetPrimaryMonitorOcclusion((CWallpaperRenderer *)(v3 + 48), *((_QWORD *)this + 28)) & 1;
  }
  return result;
}

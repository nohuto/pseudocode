/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x180063D14
 * Callers:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x18006340C (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x180063CE0 (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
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

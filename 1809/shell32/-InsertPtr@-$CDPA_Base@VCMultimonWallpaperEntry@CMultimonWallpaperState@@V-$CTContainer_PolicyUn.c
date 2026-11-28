/*
 * XREFs of ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800CD6B8
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800839B4 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18009EF98 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
        HDPA *a1,
        int a2,
        void *a3)
{
  int inserted; // eax
  unsigned int v4; // ecx

  inserted = DPA_InsertPtr(*a1, a2, a3);
  v4 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v4;
}

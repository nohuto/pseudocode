/*
 * XREFs of ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x180443AD0
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180063A84 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1804431AC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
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

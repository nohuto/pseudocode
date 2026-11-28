/*
 * XREFs of ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x180128664
 * Callers:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x18008C2C0 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x1800AFCD4 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B0AD0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804DDD6C (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804DE834 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x1804E1830 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804E1968 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x1804E1EA0 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDSA_Base<int>::GetItemCount(unsigned int **a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
    return **a1;
  return result;
}

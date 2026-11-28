/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18041FC10
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18041FE90 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804319FC (-GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR a1,
        HDC a2,
        struct tagRECT *a3,
        ScaleFactorInfo *a4)
{
  enum DEVICE_SCALE_FACTOR v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = SCALE_100_PERCENT;
  if ( (int)GetScaleFactorForMonitorImp(a1, v6) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(a4, v6[0]);
  return 1LL;
}

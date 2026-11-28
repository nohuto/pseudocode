/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180498B80
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x180498D9C (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804A1280 (-GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR__ *monitor,
        HDC__ *__formal,
        tagRECT *a3,
        ScaleFactorInfo *data)
{
  DEVICE_SCALE_FACTOR deviceScaleFactor[6]; // [rsp+20h] [rbp-18h] BYREF

  deviceScaleFactor[0] = SCALE_100_PERCENT;
  if ( GetScaleFactorForMonitorImp(monitor, deviceScaleFactor) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(data, deviceScaleFactor[0]);
  return 1LL;
}

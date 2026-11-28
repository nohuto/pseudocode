/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18043A180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18043A450 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x18044BEC8 (-Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR__ *monitor,
        HDC__ *__formal,
        tagRECT *a3,
        ScaleFactorInfo *data)
{
  CImmersiveOrPrimaryMonitor v6; // [rsp+20h] [rbp-38h] BYREF

  v6.overrideScaleFactor = 0;
  v6.scaleFactor = 100;
  v6.baselineScaleFactor = 100;
  v6.uPhysicalDpi = 96;
  memset(&v6.horzSize, 0, 20);
  if ( CImmersiveOrPrimaryMonitor::Init(&v6, monitor) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(data, v6.scaleFactor);
  return 1LL;
}

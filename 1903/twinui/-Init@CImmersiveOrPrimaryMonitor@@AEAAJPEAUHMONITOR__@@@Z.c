/*
 * XREFs of ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x18044BEC8
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18043A180 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z @ 0x18044BF5C (-InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z.c)
 */

__int64 __fastcall CImmersiveOrPrimaryMonitor::Init(CImmersiveOrPrimaryMonitor *this, HMONITOR__ *hmon)
{
  bool v4; // bl
  int Error; // edi
  _DPI_INFORMATION dpiInfo; // [rsp+20h] [rbp-88h] BYREF

  v4 = 0;
  if ( (unsigned int)GetCurrentDpiInfo(hmon, &dpiInfo) )
  {
    Error = 0;
LABEL_4:
    CImmersiveOrPrimaryMonitor::InitImpl(&dpiInfo, this);
    v4 = hmon != 0LL;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
LABEL_5:
  this->fRealDevice = v4;
  return (unsigned int)Error;
}

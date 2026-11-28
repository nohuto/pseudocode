/*
 * XREFs of ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x180431A94
 * Callers:
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804319FC (-GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z @ 0x180431B28 (-InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z.c)
 */

__int64 __fastcall CImmersiveOrPrimaryMonitor::Init(CImmersiveOrPrimaryMonitor *this, HMONITOR a2)
{
  bool v4; // bl
  signed int Error; // edi
  _BYTE v7[96]; // [rsp+20h] [rbp-88h] BYREF

  v4 = 0;
  if ( (unsigned int)GetCurrentDpiInfo(a2, v7) )
  {
    Error = 0;
LABEL_4:
    CImmersiveOrPrimaryMonitor::InitImpl((const struct _DPI_INFORMATION *)v7, this);
    v4 = a2 != 0LL;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
LABEL_5:
  *((_BYTE *)this + 32) = v4;
  return (unsigned int)Error;
}

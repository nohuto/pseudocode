/*
 * XREFs of ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x180417078
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180405150 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z @ 0x18041710C (-InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z.c)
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

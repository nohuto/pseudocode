/*
 * XREFs of ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804319FC
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18041FC10 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x180431A94 (-Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall GetScaleFactorForMonitorImp(HMONITOR a1, enum DEVICE_SCALE_FACTOR *a2)
{
  __int64 result; // rax
  _OWORD v5[2]; // [rsp+20h] [rbp-60h] BYREF
  int v6; // [rsp+40h] [rbp-40h]
  _OWORD v7[2]; // [rsp+48h] [rbp-38h] BYREF
  int v8; // [rsp+68h] [rbp-18h]

  memset_0(v5, 0, 0x24uLL);
  LODWORD(v5[0]) = 100;
  *((_QWORD *)&v5[0] + 1) = 0x6000000064LL;
  v7[1] = v5[1];
  v8 = v6;
  v7[0] = v5[0];
  result = CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)v7, a1);
  *a2 = v7[0];
  return result;
}

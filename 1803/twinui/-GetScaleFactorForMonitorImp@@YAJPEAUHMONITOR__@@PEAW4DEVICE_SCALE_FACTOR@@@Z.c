/*
 * XREFs of ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803E6B60
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1803D3CA0 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1803E6E5C (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 */

__int64 __fastcall GetScaleFactorForMonitorImp(HMONITOR a1, enum DEVICE_SCALE_FACTOR *a2)
{
  unsigned int v4; // ecx
  __int128 v6; // [rsp+20h] [rbp-19h] BYREF
  __int128 v7; // [rsp+30h] [rbp-9h]
  __int64 v8; // [rsp+40h] [rbp+7h]
  _OWORD v9[2]; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+68h] [rbp+2Fh]
  HMONITOR v11; // [rsp+70h] [rbp+37h]

  memset_0(&v6, 0, 0x28uLL);
  LODWORD(v7) = 96;
  LODWORD(v6) = 100;
  *((_QWORD *)&v6 + 1) = 0x6400000064LL;
  v11 = a1;
  v9[0] = v6;
  v10 = v8;
  v9[1] = v7;
  if ( a1 )
    v4 = CImmersiveOrPrimaryMonitor::_initimpl(a1, (struct SCALINGINFO *const)v9);
  else
    v4 = -2147024809;
  *a2 = v9[0];
  return v4;
}

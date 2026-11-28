/*
 * XREFs of ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1802DB8E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??$TraceDbgMsg@AEAY0DP@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0DP@$$CBGAEAPEBG@Z @ 0x1802DB6B4 (--$TraceDbgMsg@AEAY0DP@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0DP@$$CBGAEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HH@$$CBGAEAHAEAY0IA@GAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBGAEAHAEAY0IA@GAEAPEBG@Z @ 0x1802DB760 (--$TraceDbgMsg@AEAY0HH@$$CBGAEAHAEAY0IA@GAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBGAEA.c)
 */

__int64 __fastcall MonitorCallback(wchar_t *a1, HDC a2, LPRECT a3, const wchar_t **a4)
{
  DWORD i; // esi
  DWORD v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  BOOL v12[4]; // [rsp+20h] [rbp-E0h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t String2[36]; // [rsp+58h] [rbp-A8h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW v16; // [rsp+3F0h] [rbp+2F0h] BYREF

  mi.cbSize = 104;
  GetMonitorInfoW((HMONITOR)a1, &mi);
  for ( i = 0; !a4[1]; ++i )
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 1u) )
      break;
    if ( !_wcsicmp((const wchar_t *)DisplayDevice.DeviceName, String2) )
    {
      v7 = 0;
      while ( !a4[1] )
      {
        v16.cb = 840;
        memset_0(v16.DeviceName, 0, 0x344uLL);
        v12[0] = EnumDisplayDevicesW(DisplayDevice.DeviceName, v7, &v16, 1u);
        v8 = v12[0];
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[119],int &,unsigned short (&)[128],unsigned short const * &>(
          v9,
          (unsigned int *)v12,
          (__int64)v16.DeviceID,
          a4);
        if ( v8 && wcsstr((const wchar_t *)v16.DeviceID, *a4) )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[63],unsigned short const * &>(v10, a4);
          a4[1] = a1;
          break;
        }
        ++v7;
        if ( !v8 )
          break;
      }
    }
  }
  return 1LL;
}

/*
 * XREFs of ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180360110
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall MonitorCallback(HMONITOR hMonitor, HDC__ *hdc, tagRECT *prc, _QWORD *lParam)
{
  DWORD i; // r14d
  DWORD v7; // edi
  unsigned int v8; // esi
  unsigned __int64 v9; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v10; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v11; // rcx
  ProjectionManagerTelemetry *v12; // rax
  unsigned __int64 v13; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v14; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  tagMONITORINFOEXW monitorInfo; // [rsp+30h] [rbp-D0h] BYREF
  _DISPLAY_DEVICEW displayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW monitorDevice; // [rsp+3F0h] [rbp+2F0h] BYREF

  monitorInfo.cbSize = 104;
  GetMonitorInfoW(hMonitor, (LPMONITORINFO)&monitorInfo);
  for ( i = 0; !lParam[1]; ++i )
  {
    displayDevice.cb = 840;
    memset_0(displayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &displayDevice, 1u) )
      break;
    if ( !_wcsicmp(displayDevice.DeviceName, monitorInfo.szDevice) )
    {
      v7 = 0;
      while ( !lParam[1] )
      {
        monitorDevice.cb = 840;
        memset_0(monitorDevice.DeviceName, 0, 0x344uLL);
        v8 = EnumDisplayDevicesW(displayDevice.DeviceName, v7, &monitorDevice, 1u);
        if ( ProjectionManagerTelemetry::IsEnabled(v10, v9) )
        {
          v12 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v11,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v12,
            L"               MonitorCallback() EnumDisplayDevices()=%d monitorDevice.DeviceID=%ls pSearchContext->pwszInstanceId=%ls",
            v8,
            monitorDevice.DeviceID,
            *lParam);
        }
        if ( v8 && wcsstr(monitorDevice.DeviceID, (const wchar_t *)*lParam) )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v14, v13) )
          {
            v16 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v15,
                    (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v16,
              L"               MonitorCallback() monitor found! InstanceId=%ls",
              *lParam);
          }
          lParam[1] = hMonitor;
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

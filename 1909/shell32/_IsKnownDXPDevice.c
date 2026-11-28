/*
 * XREFs of _IsKnownDXPDevice @ 0x180272A74
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180274EC0 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004D2F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x180313CC0 (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180314800 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

__int64 __fastcall IsKnownDXPDevice(LPCWSTR lpString2, _DWORD *a2, _DWORD *a3)
{
  int v6; // eax
  struct IAutoplayDeviceHandler *v7; // rbx
  int DeviceProperties; // edi
  LSTATUS v9; // eax
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  struct IAutoplayDeviceHandler *v13; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0;
  *a2 = 0;
  v13 = 0LL;
  v6 = CAutoplayDeviceHandler::Create(&v13, lpString2);
  v7 = v13;
  DeviceProperties = v6;
  if ( v6 >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v13 + 40LL))(v13);
    if ( DeviceProperties >= 0 )
    {
      v13 = 0LL;
      DeviceProperties = GetDeviceProperties(lpString2, (LPVOID *)&v13);
      if ( DeviceProperties >= 0 )
      {
        pv = 0LL;
        DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, const wchar_t *, LPVOID *))(*(_QWORD *)v13 + 48LL))(
                             v13,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          v9 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          DeviceProperties = v9;
          if ( v9 > 0 )
            DeviceProperties = (unsigned __int16)v9 | 0x80070000;
          if ( DeviceProperties >= 0 )
          {
            if ( SHRegGetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", &v14) < 0 )
            {
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 2);
            }
            else
            {
              *a3 = v14 == 1;
              *a2 = v14 != 2;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)DeviceProperties;
}

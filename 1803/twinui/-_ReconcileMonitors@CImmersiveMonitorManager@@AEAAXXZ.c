/*
 * XREFs of ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180029C58
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800293C8 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180029758 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x180251364 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_ReconcileMonitors(CImmersiveMonitorManager *this)
{
  unsigned __int64 v2; // rdi
  signed int ApartmentId; // ebx
  DWORD v4; // r13d
  char v5; // r15
  DWORD v6; // r12d
  WCHAR *DeviceID; // r14
  char v8; // r9
  bool v9; // zf
  unsigned int v10[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v13; // [rsp+40h] [rbp-C8h]
  signed int v14; // [rsp+48h] [rbp-C0h]
  _DISPLAY_DEVICEW v15; // [rsp+58h] [rbp-B0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+3A8h] [rbp+2A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+730h] [rbp+628h]

  v12 = -2LL;
  v2 = ((unsigned __int64)this + 168) & -(__int64)(this != 0LL);
  v11 = v2;
  v13 = v2;
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_7;
  ApartmentId = SHCoGetApartmentId(v10);
  if ( ApartmentId >= 0 && v10[0] != *(_DWORD *)(v2 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId,
      v10[0]);
  else
LABEL_7:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  v14 = ApartmentId;
  if ( ApartmentId >= 0 )
  {
    *(_QWORD *)((char *)this + 372) = 0LL;
    *((_DWORD *)this + 64) = 0x7FFFFFFF;
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    v4 = 0;
    if ( EnumDisplayDevicesW(0LL, 0, &DisplayDevice, 0) )
    {
      do
      {
        if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
        {
          if ( (DisplayDevice.StateFlags & 0x4000000) != 0 )
            goto LABEL_35;
          v5 = 0;
          v15.cb = 840;
          memset_0(v15.DeviceName, 0, 0x344uLL);
          v6 = 0;
          if ( !EnumDisplayDevicesW(DisplayDevice.DeviceName, 0, &v15, 1u) )
            goto LABEL_35;
          do
          {
            if ( (v15.StateFlags & 2) != 0 )
            {
              DeviceID = 0LL;
              if ( v15.DeviceID[0] )
              {
                DeviceID = v15.DeviceID;
              }
              else if ( EnumDisplayDevicesW(DisplayDevice.DeviceName, v6, &v15, 0) )
              {
                DeviceID = v15.DeviceID;
                if ( !v15.DeviceID[0] )
                  DeviceID = v15.DeviceKey;
              }
              v8 = 0;
              if ( (v15.StateFlags & 1) != 0 )
              {
                v9 = v5 == 0;
                if ( v5 )
                {
                  CImmersiveMonitorManager::_NotifyDuplicateMonitor(this);
                  v9 = v5 == 0;
                }
                v8 = v9;
                v5 = 1;
              }
              CImmersiveMonitorManager::_ReconcileMonitor(
                (HDPA *)this,
                &DisplayDevice,
                (const unsigned __int16 *)DeviceID,
                v8);
            }
            ++v6;
          }
          while ( EnumDisplayDevicesW(DisplayDevice.DeviceName, v6, &v15, 1u) );
          if ( !v5 )
LABEL_35:
            CImmersiveMonitorManager::_ReconcileMonitor((HDPA *)this, &DisplayDevice, 0LL, 1);
        }
        ++v4;
      }
      while ( EnumDisplayDevicesW(0LL, v4, &DisplayDevice, 0) );
      v2 = v11;
    }
  }
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
}

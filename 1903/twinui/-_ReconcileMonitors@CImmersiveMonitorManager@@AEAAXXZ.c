/*
 * XREFs of ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180088120
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180086594 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18008839C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802D9E08 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_ReconcileMonitors(CImmersiveMonitorManager *this)
{
  unsigned __int64 v2; // rdi
  HRESULT CurrentApartmentId; // ebx
  DWORD v4; // r13d
  char v5; // r15
  DWORD v6; // r12d
  const wchar_t *v7; // r14
  bool v8; // r9
  bool v9; // zf
  unsigned int pdwAptId[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-D8h]
  CThreadUseDetector validateThread; // [rsp+38h] [rbp-D0h]
  HRESULT v13; // [rsp+48h] [rbp-C0h]
  _DISPLAY_DEVICEW display; // [rsp+50h] [rbp-B8h] BYREF
  _DISPLAY_DEVICEW adapter; // [rsp+3A0h] [rbp+298h] BYREF
  void *retaddr; // [rsp+730h] [rbp+628h]

  validateThread._p = (CObjectWithThreadUseDetection *)-2LL;
  v2 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  v11 = v2;
  *(_QWORD *)&validateThread._hr = v2;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId[0] != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v13 = CurrentApartmentId;
  if ( CurrentApartmentId >= 0 )
  {
    *(_QWORD *)&this->_cConnectedMonitors = 0LL;
    this->_cSmallestMonitorDimension = 0x7FFFFFFF;
    wcscpy(&adapter.DeviceName[2], L"͈");
    memset_0(&adapter.DeviceName[4], 0, 0x344uLL);
    v4 = 0;
    if ( EnumDisplayDevicesW(0LL, 0, (PDISPLAY_DEVICEW)&adapter.DeviceName[2], 0) )
    {
      do
      {
        if ( (adapter.DeviceID[2] & 1) != 0 && (adapter.DeviceID[2] & 8) == 0 )
        {
          if ( (*(_DWORD *)&adapter.DeviceID[2] & 0x4000000) != 0 )
            goto LABEL_35;
          v5 = 0;
          wcscpy(&display.DeviceName[2], L"͈");
          memset_0(&display.DeviceName[4], 0, 0x344uLL);
          v6 = 0;
          if ( !EnumDisplayDevicesW(&adapter.DeviceName[4], 0, (PDISPLAY_DEVICEW)&display.DeviceName[2], 1u) )
            goto LABEL_35;
          do
          {
            if ( (display.DeviceID[2] & 2) != 0 )
            {
              v7 = 0LL;
              if ( display.DeviceID[4] )
              {
                v7 = &display.DeviceID[4];
              }
              else if ( EnumDisplayDevicesW(&adapter.DeviceName[4], v6, (PDISPLAY_DEVICEW)&display.DeviceName[2], 0) )
              {
                v7 = &display.DeviceID[4];
                if ( !display.DeviceID[4] )
                  v7 = &display.DeviceKey[4];
              }
              v8 = 0;
              if ( (display.DeviceID[2] & 1) != 0 )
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
                this,
                (const _DISPLAY_DEVICEW *const)&adapter.DeviceName[2],
                v7,
                v8);
            }
            ++v6;
          }
          while ( EnumDisplayDevicesW(&adapter.DeviceName[4], v6, (PDISPLAY_DEVICEW)&display.DeviceName[2], 1u) );
          if ( !v5 )
LABEL_35:
            CImmersiveMonitorManager::_ReconcileMonitor(
              this,
              (const _DISPLAY_DEVICEW *const)&adapter.DeviceName[2],
              0LL,
              1);
        }
        ++v4;
      }
      while ( EnumDisplayDevicesW(0LL, v4, (PDISPLAY_DEVICEW)&adapter.DeviceName[2], 0) );
      v2 = v11;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
}

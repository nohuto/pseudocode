/*
 * XREFs of ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180031E8C
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180031B34 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802E4084 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_ReconcileMonitors(CImmersiveMonitorManager *this)
{
  unsigned __int64 v2; // rsi
  ApartmentCheckEnum *p_check; // rax
  HRESULT CurrentApartmentId; // ebx
  DWORD v5; // r13d
  char v6; // r15
  DWORD v7; // r12d
  const wchar_t *v8; // r14
  bool v9; // r9
  bool v10; // zf
  unsigned int pdwAptId[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-D8h]
  CThreadUseDetector validateThread; // [rsp+38h] [rbp-D0h]
  HRESULT v14; // [rsp+48h] [rbp-C0h]
  _DISPLAY_DEVICEW display; // [rsp+50h] [rbp-B8h] BYREF
  _DISPLAY_DEVICEW adapter; // [rsp+3A0h] [rbp+298h] BYREF
  void *retaddr; // [rsp+730h] [rbp+628h]

  validateThread._p = (CObjectWithThreadUseDetection *)-2LL;
  v2 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  v12 = v2;
  *(_QWORD *)&validateThread._hr = v2;
  p_check = &this->_check;
  if ( !this )
    p_check = (ApartmentCheckEnum *)44;
  if ( !_ShouldCheckApartments(*p_check) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId[0] != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v14 = CurrentApartmentId;
  if ( CurrentApartmentId >= 0 )
  {
    *(_QWORD *)&this->_cConnectedMonitors = 0LL;
    this->_cSmallestMonitorDimension = 0x7FFFFFFF;
    wcscpy(&adapter.DeviceName[2], L"͈");
    memset_0(&adapter.DeviceName[4], 0, 0x344uLL);
    v5 = 0;
    if ( EnumDisplayDevicesW(0LL, 0, (PDISPLAY_DEVICEW)&adapter.DeviceName[2], 0) )
    {
      do
      {
        if ( (adapter.DeviceID[2] & 1) != 0 && (adapter.DeviceID[2] & 8) == 0 )
        {
          if ( (*(_DWORD *)&adapter.DeviceID[2] & 0x4000000) != 0 )
            goto LABEL_36;
          v6 = 0;
          wcscpy(&display.DeviceName[2], L"͈");
          memset_0(&display.DeviceName[4], 0, 0x344uLL);
          v7 = 0;
          if ( !EnumDisplayDevicesW(&adapter.DeviceName[4], 0, (PDISPLAY_DEVICEW)&display.DeviceName[2], 1u) )
            goto LABEL_36;
          do
          {
            if ( (display.DeviceID[2] & 2) != 0 )
            {
              v8 = 0LL;
              if ( display.DeviceID[4] )
              {
                v8 = &display.DeviceID[4];
              }
              else if ( EnumDisplayDevicesW(&adapter.DeviceName[4], v7, (PDISPLAY_DEVICEW)&display.DeviceName[2], 0) )
              {
                v8 = &display.DeviceID[4];
                if ( !display.DeviceID[4] )
                  v8 = &display.DeviceKey[4];
              }
              v9 = 0;
              if ( (display.DeviceID[2] & 1) != 0 )
              {
                v10 = v6 == 0;
                if ( v6 )
                {
                  CImmersiveMonitorManager::_NotifyDuplicateMonitor(this);
                  v10 = v6 == 0;
                }
                v9 = v10;
                v6 = 1;
              }
              CImmersiveMonitorManager::_ReconcileMonitor(
                this,
                (const _DISPLAY_DEVICEW *const)&adapter.DeviceName[2],
                v8,
                v9);
            }
            ++v7;
          }
          while ( EnumDisplayDevicesW(&adapter.DeviceName[4], v7, (PDISPLAY_DEVICEW)&display.DeviceName[2], 1u) );
          if ( !v6 )
LABEL_36:
            CImmersiveMonitorManager::_ReconcileMonitor(
              this,
              (const _DISPLAY_DEVICEW *const)&adapter.DeviceName[2],
              0LL,
              1);
        }
        ++v5;
      }
      while ( EnumDisplayDevicesW(0LL, v5, (PDISPLAY_DEVICEW)&adapter.DeviceName[2], 0) );
      v2 = v12;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
}

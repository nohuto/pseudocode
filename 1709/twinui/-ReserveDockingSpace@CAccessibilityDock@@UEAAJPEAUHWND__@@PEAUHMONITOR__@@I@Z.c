/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x180165F10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180165248 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801652D4 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016553C (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1801658E0 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180166220 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801663B8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801672A0 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::ReserveDockingSpace(
        CAccessibilityDock *this,
        HWND__ *hwnd,
        HMONITOR__ *hMonitor,
        unsigned int cyRequested)
{
  HRESULT AvailableSize; // ebx
  signed int LastError; // eax
  ZBID zbidHwnd; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int uMaxHeight; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int uFixedWidth; // [rsp+28h] [rbp-D8h] BYREF
  AccessibilityDockTelemetry::ReserveDockingSpace activity; // [rsp+30h] [rbp-D0h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_ReserveDockingSpace_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ReserveDockingSpace",
    (bool)hMonitor);
  activity.__vftable = (AccessibilityDockTelemetry::ReserveDockingSpace_vtbl *)AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity(&activity);
  AvailableSize = hwnd == 0LL ? 0x80004005 : 0;
  if ( hwnd )
  {
    if ( (unsigned int)GetWindowBand(hwnd, &zbidHwnd) )
      goto LABEL_8;
    LastError = GetLastError();
    AvailableSize = LastError;
    if ( LastError > 0 )
      AvailableSize = (unsigned __int16)LastError | 0x80070000;
    if ( AvailableSize >= 0 )
    {
LABEL_8:
      if ( zbidHwnd == ZBID_UIACCESS )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess(hwnd);
        if ( AvailableSize >= 0 )
        {
          if ( !*(_QWORD *)&this->gap10 || *(HWND__ **)&this->gap10 == hwnd )
          {
            AvailableSize = CAccessibilityDock::GetAvailableSize(this, hMonitor, &uFixedWidth, &uMaxHeight);
            if ( AvailableSize >= 0 )
            {
              if ( cyRequested > uMaxHeight )
              {
                AvailableSize = -2144927184;
              }
              else
              {
                AvailableSize = 0;
                *(_QWORD *)&this->gap10 = hwnd;
              }
            }
          }
          else
          {
            AvailableSize = -2144927183;
          }
        }
      }
      else
      {
        AvailableSize = -2147024891;
      }
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    AvailableSize);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_ReserveDockingSpace_Stop);
  activity.__vftable = (AccessibilityDockTelemetry::ReserveDockingSpace_vtbl *)AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)AvailableSize;
}

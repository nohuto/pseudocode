/*
 * XREFs of ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x18009FB20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EA6C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009EC84 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009EFFC (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x18009F3B0 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18009FE30 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009FFC8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1800A1040 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::ReserveDockingSpace(IUnknown **this, IUnknown *a2, HMONITOR a3, unsigned int a4)
{
  signed int AvailableSize; // ebx
  signed int LastError; // eax
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v13; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v14[40]; // [rsp+30h] [rbp-D0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_ReserveDockingSpace_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"ReserveDockingSpace");
  v14[0] = &AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity((AccessibilityDockTelemetry::ReserveDockingSpace *)v14);
  AvailableSize = a2 == 0LL ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( (unsigned int)GetWindowBand(a2, &v11) )
      goto LABEL_8;
    LastError = GetLastError();
    AvailableSize = LastError;
    if ( LastError > 0 )
      AvailableSize = (unsigned __int16)LastError | 0x80070000;
    if ( AvailableSize >= 0 )
    {
LABEL_8:
      if ( v11 == 2 )
      {
        AvailableSize = CAccessibilityDock::_s_WindowBelongsToCallingProcess((HWND)a2);
        if ( AvailableSize >= 0 )
        {
          if ( !this[5] || this[5] == a2 )
          {
            AvailableSize = CAccessibilityDock::GetAvailableSize(this, a3, &v13, &v12);
            if ( AvailableSize >= 0 )
            {
              if ( a4 > v12 )
              {
                AvailableSize = -2144927184;
              }
              else
              {
                AvailableSize = 0;
                this[5] = a2;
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
    v14,
    (unsigned int)AvailableSize);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_ReserveDockingSpace_Stop);
  v14[0] = &AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return (unsigned int)AvailableSize;
}

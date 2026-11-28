/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803601D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E79C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003C8C4 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800639FC (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18035FE50 (--$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySe.c)
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18036008C (--1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x1803608A8 (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036175C (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, int a3)
{
  char v3; // bl
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  bool v13; // [rsp+38h] [rbp-D0h] BYREF
  bool v14; // [rsp+39h] [rbp-CFh] BYREF
  bool v15; // [rsp+3Ah] [rbp-CEh] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v20[1] = -2LL;
  v3 = a3;
  v19 = a3;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"DisplaySettingsChange");
  v21[0] = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)v21);
  if ( (v3 & 0x28) == 0 )
    goto LABEL_18;
  v6 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v16);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_4;
  }
  v9 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a1 - 104), a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( !v16
      || (v9 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 104), (IUnknown *)a2),
          v10 = v9,
          v9 >= 0) )
    {
LABEL_4:
      v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v17);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v18);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, v20);
          if ( v7 >= 0 )
          {
            v13 = v17 != 0;
            v14 = v18 != 0;
            v15 = v16 != 0;
            QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
              (__int64)v21,
              (__int64)&v15,
              (__int64)&v14,
              (__int64)&v13,
              (__int64)v20,
              &v19);
            goto LABEL_18;
          }
          v8 = 174LL;
        }
        else
        {
          v8 = 173LL;
        }
      }
      else
      {
        v8 = 172LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v21);
      v10 = 0;
      goto LABEL_19;
    }
    v11 = 164LL;
  }
  else
  {
    v11 = 160LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    (const char *)(unsigned int)v9);
LABEL_19:
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((QuietHoursServiceTraceProvider::DisplaySettingsChange *)v21);
  return v10;
}

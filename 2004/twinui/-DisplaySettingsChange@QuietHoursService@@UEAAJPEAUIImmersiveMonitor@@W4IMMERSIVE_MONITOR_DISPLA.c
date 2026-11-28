/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180331890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18004D064 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005169C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006396C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180331154 (--$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySe.c)
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x180331728 (--1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x180331F58 (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180332A90 (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, int a3)
{
  char v3; // bl
  int v6; // edx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  bool v14; // [rsp+38h] [rbp-D0h] BYREF
  bool v15; // [rsp+39h] [rbp-CFh] BYREF
  bool v16; // [rsp+3Ah] [rbp-CEh] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v21[1] = -2LL;
  v3 = a3;
  v20 = a3;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"DisplaySettingsChange");
  v22[0] = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)v22);
  if ( (v3 & 0x28) == 0 )
    goto LABEL_18;
  v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF3,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_4;
  }
  v10 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a1 - 104), a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( !v17
      || (v10 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 104), (IUnknown *)a2),
          v11 = v10,
          v10 >= 0) )
    {
LABEL_4:
      v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v18);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, v21);
          if ( v8 >= 0 )
          {
            v14 = v18 != 0;
            v15 = v19 != 0;
            v16 = v17 != 0;
            QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
              (__int64)v22,
              (char *)&v16,
              (char *)&v15,
              (char *)&v14,
              (int *)v21,
              &v20);
            goto LABEL_18;
          }
          v9 = 259LL;
        }
        else
        {
          v9 = 258LL;
        }
      }
      else
      {
        v9 = 257LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v8);
LABEL_18:
      wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v22,
        v6);
      v11 = 0;
      goto LABEL_19;
    }
    v12 = 249LL;
  }
  else
  {
    v12 = 245LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    (const char *)(unsigned int)v10);
LABEL_19:
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((QuietHoursServiceTraceProvider::DisplaySettingsChange *)v22);
  return v11;
}

/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180361070
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18002DD5C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067E04 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087E1C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180360CF0 (--$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySe.c)
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x180360F2C (--1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x180361748 (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803625FC (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall QuietHoursService::DisplaySettingsChange(
        QuietHoursService *this,
        IImmersiveMonitor *pMonitor,
        unsigned int changeFlags)
{
  char v3; // bl
  HRESULT v6; // edx
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  int fImmersive; // [rsp+38h] [rbp-D0h] BYREF
  int fPrimary; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int id; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  QuietHoursServiceTraceProvider::DisplaySettingsChange activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v20 = -2LL;
  v3 = changeFlags;
  id = changeFlags;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "DisplaySettingsChange",
    changeFlags);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&activity.m_callbackHolder);
  if ( (v3 & 0x28) == 0 )
    goto LABEL_18;
  v7 = pMonitor->IsConnected(pMonitor, &fPrimary);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x9Eu, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v7);
    goto LABEL_4;
  }
  v10 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)((char *)this - 104), pMonitor);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( !fPrimary
      || (v10 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)((char *)this - 104), pMonitor),
          v11 = v10,
          v10 >= 0) )
    {
LABEL_4:
      v8 = pMonitor->IsImmersiveDisplayDevice(pMonitor, &v16);
      if ( v8 >= 0 )
      {
        v8 = pMonitor->IsPrimary(pMonitor, &v17);
        if ( v8 >= 0 )
        {
          v8 = pMonitor->GetIdentity(pMonitor, v19);
          if ( v8 >= 0 )
          {
            LOBYTE(fImmersive) = v16 != 0;
            BYTE1(fImmersive) = v17 != 0;
            BYTE2(fImmersive) = fPrimary != 0;
            QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
              (QuietHoursServiceTraceProvider::DisplaySettingsChange *)&activity.m_callbackHolder,
              (bool *)&fImmersive + 2,
              (bool *)&fImmersive + 1,
              (bool *)&fImmersive,
              v19,
              (IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *)&id);
            goto LABEL_18;
          }
          v9 = 174;
        }
        else
        {
          v9 = 173;
        }
      }
      else
      {
        v9 = 172;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, v9, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v8);
LABEL_18:
      wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v6);
      v11 = 0;
      goto LABEL_19;
    }
    v12 = 164;
  }
  else
  {
    v12 = 160;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v10);
LABEL_19:
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&activity.m_callbackHolder);
  return v11;
}

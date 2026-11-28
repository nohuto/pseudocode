/*
 * XREFs of ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E79C
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x180063770 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ??$?0H@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAH@Z @ 0x18009F9FC (--$-0H@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@AEAA@U-$integral_constant@D$0A@@w.c)
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803601D0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x1803607E0 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x1803616B8 (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18001E87C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  return a1;
}

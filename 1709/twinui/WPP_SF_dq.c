/*
 * XREFs of WPP_SF_dq @ 0x1803D50C8
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803D4A7C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x1803D4D90 (-_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z.c)
 *     ?OnChange@CSessionManagerEventHandler@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180470210 (-OnChange@CSessionManagerEventHandler@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINow.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dq(unsigned __int64 Logger, unsigned __int16 id, const _GUID *TraceGuid, int _a1)
{
  int v4; // [rsp+78h] [rbp+20h] BYREF

  v4 = _a1;
  EtwTraceMessage(Logger, 43LL, TraceGuid, id, &v4);
}

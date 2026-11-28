/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001C594
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     RegisterWMsgServer @ 0x14000EB60 (RegisterWMsgServer.c)
 *     StartWMsgKServer @ 0x14002A92C (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x14002AB40 (StartWMsgServer.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 */

__int64 __fastcall WMsgClntInitialize(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  _QWORD v5[9]; // [rsp+30h] [rbp-48h] BYREF

  memset_0(v5, 0, 0x40uLL);
  if ( !a2 )
    return StartWMsgServer();
  v5[0] = WMsgMessageHandler;
  v5[1] = WMsgKMessageHandler;
  v5[5] = WMsgNotifyHandler;
  v5[2] = WMsgPSPHandler;
  v5[3] = WMsgReconnectionUpdateHandler;
  v5[4] = WMsgGetSwitchUserLogonInfoHandler;
  RegisterWMsgServer((__int64)v5);
  return StartWMsgKServer(*(_QWORD *)a1 + 196LL);
}

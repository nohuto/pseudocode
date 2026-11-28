/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400529C0
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     RegisterWMsgServer @ 0x140062EBC (RegisterWMsgServer.c)
 *     StartWMsgKServer @ 0x14006301C (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x140063210 (StartWMsgServer.c)
 */

__int64 __fastcall WMsgClntInitialize(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  _QWORD v5[8]; // [rsp+28h] [rbp-40h] BYREF

  memset_0(v5, 0, 0x38uLL);
  if ( !a2 )
    return StartWMsgServer();
  v5[0] = WMsgMessageHandler;
  v5[1] = WMsgKMessageHandler;
  v5[4] = WMsgNotifyHandler;
  v5[2] = WMsgPSPHandler;
  v5[3] = WMsgReconnectionUpdateHandler;
  RegisterWMsgServer(v5);
  return StartWMsgKServer(*(_QWORD *)a1 + 140LL);
}

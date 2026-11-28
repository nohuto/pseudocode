/*
 * XREFs of ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400222C4
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     StartWMsgServer @ 0x140009FE8 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x14000BE70 (StartWMsgKServer.c)
 *     RegisterWMsgServer @ 0x14002E870 (RegisterWMsgServer.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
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
  return StartWMsgKServer((LUID *)(*(_QWORD *)a1 + 140LL));
}

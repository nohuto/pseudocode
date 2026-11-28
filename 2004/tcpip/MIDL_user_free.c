/*
 * XREFs of MIDL_user_free @ 0x1C0250A50
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B52A8 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B5410 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B55B0 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B5780 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B58B8 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B5D20 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01B7DA8 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}

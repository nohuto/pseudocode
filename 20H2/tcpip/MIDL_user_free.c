/*
 * XREFs of MIDL_user_free @ 0x1C0252A50
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B6098 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B6200 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B63A0 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B6570 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B66A8 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B6B10 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01B8B98 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}

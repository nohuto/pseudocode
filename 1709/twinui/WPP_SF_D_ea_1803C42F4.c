/*
 * XREFs of WPP_SF_D @ 0x1803C42F4
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803C2518 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_D(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, unsigned int id)
{
  unsigned int v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, 0x3Du, &v4, 4LL, 0LL);
}

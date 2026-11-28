/*
 * XREFs of WPP_SF_P @ 0x1803CDC5C
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CC720 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_P(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, unsigned __int64 id)
{
  unsigned __int64 v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, 0x20u, &v4, 8LL, 0LL);
}

/*
 * XREFs of WPP_SF_D @ 0x18039698C
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x180394BA0 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_D(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, unsigned int id)
{
  unsigned int v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids, 0x3Du, &v4, 4LL, 0LL);
}

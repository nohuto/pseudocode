/*
 * XREFs of WPP_SF_qq @ 0x180396D7C
 * Callers:
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803967EC (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qq(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, const void *a4, const void *id)
{
  const void *v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  TraceMessage(Logger, 0x2Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids, 0x40u, &v5, 8LL, &id, 8LL, 0LL);
}

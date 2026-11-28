/*
 * XREFs of WPP_SF_P @ 0x1803A066C
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039EEE0 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_P(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, unsigned __int64 id)
{
  unsigned __int64 v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids, 0x20u, &v4, 8LL, 0LL);
}

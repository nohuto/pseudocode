/*
 * XREFs of WPP_SF_qddd @ 0x1803DD5FC
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DBCC8 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803DC7A8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qddd(unsigned __int64 Logger, unsigned __int16 id, const _GUID *_a1, const void *_a2)
{
  const void *v4; // [rsp+98h] [rbp+20h] BYREF

  v4 = _a2;
  EtwTraceMessage(Logger, 43LL, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, id, &v4);
}

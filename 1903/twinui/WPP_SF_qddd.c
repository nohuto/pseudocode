/*
 * XREFs of WPP_SF_qddd @ 0x1803B1684
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AFA5C (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qddd(unsigned __int64 Logger, unsigned __int16 id, const _GUID *_a1, const void *_a2)
{
  const void *v4; // [rsp+98h] [rbp+20h] BYREF

  v4 = _a2;
  EtwTraceMessage(Logger, 43LL, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, id, &v4);
}

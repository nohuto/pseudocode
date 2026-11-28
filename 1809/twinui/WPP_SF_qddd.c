/*
 * XREFs of WPP_SF_qddd @ 0x180390820
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18038EC08 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18038F7B0 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qddd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, a2, (__int64 *)va);
}

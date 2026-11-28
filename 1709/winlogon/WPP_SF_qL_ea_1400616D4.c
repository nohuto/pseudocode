/*
 * XREFs of WPP_SF_qL @ 0x1400616D4
 * Callers:
 *     ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x1400108D0 (-SpewCurrentDesktop@CSession@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qL(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, 25LL, (__int64 *)va);
}

/*
 * XREFs of WPP_SF_qL @ 0x14003D9B8
 * Callers:
 *     ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x14003CC00 (-SpewCurrentDesktop@CSession@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qL(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, 25LL, (__int64 *)va);
}

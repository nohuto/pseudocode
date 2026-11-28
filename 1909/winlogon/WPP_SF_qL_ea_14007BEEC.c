/*
 * XREFs of WPP_SF_qL @ 0x14007BEEC
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qL(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, 32LL, (__int64 *)va);
}

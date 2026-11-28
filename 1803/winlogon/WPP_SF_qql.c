/*
 * XREFs of WPP_SF_qql @ 0x1400171C0
 * Callers:
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016E48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qql(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, 32LL, (__int64 *)va);
}

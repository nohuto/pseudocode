/*
 * XREFs of WPP_SF_ql @ 0x140069B2C
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x140068E1C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140069080 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x1400697E8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ql(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, a2, (__int64 *)va);
}

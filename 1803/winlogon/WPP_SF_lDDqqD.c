/*
 * XREFs of WPP_SF_lDDqqD @ 0x1400170A0
 * Callers:
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016CAC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lDDqqD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+B8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, 36LL, &v5);
}

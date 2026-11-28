/*
 * XREFs of UnattendLogW @ 0x140085E04
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028458 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     OrchestratePublishWnfDwordData @ 0x140085AA8 (OrchestratePublishWnfDwordData.c)
 * Callees:
 *     UnattendLogWV @ 0x140085E2C (UnattendLogWV.c)
 */

__int64 UnattendLogW(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return UnattendLogWV(a1, a2, (__int64 *)va);
}

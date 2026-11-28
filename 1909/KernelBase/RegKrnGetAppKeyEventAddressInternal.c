/*
 * XREFs of RegKrnGetAppKeyEventAddressInternal @ 0x1800D5310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE *RegKrnGetAppKeyEventAddressInternal()
{
  RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, (PRTL_RUN_ONCE_INIT_FN)ProcessAppKeyEventInitFn, 0LL, 0LL);
  return &g_ProcessAppKeyEvent;
}

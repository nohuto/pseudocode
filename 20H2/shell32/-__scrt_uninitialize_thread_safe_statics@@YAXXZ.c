/*
 * XREFs of ?__scrt_uninitialize_thread_safe_statics@@YAXXZ @ 0x1801120D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __scrt_uninitialize_thread_safe_statics(void)
{
  DeleteCriticalSection(&stru_1806D6278);
  if ( hHandle )
    CloseHandle(hHandle);
}

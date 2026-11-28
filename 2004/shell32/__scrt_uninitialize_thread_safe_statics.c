/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180112200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1806D6278);
  if ( hHandle )
    CloseHandle(hHandle);
}

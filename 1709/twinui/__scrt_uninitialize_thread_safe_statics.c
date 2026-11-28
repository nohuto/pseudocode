/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x1800EE3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&Tss_mutex);
  if ( Tss_event )
    CloseHandle(Tss_event);
}

/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x18000B4E4
 * Callers:
 *     dllmain_crt_dispatch @ 0x18000B910 (dllmain_crt_dispatch.c)
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical @ 0x1800067C0 (__scrt_stub_for_acrt_uninitialize_critical.c)
 */

char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}

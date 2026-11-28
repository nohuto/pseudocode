/*
 * XREFs of ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CDFD0
 * Callers:
 *     __scrt_dllmain_crt_thread_attach @ 0x18010603C (__scrt_dllmain_crt_thread_attach.c)
 *     __scrt_dllmain_crt_thread_detach @ 0x18010606C (__scrt_dllmain_crt_thread_detach.c)
 *     __scrt_dllmain_uninitialize_critical @ 0x180106128 (__scrt_dllmain_uninitialize_critical.c)
 *     __scrt_initialize_crt @ 0x180106144 (__scrt_initialize_crt.c)
 *     __scrt_uninitialize_crt @ 0x180106340 (__scrt_uninitialize_crt.c)
 * Callees:
 *     <none>
 */

char __fastcall CSafeElementListenerCB::OnListenedPropertyChanging(
        CSafeElementListenerCB *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3)
{
  return 1;
}

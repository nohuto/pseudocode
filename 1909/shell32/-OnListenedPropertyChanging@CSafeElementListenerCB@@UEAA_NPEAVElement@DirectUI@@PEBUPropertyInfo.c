/*
 * XREFs of ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CE370
 * Callers:
 *     __scrt_dllmain_crt_thread_attach @ 0x1801064AC (__scrt_dllmain_crt_thread_attach.c)
 *     __scrt_dllmain_crt_thread_detach @ 0x1801064DC (__scrt_dllmain_crt_thread_detach.c)
 *     __scrt_dllmain_uninitialize_critical @ 0x180106598 (__scrt_dllmain_uninitialize_critical.c)
 *     __scrt_initialize_crt @ 0x1801065B4 (__scrt_initialize_crt.c)
 *     __scrt_uninitialize_crt @ 0x1801067B0 (__scrt_uninitialize_crt.c)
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

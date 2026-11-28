/*
 * XREFs of __scrt_dllmain_uninitialize_critical @ 0x180106128
 * Callers:
 *     dllmain_crt_process_detach @ 0x1801056E8 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CDFD0 (-OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo.c)
 */

char __fastcall _scrt_dllmain_uninitialize_critical(
        __int64 a1,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3)
{
  struct DirectUI::Element *v3; // rdx
  CSafeElementListenerCB *v4; // rcx
  const struct DirectUI::PropertyInfo *v5; // r8

  CSafeElementListenerCB::OnListenedPropertyChanging(0LL, a2, a3);
  return CSafeElementListenerCB::OnListenedPropertyChanging(v4, v3, v5);
}

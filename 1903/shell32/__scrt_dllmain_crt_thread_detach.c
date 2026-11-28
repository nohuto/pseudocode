/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x18010606C
 * Callers:
 *     dllmain_crt_dispatch @ 0x180105570 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CDFD0 (-OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo.c)
 */

char __fastcall _scrt_dllmain_crt_thread_detach(
        CSafeElementListenerCB *a1,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3)
{
  struct DirectUI::Element *v3; // rdx
  CSafeElementListenerCB *v4; // rcx
  const struct DirectUI::PropertyInfo *v5; // r8

  CSafeElementListenerCB::OnListenedPropertyChanging(a1, a2, a3);
  CSafeElementListenerCB::OnListenedPropertyChanging(v4, v3, v5);
  return 1;
}

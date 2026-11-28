/*
 * XREFs of __scrt_dllmain_crt_thread_attach @ 0x18010603C
 * Callers:
 *     dllmain_crt_dispatch @ 0x180105570 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CDFD0 (-OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo.c)
 */

char __fastcall _scrt_dllmain_crt_thread_attach(
        CSafeElementListenerCB *a1,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3)
{
  struct DirectUI::Element *v3; // rdx
  CSafeElementListenerCB *v4; // rcx
  const struct DirectUI::PropertyInfo *v5; // r8
  struct DirectUI::Element *v7; // rdx
  CSafeElementListenerCB *v8; // rcx
  const struct DirectUI::PropertyInfo *v9; // r8

  if ( !CSafeElementListenerCB::OnListenedPropertyChanging(a1, a2, a3) )
    return 0;
  if ( !CSafeElementListenerCB::OnListenedPropertyChanging(v4, v3, v5) )
  {
    CSafeElementListenerCB::OnListenedPropertyChanging(v8, v7, v9);
    return 0;
  }
  return 1;
}

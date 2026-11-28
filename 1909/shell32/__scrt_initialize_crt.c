/*
 * XREFs of __scrt_initialize_crt @ 0x1801065B4
 * Callers:
 *     dllmain_crt_process_attach @ 0x180105A38 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CE370 (-OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo.c)
 *     __isa_available_init @ 0x180106BBC (__isa_available_init.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al
  struct DirectUI::Element *v2; // rdx
  CSafeElementListenerCB *v3; // rcx
  const struct DirectUI::PropertyInfo *v4; // r8
  struct DirectUI::Element *v5; // rdx
  CSafeElementListenerCB *v6; // rcx
  const struct DirectUI::PropertyInfo *v7; // r8
  struct DirectUI::Element *v9; // rdx
  const struct DirectUI::PropertyInfo *v10; // r8

  v1 = byte_18067C501;
  if ( !a1 )
    v1 = 1;
  byte_18067C501 = v1;
  _isa_available_init();
  if ( !CSafeElementListenerCB::OnListenedPropertyChanging(v3, v2, v4) )
    return 0;
  if ( !CSafeElementListenerCB::OnListenedPropertyChanging(v6, v5, v7) )
  {
    CSafeElementListenerCB::OnListenedPropertyChanging(0LL, v9, v10);
    return 0;
  }
  return 1;
}

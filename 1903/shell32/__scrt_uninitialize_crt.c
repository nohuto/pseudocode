/*
 * XREFs of __scrt_uninitialize_crt @ 0x180106340
 * Callers:
 *     dllmain_crt_process_detach @ 0x1801056E8 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CDFD0 (-OnListenedPropertyChanging@CSafeElementListenerCB@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo.c)
 */

char __fastcall _scrt_uninitialize_crt(
        CSafeElementListenerCB *a1,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3)
{
  char v3; // bl
  CSafeElementListenerCB *v4; // rcx
  struct DirectUI::Element *v5; // rdx
  const struct DirectUI::PropertyInfo *v6; // r8

  v3 = (char)a1;
  if ( !byte_18067C501 || !(_BYTE)a2 )
  {
    CSafeElementListenerCB::OnListenedPropertyChanging(a1, a2, a3);
    LOBYTE(v4) = v3;
    CSafeElementListenerCB::OnListenedPropertyChanging(v4, v5, v6);
  }
  return 1;
}

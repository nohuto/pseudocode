/*
 * XREFs of OlmAttachRssControlProvider @ 0x1C00FB3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall OlmAttachRssControlProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( TcpRssControl )
    return -1073741823;
  result = NmrClientAttachProvider(
             a1,
             0LL,
             &OlmRssControlDispatch,
             &ProviderBindingContext,
             (const void **)&TcpRssControl);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(OlmRssControlRundown);
    (*((void (__fastcall **)(__int128 *, void *))TcpRssControl + 6))(&TcpToeplitzHashKey, &TcpToeplitzHashContext);
    return 0;
  }
  return result;
}

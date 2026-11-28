/*
 * XREFs of IpAttachRssActivityProvider @ 0x1C016A220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpAttachRssActivityProvider(void *a1)
{
  unsigned int v1; // ebx
  NTSTATUS v2; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  v1 = 0;
  ProviderBindingContext = 0LL;
  v2 = NmrClientAttachProvider(a1, 0LL, IpRssActivityDispatch, &ProviderBindingContext, 0LL);
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v1;
}

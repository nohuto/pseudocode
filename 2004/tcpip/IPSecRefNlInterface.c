/*
 * XREFs of IPSecRefNlInterface @ 0x1C0186DB4
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0183734 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IPSecDeRefProviderContext @ 0x1C0186770 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1C01867A4 (IPSecGetRefedProviderContext.c)
 */

void IPSecRefNlInterface()
{
  __int64 *RefedProviderContext; // rax
  __int64 v1; // r8
  __int64 v2; // rbx
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v4 = 0LL;
  RefedProviderContext = (__int64 *)IPSecGetRefedProviderContext();
  v2 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    v3 = *RefedProviderContext;
    v5 = v1;
    (*(void (__fastcall **)(__int64 *))(RefedProviderContext[1] + 200))(&v3);
    IPSecDeRefProviderContext(v2);
  }
}

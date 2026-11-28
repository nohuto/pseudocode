/*
 * XREFs of IPSecRefNlInterface @ 0x1C01793C0
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0175FC4 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecDeRefProviderContext @ 0x1C0178DF0 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1C0178E1C (IPSecGetRefedProviderContext.c)
 */

void __fastcall IPSecRefNlInterface(__int64 a1)
{
  _QWORD *RefedProviderContext; // rax
  __int64 v3; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v4, 0, 0x28uLL);
  RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext();
  v3 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    v4[0] = *RefedProviderContext;
    v4[3] = a1;
    (*(void (__fastcall **)(_QWORD *))(RefedProviderContext[1] + 232LL))(v4);
    IPSecDeRefProviderContext(v3);
  }
}

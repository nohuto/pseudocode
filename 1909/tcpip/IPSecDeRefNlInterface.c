/*
 * XREFs of IPSecDeRefNlInterface @ 0x1C01A0950
 * Callers:
 *     IPSecDeRefItomIf @ 0x1C00A7F1C (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A9118 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecDeRefProviderContext @ 0x1C00A9320 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1C00A9348 (IPSecGetRefedProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IPSecDeRefNlInterface(__int64 a1)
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
    (*(void (__fastcall **)(_QWORD *))(RefedProviderContext[1] + 216LL))(v4);
    IPSecDeRefProviderContext(v3);
  }
}

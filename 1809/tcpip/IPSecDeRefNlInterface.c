/*
 * XREFs of IPSecDeRefNlInterface @ 0x1C019F7B0
 * Callers:
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00B5E78 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecDeRefProviderContext @ 0x1C00B6080 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1C00B60A8 (IPSecGetRefedProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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

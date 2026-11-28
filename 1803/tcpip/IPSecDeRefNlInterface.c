/*
 * XREFs of IPSecDeRefNlInterface @ 0x1C0178D88
 * Callers:
 *     IPSecDeRefItomIf @ 0x1C0175D0C (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C0175FC4 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecDeRefProviderContext @ 0x1C0178DF0 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1C0178E1C (IPSecGetRefedProviderContext.c)
 */

_QWORD *__fastcall IPSecDeRefNlInterface(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v4, 0, 0x28uLL);
  result = (_QWORD *)IPSecGetRefedProviderContext();
  v3 = result;
  if ( result )
  {
    v4[0] = *result;
    v4[3] = a1;
    (*(void (__fastcall **)(_QWORD *))(result[1] + 240LL))(v4);
    return (_QWORD *)IPSecDeRefProviderContext(v3);
  }
  return result;
}

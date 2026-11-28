/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C009D768
 * Callers:
 *     NdkpiBuildLAM @ 0x1C0097570 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C009CC20 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C009D750 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01ABB40 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01ABC60 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01ABE40 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01AC8C0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01AC9A0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01AD1C0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01AD3C0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01AD4D0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01AD860 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01ADA00 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_REQUEST_COMPLETION,
      (unsigned int)&v7,
      *(_QWORD *)(a1 + 8),
      a2,
      a3,
      *(_QWORD *)(a1 + 8),
      0LL);
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}

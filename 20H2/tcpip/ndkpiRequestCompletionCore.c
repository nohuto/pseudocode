/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00A4868
 * Callers:
 *     NdkpiBuildLAM @ 0x1C009E8F0 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C00A3BC0 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C00A4850 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01AC930 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01ACA50 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01ACC30 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01AD6B0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01AD790 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01ADFB0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01AE1B0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01AE2C0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01AE650 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01AE7F0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C0200D24 == 1 && byte_1C0208D86 < 0 )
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

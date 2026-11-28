/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00C7898
 * Callers:
 *     NdkpiBuildLAM @ 0x1C00B89F0 (NdkpiBuildLAM.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C00C7660 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C00C7880 (NdkpiRequestCompletion.c)
 *     NdkpiConnect @ 0x1C00D19F0 (NdkpiConnect.c)
 *     NdkpiCompleteConnect @ 0x1C00D2A30 (NdkpiCompleteConnect.c)
 *     NdkpiAccept @ 0x1C01B8760 (NdkpiAccept.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01B8E10 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01B9690 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01B9770 (NdkpiDisconnect.c)
 *     NdkpiListen @ 0x1C01B9D90 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01B9EA0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01BA0A0 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01BA240 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    McTemplateK0pqq(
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

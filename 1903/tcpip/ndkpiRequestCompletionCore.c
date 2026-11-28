/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00C51E8
 * Callers:
 *     NdkpiBuildLAM @ 0x1C00B6AB0 (NdkpiBuildLAM.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C00C4FB0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C00C51D0 (NdkpiRequestCompletion.c)
 *     NdkpiConnect @ 0x1C00CF0A0 (NdkpiConnect.c)
 *     NdkpiCompleteConnect @ 0x1C00D00E0 (NdkpiCompleteConnect.c)
 *     NdkpiAccept @ 0x1C01B8CA0 (NdkpiAccept.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01B9350 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01B9BD0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01B9CB0 (NdkpiDisconnect.c)
 *     NdkpiListen @ 0x1C01BA2D0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01BA3E0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01BA5E0 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01BA780 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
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

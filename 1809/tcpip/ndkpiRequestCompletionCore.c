/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C01B72C8
 * Callers:
 *     NdkpiBuildLAM @ 0x1C00BEF60 (NdkpiBuildLAM.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C00CD9E0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiConnect @ 0x1C00D89C0 (NdkpiConnect.c)
 *     NdkpiAccept @ 0x1C00D8B20 (NdkpiAccept.c)
 *     NdkpiCompleteConnect @ 0x1C00DB720 (NdkpiCompleteConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01B5D30 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01B65B0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01B6690 (NdkpiDisconnect.c)
 *     NdkpiListen @ 0x1C01B6AB0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01B6BC0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01B6DC0 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01B6F60 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    McTemplateK0pqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_REQUEST_COMPLETION,
      (const GUID *)&v8,
      v6,
      a2,
      a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}

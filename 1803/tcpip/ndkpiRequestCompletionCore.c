/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C019F6C4
 * Callers:
 *     NdkpiAccept @ 0x1C019B5B0 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C019B900 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C019C180 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C019C2A0 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C019C570 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C019D550 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C019D630 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C019E2F0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C019E500 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C019E610 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C019EAE0 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C019ED10 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C019ED30 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    McTemplateK0pqq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v8, v6, a2, a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree();
}

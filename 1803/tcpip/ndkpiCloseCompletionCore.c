/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C019F460
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C019BA90 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C019BAB0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C019BB70 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C019BC40 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C019BD00 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C019BDC0 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C019BE80 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C019BF40 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C019C000 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C019C0C0 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, unsigned __int8 a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
    {
      *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v5.Data4 = 0LL;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v5, *(__int64 *)&v5.Data1, a2);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree();
  }
  return result;
}

/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01BA508
 * Callers:
 *     NdkpiCloseMr @ 0x1C00C4640 (NdkpiCloseMr.c)
 *     NdkpiCloseCq @ 0x1C00CC2C0 (NdkpiCloseCq.c)
 *     NdkpiCloseConnector @ 0x1C00CF8F0 (NdkpiCloseConnector.c)
 *     NdkpiClosePd @ 0x1C00CF980 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C00CFA10 (NdkpiCloseQp.c)
 *     NdkpiCloseListener @ 0x1C01B8A20 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1C01B8AE0 (NdkpiCloseMw.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01B8BA0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01B8C60 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 v4; // r9
  __int64 result; // rax
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v6.Data4 = 0LL;
      *(_QWORD *)&v6.Data1 = v4;
      McTemplateK0pq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v6);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}

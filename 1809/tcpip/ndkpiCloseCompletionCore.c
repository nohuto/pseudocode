/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01B721C
 * Callers:
 *     NdkpiCloseMr @ 0x1C00CEC70 (NdkpiCloseMr.c)
 *     NdkpiCloseCq @ 0x1C00D72B0 (NdkpiCloseCq.c)
 *     NdkpiCloseConnector @ 0x1C00D9B40 (NdkpiCloseConnector.c)
 *     NdkpiClosePd @ 0x1C00D9BD0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C00D9C60 (NdkpiCloseQp.c)
 *     NdkpiCloseListener @ 0x1C01B5A30 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1C01B5AF0 (NdkpiCloseMw.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01B5BB0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01B5C70 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    {
      *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v5.Data4 = 0LL;
      McTemplateK0pq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v5);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}

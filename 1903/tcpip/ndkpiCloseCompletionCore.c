/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01BAA48
 * Callers:
 *     NdkpiCloseMr @ 0x1C00C2700 (NdkpiCloseMr.c)
 *     NdkpiCloseCq @ 0x1C00C9970 (NdkpiCloseCq.c)
 *     NdkpiCloseConnector @ 0x1C00CCFA0 (NdkpiCloseConnector.c)
 *     NdkpiClosePd @ 0x1C00CD030 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C00CD0C0 (NdkpiCloseQp.c)
 *     NdkpiCloseListener @ 0x1C01B8F60 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1C01B9020 (NdkpiCloseMw.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01B90E0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01B91A0 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 v4; // r9
  __int64 result; // rax
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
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

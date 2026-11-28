/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01ADCC8
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C01AB450 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C01AB470 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01AB530 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01AB600 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01AB6C0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01AB780 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01AB840 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01AB900 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01AB9C0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01ABA80 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 v4; // r9
  __int64 result; // rax
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v6.Data4 = 0LL;
      *(_QWORD *)&v6.Data1 = v4;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v6);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}

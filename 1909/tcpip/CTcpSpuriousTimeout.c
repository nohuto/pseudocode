/*
 * XREFs of CTcpSpuriousTimeout @ 0x1C014C878
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCcmSpuriousTimeout @ 0x1C00BCA70 (TcpCcmSpuriousTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 */

__int64 __fastcall CTcpSpuriousTimeout(__int64 a1, int *a2, int *a3, int a4, char a5, int a6, int a7, unsigned int a8)
{
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  int v16; // [rsp+28h] [rbp-40h]
  GUID v17; // [rsp+30h] [rbp-38h] BYREF

  if ( (byte_1C020ACB2 & 2) != 0 )
  {
    v11 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
    {
      v12 = *a3;
      *(_QWORD *)v17.Data4 = 0LL;
      v16 = v12;
      v13 = *a2;
      *(_QWORD *)&v17.Data1 = a1 - 208;
      McTemplateK0pqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        &v17,
        v11,
        v13,
        v16);
    }
  }
  if ( a5 )
  {
    *a3 = a6;
LABEL_10:
    *a2 = a7;
    return 0LL;
  }
  if ( a8 > 1 )
  {
    a7 = 3 * a4;
    goto LABEL_10;
  }
  return 0LL;
}

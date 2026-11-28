/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1C014B31C
 * Callers:
 *     DctcpAckCallback @ 0x1C014B050 (DctcpAckCallback.c)
 *     DctcpEcnEchoCallback @ 0x1C014B164 (DctcpEcnEchoCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C013414C (McTemplateK0pqqqqq.c)
 */

unsigned int __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int result; // eax
  GUID v6; // [rsp+50h] [rbp-28h] BYREF

  v3 = a3 - a2;
  result = a1[2] >> 4;
  a1[2] += (unsigned __int16)(0xFFFF * (unsigned __int64)a1[1] / *a1) - result;
  if ( (byte_1C0206F32 & 0x10) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 241) & 0x200) != 0) )
  {
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1 - 52;
    result = McTemplateK0pqqqqq(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &TCP_DATA_TRANSFER_ECN_ALPHA,
               &v6);
  }
  *a1 = 0;
  a1[1] = 0;
  a1[3] = v3;
  return result;
}

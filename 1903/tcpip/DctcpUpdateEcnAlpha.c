/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1C014E254
 * Callers:
 *     DctcpCumulativeAck @ 0x1C014E0A0 (DctcpCumulativeAck.c)
 *     DctcpEcnEcho @ 0x1C014E1BC (DctcpEcnEcho.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C0136AF8 (McTemplateK0pqqqqq.c)
 */

unsigned int __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int result; // eax
  GUID v6; // [rsp+50h] [rbp-28h] BYREF

  v3 = a3 - a2;
  result = a1[2] >> 4;
  a1[2] += (unsigned __int16)(0xFFFF * (unsigned __int64)a1[1] / *a1) - result;
  if ( (byte_1C020AC92 & 0x10) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 217) & 0x200) != 0) )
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

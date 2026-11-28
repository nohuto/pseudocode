/*
 * XREFs of CTcpTimeout @ 0x1C014CF74
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

__int64 __fastcall CTcpTimeout(__int64 a1, int *a2, int *a3, unsigned int a4, int a5)
{
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // eax
  int v12; // edi
  __int64 result; // rax
  int v14; // [rsp+28h] [rbp-50h]
  GUID v15; // [rsp+30h] [rbp-48h] BYREF

  if ( (byte_1C020AC92 & 0x20) != 0 )
  {
    v9 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v9 + 642) & 0x200) != 0) )
    {
      v14 = *a3;
      v10 = *a2;
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1 - 208;
      McTemplateK0pqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_TIMEOUT,
        &v15,
        v9,
        v10,
        v14);
    }
  }
  v11 = a4;
  if ( *a2 < a4 )
    v11 = *a2;
  if ( v11 >> 1 <= 2 * a5 )
  {
    v12 = 2 * a5;
  }
  else
  {
    if ( *a2 < a4 )
      a4 = *a2;
    v12 = a4 >> 1;
  }
  *a3 = v12;
  *a2 = a5;
  *(_WORD *)(a1 + 28) = -1;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_DWORD *)(a1 + 52) = 0;
  return result;
}

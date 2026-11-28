/*
 * XREFs of CTcpCumulativeAck @ 0x1C014B8D4
 * Callers:
 *     TcpCcmCumulativeAck @ 0x1C00336D0 (TcpCcmCumulativeAck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C01363C8 (McTemplateK0pqqqq.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C1D8 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C014CF00 (CTcpTryToOpenDWnd.c)
 */

__int64 __fastcall CTcpCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        char a8,
        int a9,
        char a10)
{
  int v10; // ebp
  unsigned int v11; // edi
  int v16; // r15d
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  int v23; // eax
  unsigned int v24; // r9d
  bool v25; // cc
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // r9d
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // [rsp+28h] [rbp-70h]
  unsigned int v34; // [rsp+38h] [rbp-60h]
  GUID v35; // [rsp+40h] [rbp-58h] BYREF

  v10 = a5;
  v11 = 0;
  v16 = 1;
  if ( (byte_1C020ACB2 & 8) != 0 )
  {
    v17 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v17 + 642) & 0x200) != 0) )
    {
      v18 = *(_DWORD *)(v17 + 124) - a5;
      *(_QWORD *)v35.Data4 = 0LL;
      v34 = v18;
      v33 = *(_DWORD *)(v17 + 148);
      v19 = *a2;
      *(_QWORD *)&v35.Data1 = a1 - 208;
      McTemplateK0pqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_CUM_ACK,
        &v35,
        v17,
        v19,
        v33,
        a5,
        v34);
    }
  }
  if ( a8 )
  {
    if ( (int)(a6 - a9) < 0 )
    {
      if ( a10 || *a2 < a5 || (v32 = *a2 - a5, *a2 = v32, a5 < a4) )
      {
LABEL_46:
        if ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) )
        {
          *(_QWORD *)(a1 + 20) = 0LL;
          *(_WORD *)(a1 + 28) = -1;
          *(_WORD *)(a1 + 30) = 0;
          *(_DWORD *)(a1 + 32) = 0;
          *(_DWORD *)(a1 + 44) = 0;
        }
        return v11;
      }
      v31 = a4 + v32;
    }
    else
    {
      v31 = *a3;
    }
    *a2 = v31;
    goto LABEL_46;
  }
  v20 = *a2;
  v21 = a7;
  if ( *a2 >= a7 )
    return 0LL;
  v23 = a5;
  v24 = 8 * a4;
  if ( v20 < *a3 )
  {
    if ( v24 < a5 )
      v23 = 8 * a4;
    if ( v20 + v23 < a7 )
    {
      if ( v24 < a5 )
        v10 = 8 * a4;
      v21 = v20 + v10;
    }
    *a2 = v21;
    if ( v21 < *a3 || *(_DWORD *)(a1 + 16) )
      return v11;
    v25 = v21 <= 0xDEA8;
    goto LABEL_37;
  }
  if ( v24 < a5 )
    v23 = 8 * a4;
  if ( a4 * v23 / v20 <= 1 )
  {
    v27 = 1;
  }
  else
  {
    v26 = a5;
    if ( v24 < a5 )
      v26 = 8 * a4;
    v27 = a4 * v26 / v20;
  }
  v28 = v20 + v27;
  *a2 = v20 + v27;
  if ( v20 + v27 <= a7 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      v29 = *(unsigned int *)(a1 + 20);
      if ( (_DWORD)v29 )
      {
        v30 = (unsigned __int64)a5 * v29 / v28;
        if ( v30 > 1 )
          v16 = v30;
        if ( v28 + v16 > a7 )
        {
          *a2 = a7;
        }
        else
        {
          *a2 = v28 + v16;
          *(_DWORD *)(a1 + 16) += v16;
        }
      }
      CTcpRecordSampleAndProcessAcknowledgement(a1, a2, a6, a4);
      return v11;
    }
    v25 = v28 <= 0xDEA8;
LABEL_37:
    if ( !v25 )
      return (unsigned int)CTcpTryToOpenDWnd(a1, a2, a3, a4);
    return v11;
  }
  *a2 = a7;
  return v11;
}

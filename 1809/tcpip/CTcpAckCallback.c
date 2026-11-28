/*
 * XREFs of CTcpAckCallback @ 0x1C014B9F8
 * Callers:
 *     CTcpNotifyEvent @ 0x1C014C2D0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C43C (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C014D1A8 (CTcpTryToOpenDWnd.c)
 */

__int64 __fastcall CTcpAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // edi
  int v7; // ebp
  __int64 v8; // r9
  int v9; // ecx
  unsigned int *v10; // rdx
  int v11; // eax
  char v12; // dl
  unsigned int *v13; // r9
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v17; // r10d
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  bool v21; // cc
  unsigned int v22; // eax
  int v23; // ecx
  unsigned int v24; // eax
  unsigned int *v25; // r8
  unsigned int v26; // r9d
  unsigned __int64 v27; // r10
  __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // ecx
  GUID v32; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  v7 = 1;
  if ( (byte_1C0206F32 & 8) != 0 )
  {
    v8 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 690) & 0x200) != 0) )
    {
      v9 = *(_DWORD *)(a2 + 4);
      v10 = *a3;
      *(_QWORD *)v32.Data4 = 0LL;
      v11 = *(_DWORD *)(v8 + 124) - v9;
      *(_QWORD *)&v32.Data1 = v8;
      McTemplateK0pqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_CUM_ACK,
        &v32,
        v8,
        *v10,
        *(_DWORD *)(v8 + 148),
        v9,
        v11);
    }
  }
  v12 = *(_BYTE *)(a2 + 32);
  if ( (v12 & 1) != 0 )
  {
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 44) < 0 )
    {
      if ( (v12 & 2) == 0 )
      {
        v29 = *(_DWORD *)(a2 + 4);
        v30 = **a3;
        if ( v30 >= v29 )
        {
          **a3 = v30 - v29;
          v31 = *(_DWORD *)(a2 + 8);
          if ( *(_DWORD *)(a2 + 4) >= v31 )
            **a3 += v31;
        }
      }
    }
    else
    {
      **a3 = *a3[1];
    }
    if ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) )
    {
      *(_QWORD *)(a1 + 20) = 0LL;
      *(_WORD *)(a1 + 28) = -1;
      *(_WORD *)(a1 + 30) = 0;
      *(_DWORD *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 44) = 0;
    }
    return v3;
  }
  v13 = *a3;
  v14 = *(_DWORD *)(a2 + 16);
  v15 = **a3;
  if ( v15 >= v14 )
    return 0LL;
  v17 = *(_DWORD *)(a2 + 4);
  v18 = 8 * *(_DWORD *)(a2 + 8);
  if ( v15 < *a3[1] )
  {
    if ( v18 >= v17 )
      v18 = *(_DWORD *)(a2 + 4);
    v19 = v15 + v18;
    if ( v19 >= v14 )
      v19 = *(_DWORD *)(a2 + 16);
    *v13 = v19;
    v20 = **a3;
    if ( v20 < *a3[1] || *(_DWORD *)(a1 + 16) )
      return v3;
    v21 = v20 <= 0xDEA8;
    goto LABEL_32;
  }
  if ( v18 >= v17 )
    v18 = *(_DWORD *)(a2 + 4);
  v22 = *(_DWORD *)(a2 + 8) * v18;
  v23 = 1;
  v24 = v22 / v15;
  if ( v24 > 1 )
    v23 = v24;
  *v13 = v15 + v23;
  v25 = *a3;
  v26 = *(_DWORD *)(a2 + 16);
  v27 = **a3;
  if ( (unsigned int)v27 <= v26 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      v28 = *(unsigned int *)(a1 + 20);
      if ( (_DWORD)v28 )
      {
        if ( v28 * (unsigned __int64)*(unsigned int *)(a2 + 4) / v27 > 1 )
          v7 = v28 * (unsigned __int64)*(unsigned int *)(a2 + 4) / v27;
        if ( (int)v27 + v7 > v26 )
        {
          *v25 = v26;
        }
        else
        {
          *v25 = v27 + v7;
          *(_DWORD *)(a1 + 16) += v7;
        }
      }
      CTcpRecordSampleAndProcessAcknowledgement(a1, a2, a3);
      return v3;
    }
    v21 = (unsigned int)v27 <= 0xDEA8;
LABEL_32:
    if ( !v21 )
      return (unsigned int)CTcpTryToOpenDWnd(a1, a2, a3);
    return v3;
  }
  *v25 = v26;
  return v3;
}

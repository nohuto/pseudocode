/*
 * XREFs of CTcpAckCallback @ 0x1C0112784
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0113080 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C01131E0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C0113F5C (CTcpTryToOpenDWnd.c)
 */

__int64 __fastcall CTcpAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // edi
  int v7; // ebp
  int *v8; // r10
  unsigned int v9; // edx
  unsigned int v10; // r8d
  int v12; // r11d
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // ecx
  bool v18; // cc
  unsigned int v19; // eax
  unsigned int *v20; // r8
  unsigned int v21; // r9d
  unsigned __int64 v22; // r10
  __int64 v23; // rcx
  int *v24; // rcx
  int v25; // eax
  unsigned int v26; // r8d
  GUID v27; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  v7 = 1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 618) & 0x200) != 0) )
  {
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = a1 - 200;
    McTemplateK0pqqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CTCP_DATA_TRANSFER_CUM_ACK, &v27);
  }
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v24 = (int *)*a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v26 = *(_DWORD *)(a2 + 4);
      if ( *v24 < v26 )
        goto LABEL_45;
      v25 = *v24 + *(_DWORD *)(a2 + 8) - v26;
    }
    else
    {
      v25 = *a3[1];
    }
    *v24 = v25;
LABEL_45:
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
  v8 = (int *)*a3;
  v9 = *(_DWORD *)(a2 + 16);
  v10 = **a3;
  if ( v10 >= v9 )
    return 0LL;
  v12 = *(_DWORD *)(a2 + 8);
  v13 = *(_DWORD *)(a2 + 4);
  v14 = 8 * v12;
  v15 = 8 * v12;
  if ( v10 < *a3[1] )
  {
    if ( v14 >= v13 )
      v15 = *(_DWORD *)(a2 + 4);
    if ( v10 + v15 >= v9 )
    {
      v16 = *(_DWORD *)(a2 + 16);
    }
    else
    {
      if ( v14 >= v13 )
        v14 = *(_DWORD *)(a2 + 4);
      v16 = v10 + v14;
    }
    *v8 = v16;
    v17 = **a3;
    if ( v17 < *a3[1] || *(_DWORD *)(a1 + 16) )
      return v3;
    v18 = v17 <= 0xDEA8;
    goto LABEL_38;
  }
  if ( v14 >= v13 )
    v15 = *(_DWORD *)(a2 + 4);
  if ( v12 * v15 / v10 <= 1 )
  {
    v19 = 1;
  }
  else
  {
    if ( v14 >= v13 )
      v14 = *(_DWORD *)(a2 + 4);
    v19 = v12 * v14 / v10;
  }
  *v8 = v10 + v19;
  v20 = *a3;
  v21 = *(_DWORD *)(a2 + 16);
  v22 = **a3;
  if ( (unsigned int)v22 <= v21 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      v23 = *(unsigned int *)(a1 + 20);
      if ( (_DWORD)v23 )
      {
        if ( v23 * (unsigned __int64)*(unsigned int *)(a2 + 4) / v22 > 1 )
          v7 = v23 * (unsigned __int64)*(unsigned int *)(a2 + 4) / v22;
        if ( (int)v22 + v7 > v21 )
        {
          *v20 = v21;
        }
        else
        {
          *v20 = v22 + v7;
          *(_DWORD *)(a1 + 16) += v7;
        }
      }
      CTcpRecordSampleAndProcessAcknowledgement(a1, a2, a3);
      return v3;
    }
    v18 = (unsigned int)v22 <= 0xDEA8;
LABEL_38:
    if ( !v18 )
      return (unsigned int)CTcpTryToOpenDWnd(a1, a2, a3);
    return v3;
  }
  *v20 = v21;
  return v3;
}

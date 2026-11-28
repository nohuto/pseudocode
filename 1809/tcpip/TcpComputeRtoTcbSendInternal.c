/*
 * XREFs of TcpComputeRtoTcbSendInternal @ 0x1C0086B50
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpGetTcbConnectionObject @ 0x1C00929D4 (TcpGetTcbConnectionObject.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     CTcpSendCallback @ 0x1C014C64C (CTcpSendCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 */

__int64 __fastcall TcpComputeRtoTcbSendInternal(__int64 a1, char a2)
{
  unsigned int v3; // r8d
  int v5; // r10d
  unsigned int v6; // r9d
  int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // ebx
  char v10; // cl
  unsigned int v11; // ebx
  int v12; // ecx
  unsigned int v13; // ecx
  int v15; // edx
  __int16 v16; // dx
  unsigned __int64 v17; // rcx
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // edx
  __int64 v21; // rcx
  unsigned int v22; // eax
  _QWORD v23[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 148);
  v5 = *(_DWORD *)(a1 + 128);
  v6 = v5 - *(_DWORD *)(a1 + 124);
  if ( v3 >= *(_DWORD *)(a1 + 192) )
    v3 = *(_DWORD *)(a1 + 192);
  v7 = v3 - v6;
  if ( (*(_WORD *)(a1 + 120) & 0x2000) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 616);
  }
  else if ( *(int *)(a1 + 108) < 4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 668);
  }
  else
  {
    LOWORD(v8) = *(_WORD *)(a1 + 666);
    v9 = (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10;
    if ( (_WORD)v8 )
    {
      v8 = (unsigned __int16)v8;
      if ( v9 > (unsigned __int16)v8 )
        v8 = (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10;
      v9 = v8;
    }
    else
    {
      v19 = *(_DWORD *)(a1 + 644) << 8;
      v20 = v19 >> 8;
      v21 = (__int64)v19 >> 8;
      if ( v19 >> 8 == 7 )
        v22 = 300;
      else
        v22 = *(_DWORD *)&TcpTemplates[10 * v21];
      if ( v9 <= v22 )
      {
        if ( v20 == 7 )
          v9 = 300;
        else
          v9 = *(_DWORD *)&TcpTemplates[10 * v21];
      }
    }
  }
  v10 = *(_BYTE *)(a1 + 640);
  v11 = v9 << v10;
  if ( *(char *)(a1 + 685) >= 0
    || (v16 = *(_WORD *)(a1 + 122), (v16 & 0x40) != 0)
    || v5 != *(_DWORD *)(a1 + 132)
    || (*(_DWORD *)(a1 + 116) & 0x2000000) != 0
    || v10 )
  {
LABEL_10:
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v12 = *(unsigned __int16 *)(a1 + 672) + 1;
      if ( v11 < v12 + ((unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10) )
        v11 += v12;
    }
    goto LABEL_13;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    if ( v7 <= 0 || (v17 = *(_QWORD *)(a1 + 336)) != 0 && v17 <= v6 )
    {
      if ( v6 <= *(_DWORD *)(a1 + 164) )
        v18 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
      else
        v18 = 2 * (*(_DWORD *)(a1 + 600) >> 13) + 2;
      if ( v18 <= v11 )
        v11 = v18;
      if ( !a2 )
      {
        *(_WORD *)(a1 + 122) = v16 | 0x20;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && (byte_1C0206F32 & 4) != 0 )
        {
          v23[0] = a1;
          v23[1] = 0LL;
          McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v23, a1, 1);
        }
      }
      goto LABEL_15;
    }
    goto LABEL_10;
  }
LABEL_13:
  if ( !a2 )
    *(_WORD *)(a1 + 122) &= ~0x20u;
LABEL_15:
  if ( v11 > 0xEA60 )
    v11 = 60000;
  v13 = *(_DWORD *)(a1 + 660);
  if ( v13 - 1 > 0xFFFFFFFD )
    return v11;
  v15 = *(_DWORD *)(a1 + 636);
  if ( v13 >= v15 + v11 )
    return v11;
  else
    return v13 - v15;
}

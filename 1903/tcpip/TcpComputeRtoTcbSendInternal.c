/*
 * XREFs of TcpComputeRtoTcbSendInternal @ 0x1C0031600
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpGetTcbConnectionObject @ 0x1C00394A0 (TcpGetTcbConnectionObject.c)
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     TcpEnqueueTcbSack @ 0x1C0054B78 (TcpEnqueueTcbSack.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0055A74 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     CTcpSend @ 0x1C014CA1C (CTcpSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 */

__int64 __fastcall TcpComputeRtoTcbSendInternal(__int64 a1, char a2)
{
  unsigned int v3; // r8d
  int v4; // r10d
  unsigned int v5; // r9d
  int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // ebx
  char v9; // cl
  unsigned int v10; // ebx
  int v11; // ecx
  unsigned int v12; // ecx
  int v13; // edx
  __int16 v15; // r11
  unsigned __int64 v16; // rcx
  unsigned int v17; // ecx
  int v18; // eax
  int v19; // r11d
  __int64 v20; // rcx
  unsigned int v21; // eax
  _QWORD v22[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 148);
  v4 = *(_DWORD *)(a1 + 128);
  v5 = v4 - *(_DWORD *)(a1 + 124);
  if ( v3 >= *(_DWORD *)(a1 + 192) )
    v3 = *(_DWORD *)(a1 + 192);
  v6 = v3 - v5;
  if ( (*(_WORD *)(a1 + 120) & 0x2000) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 568);
  }
  else if ( *(int *)(a1 + 108) < 4 )
  {
    v8 = *(unsigned __int16 *)(a1 + 620);
  }
  else
  {
    LOWORD(v7) = *(_WORD *)(a1 + 618);
    v8 = (unsigned int)(*(_DWORD *)(a1 + 556) + (*(_DWORD *)(a1 + 552) >> 3)) >> 10;
    if ( (_WORD)v7 )
    {
      v7 = (unsigned __int16)v7;
      if ( v8 > (unsigned __int16)v7 )
        v7 = (unsigned int)(*(_DWORD *)(a1 + 556) + (*(_DWORD *)(a1 + 552) >> 3)) >> 10;
      v8 = v7;
    }
    else
    {
      v18 = *(_DWORD *)(a1 + 596) << 8;
      v19 = v18 >> 8;
      v20 = (__int64)v18 >> 8;
      if ( v18 >> 8 == 7 )
        v21 = 300;
      else
        v21 = *(_DWORD *)&TcpTemplates[10 * v20];
      if ( v8 <= v21 )
      {
        if ( v19 == 7 )
          v8 = 300;
        else
          v8 = *(_DWORD *)&TcpTemplates[10 * v20];
      }
    }
  }
  v9 = *(_BYTE *)(a1 + 592);
  v10 = v8 << v9;
  if ( *(char *)(a1 + 637) >= 0
    || (v15 = *(_WORD *)(a1 + 122), (v15 & 0x40) != 0)
    || v4 != *(_DWORD *)(a1 + 132)
    || (*(_DWORD *)(a1 + 116) & 0x2000000) != 0
    || v9 )
  {
LABEL_10:
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v11 = *(unsigned __int16 *)(a1 + 624) + 1;
      if ( v10 < v11 + ((unsigned int)(*(_DWORD *)(a1 + 556) + (*(_DWORD *)(a1 + 552) >> 3)) >> 10) )
        v10 += v11;
    }
    goto LABEL_13;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    if ( v6 <= 0 || (v16 = *(_QWORD *)(a1 + 288)) != 0 && v16 <= v5 )
    {
      if ( v5 <= *(_DWORD *)(a1 + 164) )
        v17 = (*(_DWORD *)(a1 + 552) >> 14) + (*(_DWORD *)(a1 + 552) >> 13) + 200;
      else
        v17 = 2 * (*(_DWORD *)(a1 + 552) >> 13) + 2;
      if ( v17 <= v10 )
        v10 = v17;
      if ( !a2 )
      {
        *(_WORD *)(a1 + 122) = v15 | 0x20;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
          && (byte_1C020AC92 & 4) != 0 )
        {
          v22[1] = 0LL;
          v22[0] = a1;
          McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v22, a1, 1);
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
  if ( v10 > 0xEA60 )
    v10 = 60000;
  v12 = *(_DWORD *)(a1 + 612);
  if ( v12 - 1 <= 0xFFFFFFFD )
  {
    v13 = *(_DWORD *)(a1 + 588);
    if ( v12 < v13 + v10 )
      return v12 - v13;
  }
  if ( *(int *)(a1 + 108) < 4
    && *(_WORD *)(a1 + 620) == 1000
    && *(_BYTE *)(a1 + 629) == 4
    && (v13 = *(_DWORD *)(a1 + 588), v12 = 21000, v13 + v10 > 0x5208) )
  {
    return v12 - v13;
  }
  else
  {
    return v10;
  }
}

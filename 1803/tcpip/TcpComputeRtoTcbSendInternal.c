/*
 * XREFs of TcpComputeRtoTcbSendInternal @ 0x1C006FD60
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E4B4 (TcpGetTcbConnectionObject.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     CTcpSendCallback @ 0x1C01133F0 (CTcpSendCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 */

__int64 __fastcall TcpComputeRtoTcbSendInternal(__int64 a1, char a2)
{
  int v4; // ecx
  unsigned int v5; // edx
  unsigned __int64 v6; // rax
  int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  int v11; // ecx
  unsigned int v12; // ecx
  int v13; // edx
  __int16 v15; // r10
  unsigned __int64 v16; // rdx
  unsigned int v17; // edx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rcx
  unsigned int v22; // eax
  int v23; // eax
  int v24; // r9d
  __int64 v25; // rcx
  unsigned int v26; // eax
  _QWORD v27[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a1 + 124);
  v5 = *(_DWORD *)(a1 + 148);
  v6 = (unsigned int)(*(_DWORD *)(a1 + 128) - v4);
  if ( *(char *)(a1 + 613) >= 0 )
    goto LABEL_2;
  v15 = *(_WORD *)(a1 + 122);
  if ( (v15 & 0x80u) != 0 || *(_BYTE *)(a1 + 568) || *(int *)(a1 + 108) < 4 )
    goto LABEL_2;
  if ( v5 >= *(_DWORD *)(a1 + 192) )
    v5 = *(_DWORD *)(a1 + 192);
  if ( (int)(v5 - v6) > 0 && ((v16 = *(_QWORD *)(a1 + 280)) == 0 || v16 > v6) )
  {
LABEL_2:
    v7 = *(_DWORD *)(a1 + 108);
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 556);
    }
    else if ( v7 < 4 )
    {
      v9 = *(unsigned __int16 *)(a1 + 596);
    }
    else
    {
      LOWORD(v8) = *(_WORD *)(a1 + 594);
      v9 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
      if ( (_WORD)v8 )
      {
        v8 = (unsigned __int16)v8;
        if ( v9 > (unsigned __int16)v8 )
          v8 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
        v9 = v8;
      }
      else
      {
        v23 = *(_DWORD *)(a1 + 572) << 8;
        v24 = v23 >> 8;
        v25 = (__int64)v23 >> 8;
        if ( v23 >> 8 == 7 )
          v26 = 300;
        else
          v26 = *(_DWORD *)&TcpTemplates[10 * v25];
        if ( v9 <= v26 )
        {
          if ( v24 == 7 )
            v9 = 300;
          else
            v9 = *(_DWORD *)&TcpTemplates[10 * v25];
        }
      }
    }
    v10 = v9 << *(_BYTE *)(a1 + 568);
    if ( v7 >= 4 )
    {
      v11 = *(unsigned __int16 *)(a1 + 600) + 1;
      if ( v10 < v11 + ((unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10) )
        v10 += v11;
    }
    if ( !a2 )
      *(_WORD *)(a1 + 122) &= ~0x40u;
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v4) <= *(_DWORD *)(a1 + 164) )
      v17 = (*(_DWORD *)(a1 + 528) >> 14) + (*(_DWORD *)(a1 + 528) >> 13) + 200;
    else
      v17 = 2 * (*(_DWORD *)(a1 + 528) >> 13);
    if ( v17 < 0xA )
      v17 = 10;
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 556);
    }
    else
    {
      LOWORD(v18) = *(_WORD *)(a1 + 594);
      v10 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
      if ( (_WORD)v18 )
      {
        v18 = (unsigned __int16)v18;
        if ( v10 > (unsigned __int16)v18 )
          v18 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
        v10 = v18;
      }
      else
      {
        v19 = *(_DWORD *)(a1 + 572) << 8;
        v20 = v19 >> 8;
        v21 = (__int64)v19 >> 8;
        if ( v19 >> 8 == 7 )
          v22 = 300;
        else
          v22 = *(_DWORD *)&TcpTemplates[10 * v21];
        if ( v10 <= v22 )
        {
          if ( v20 == 7 )
            v10 = 300;
          else
            v10 = *(_DWORD *)&TcpTemplates[10 * v21];
        }
      }
    }
    if ( v10 >= v17 )
      v10 = v17;
    if ( !a2 )
    {
      *(_WORD *)(a1 + 122) = v15 | 0x40;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v27[0] = a1;
        v27[1] = 0LL;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v27, a1, 1);
      }
    }
  }
  if ( v10 > 0xEA60 )
    v10 = 60000;
  v12 = *(_DWORD *)(a1 + 588);
  if ( v12 - 1 <= 0xFFFFFFFD && (v13 = *(_DWORD *)(a1 + 564), v12 < v13 + v10) )
    return v12 - v13;
  else
    return v10;
}

/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C001D000
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C0036C00 (IpNlpFastContinueSendDatagrams.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C018263C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 */

__int64 __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, _QWORD *a3)
{
  __int64 v3; // r13
  __int64 v4; // r15
  char v7; // r12
  unsigned __int16 v8; // ax
  int v9; // ebp
  __int64 v10; // rdi
  unsigned __int128 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rsi
  unsigned __int64 v15; // rcx
  char v16; // r10
  int *v17; // r11
  _QWORD *v18; // rdi
  __int16 v19; // si
  _QWORD *v20; // rcx
  __int16 v21; // ax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  int v25; // ebp
  unsigned __int8 v26; // r9
  __int64 v27; // rcx
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // r9d
  __int16 v32; // cx
  unsigned __int8 v33; // dl
  __int16 v34; // r15
  __int64 v35; // rcx
  __int64 v36; // r9
  int v37; // r8d
  char v38; // r9
  char v39; // r10
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // r10
  __int64 v43; // r11
  char PacketCount; // [rsp+68h] [rbp-60h]
  char v46; // [rsp+68h] [rbp-60h]
  int v47; // [rsp+D0h] [rbp+8h]
  __int64 v49; // [rsp+E0h] [rbp+18h]

  v3 = *a1;
  v4 = 0LL;
  v49 = a3[4];
  v7 = 0;
  v8 = *(_WORD *)(*a1 + 28) & 1;
  *((_BYTE *)a3 + 203) = a2;
  v9 = 29;
  v10 = 2LL * v8;
  v47 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v8 + 2);
  *(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v8 + 5));
  if ( !(_DWORD)v11
    || (*(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 6)), !(_DWORD)v11)
    || (*(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 7)), !(_DWORD)v11)
    || *(_DWORD *)a3[5] == 1634496585
    && (*(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 4)), !(_DWORD)v11) )
  {
    *((_BYTE *)a3 + 201) = 1;
    v9 = 11;
    goto LABEL_18;
  }
  v13 = a3[5];
  *((_QWORD *)&v11 + 1) = 0x346DC5D63886594BLL;
  v12 = 0x624DD2F1A9FBE77LL;
  v14 = *(_QWORD *)(v13 + 8);
  if ( *(_DWORD *)v13 != 1701736521 )
  {
    *(_QWORD *)&v11 = SendPerProcessorState;
    v17 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
    if ( *(_DWORD *)(v13 + 24) != 1 || (v16 = a2) == 0 || *v17 >= 3 )
    {
      v9 = 19;
      goto LABEL_18;
    }
    v7 = 1;
    v12 = 1LL;
    goto LABEL_12;
  }
  *(_QWORD *)&v11 = *(unsigned int *)(v13 + 36);
  if ( (_DWORD)v11 != 1 )
  {
    if ( (_DWORD)v11 == 3 && *(_DWORD *)(v13 + 64) == 6 && *(int *)(v3 + 17592) >= 1 )
    {
      *(_QWORD *)&v11 = *(_QWORD *)v49;
      v30 = *(_QWORD *)(*(_QWORD *)v49 + 8LL);
      if ( v14 == v30 )
      {
        *(_QWORD *)&v11 = *(unsigned __int8 *)(v30 + 402);
        if ( (v11 & 8) == 0 && *(_DWORD *)(v14 + 32) <= 1u )
          goto LABEL_11;
      }
    }
    goto LABEL_60;
  }
  v12 = *(unsigned int *)(v13 + 64);
  *(_QWORD *)&v11 = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *((_QWORD *)&v11 + 1) = (unsigned int)(*(_DWORD *)(v13 + 64) - 5);
  if ( *(_DWORD *)(v13 + 64) != 5 )
  {
    if ( *(_DWORD *)(v13 + 64) == 6 )
      goto LABEL_9;
    if ( (unsigned int)v12 > 1 )
    {
LABEL_32:
      *(_QWORD *)&v11 = IppResolveNeighbor(v13, 0LL, 0LL, 0LL);
      goto LABEL_10;
    }
LABEL_60:
    v9 = 12;
    goto LABEL_18;
  }
  *(_QWORD *)&v11 = (unsigned int)(v15 - *(_DWORD *)(v13 + 32));
  if ( (unsigned int)v11 > *(_DWORD *)(v14 + 444) )
    goto LABEL_32;
LABEL_9:
  *(_DWORD *)(v13 + 28) = v15;
LABEL_10:
  *((_QWORD *)&v11 + 1) = 0x346DC5D63886594BLL;
LABEL_11:
  v4 = *(_QWORD *)(v13 + 16);
  v12 = *(unsigned int *)(v13 + 36);
  v16 = a2;
  v17 = 0LL;
LABEL_12:
  if ( *(_DWORD *)(v14 + 424) )
  {
    v9 = 14;
    goto LABEL_18;
  }
  if ( v7 )
    goto LABEL_35;
  *(_QWORD *)&v11 = *(_QWORD *)(v14 + 40);
  if ( *(_DWORD *)(v11 + 20) != 6 )
    goto LABEL_18;
  if ( *((_WORD *)a3 + 28) == 6 )
  {
    *(_QWORD *)&v11 = *(unsigned __int8 *)(v14 + 120);
    if ( (v11 & 0x20) == 0 )
    {
      v9 = 1;
      goto LABEL_18;
    }
  }
  else
  {
    *(_QWORD *)&v11 = *(unsigned __int8 *)(v14 + 403);
    if ( (v11 & 4) == 0 )
    {
      v9 = 2;
      goto LABEL_18;
    }
  }
  *(_QWORD *)&v11 = *(unsigned int *)(v4 + 84);
  if ( *(_DWORD *)(v49 + 92) < (unsigned int)v11 )
  {
    if ( (char *)v3 != &Ipv4Global || (v31 = 240, (*(_BYTE *)(v49 + 40) & 8) != 0) )
      v31 = *(_DWORD *)(v14 + 452);
    v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v49 + 96) >= v31 )
    {
      v9 = 4;
      goto LABEL_18;
    }
  }
  if ( *((_WORD *)a3 + 28) != 17
    || (*(_QWORD *)&v11 = *a3, *(_QWORD *)*a3)
    || (v29 = *(_QWORD *)(v11 + 8), *(_QWORD *)v29) )
  {
LABEL_35:
    v25 = v47;
  }
  else
  {
    v25 = v47;
    if ( !*(_QWORD *)(v11 + 320) )
    {
      *(_QWORD *)&v11 = (unsigned int)(*(_DWORD *)(v49 + 92) - v47);
      if ( *(_DWORD *)(v29 + 24) > (unsigned int)v11 )
      {
        v9 = 4;
        goto LABEL_18;
      }
    }
  }
  if ( (_DWORD)v12 == 3 )
  {
    v26 = 1;
  }
  else
  {
    v26 = *(_BYTE *)(v14 + 456);
    if ( !v26 )
    {
      *(_QWORD *)&v11 = *(_QWORD *)v14;
      v26 = *(_BYTE *)(*(_QWORD *)v14 + 65LL);
    }
  }
  v27 = a3[3];
  if ( !v27 )
  {
LABEL_40:
    v28 = *(_BYTE *)(a1[5] + 8);
    if ( v7 )
      *(_QWORD *)&v11 = IpNlpFastContinueSendLoopbackDatagrams(
                          (_DWORD)a1,
                          v25,
                          v14,
                          (_DWORD)a3,
                          v3,
                          v28,
                          v26,
                          (__int64)v17,
                          0LL);
    else
      *(_QWORD *)&v11 = IpNlpFastContinueSendDatagrams((_DWORD)a1, v25, v14, (_DWORD)a3, v3, v13, v28, v26, v16);
    return v11;
  }
  if ( (_DWORD)v12 == 1 )
  {
    *(_QWORD *)&v11 = *(unsigned __int8 *)(v27 + 45);
    if ( (v11 & 0x10) != 0 )
    {
      if ( *(_WORD *)(v27 + 42) != 0xFFFF )
        v26 = *(_WORD *)(v27 + 42);
      goto LABEL_40;
    }
  }
  else if ( (_DWORD)v12 == 3 )
  {
    *(_QWORD *)&v11 = *(unsigned __int8 *)(v27 + 45);
    if ( (v11 & 0x20) != 0 )
    {
      v32 = *(_WORD *)(v27 + 40);
      v33 = v32;
      if ( v32 == -1 )
        v33 = v26;
      v26 = v33;
      goto LABEL_40;
    }
  }
  v9 = 16;
LABEL_18:
  v18 = (_QWORD *)*a3;
  v19 = *((_WORD *)a3 + 24);
  if ( *a3 )
  {
    do
    {
      v20 = v18;
      if ( v18[20] || v18[40] )
        v21 = -1;
      else
        v21 = v19;
      *((_WORD *)a3 + 24) = v21;
      *a3 = v18;
      v18 = (_QWORD *)*v18;
      *v20 = 0LL;
      if ( v9 != 29 && (byte_1C020AC92 & 4) != 0 )
      {
        v34 = *(_WORD *)(*a1 + 28);
        if ( v34 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v35 = a3[4];
            if ( v35 )
              v36 = **(unsigned int **)(v35 + 16);
            else
              v36 = 0LL;
            PacketCount = IppGetPacketCount(*a3, *((_QWORD *)&v11 + 1), v12, v36);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v37,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              2,
              v39,
              v38,
              0,
              0LL,
              0,
              0LL,
              v9,
              PacketCount,
              4);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v46 = IppGetPacketCount(*a3, -a3[4], v12, a3[4] != 0LL ? 0x10 : 0);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v40,
            (_DWORD)a3,
            *((_WORD *)a3 + 28),
            v34,
            0,
            0,
            v41,
            v43,
            v41,
            v42,
            v9,
            v46,
            6);
        }
      }
      v22 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6);
      *(_DWORD *)(*a3 + 136LL) &= ~0x2000000u;
      v23 = a1[5];
      if ( (*(_BYTE *)(v23 + 8) & 0x10) != 0 )
        v24 = *(_QWORD *)(v22 + 544);
      else
        v24 = a3[1];
      *(_QWORD *)&v11 = IppSendDatagramsCommon(0, *(unsigned __int8 *)(v23 + 8), *a1, v24, (__int64)a3);
    }
    while ( v18 );
  }
  return v11;
}

/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C0033630
 * Callers:
 *     <none>
 * Callees:
 *     IpNlpFastContinueSendDatagrams @ 0x1C0033A20 (IpNlpFastContinueSendDatagrams.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetPacketCount @ 0x1C015CE08 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C015E30C (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, _QWORD *a3)
{
  __int64 v3; // r13
  __int64 v5; // rbp
  unsigned __int16 v8; // ax
  char v9; // r15
  __int64 v10; // rbx
  unsigned __int128 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  __int64 v16; // r10
  int v17; // r9d
  int *v18; // r11
  __int64 v19; // rcx
  char v20; // al
  _QWORD *v21; // rbx
  __int16 v22; // di
  _QWORD *v23; // rcx
  __int16 v24; // ax
  unsigned __int64 v25; // rcx
  unsigned __int8 v26; // al
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // r15d
  __int16 v30; // cx
  char v31; // dl
  int v32; // ebp
  __int64 v33; // rcx
  __int64 v34; // r9
  int v35; // r8d
  char v36; // r9
  char v37; // r10
  int v38; // r8d
  int v39; // r9d
  __int64 v40; // r10
  __int64 v41; // r11
  char PacketCount; // [rsp+68h] [rbp-50h]
  char v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp+8h]
  int v46; // [rsp+C8h] [rbp+10h]

  v3 = *a1;
  v45 = a3[4];
  v5 = 0LL;
  v8 = *(_WORD *)(*a1 + 28) & 1;
  *((_BYTE *)a3 + 187) = a2;
  v9 = 0;
  v10 = 2LL * v8;
  v46 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v8 + 2);
  *(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v8 + 5));
  if ( !(_DWORD)v11
    || (*(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 6)), !(_DWORD)v11)
    || (*(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 7)), !(_DWORD)v11)
    || *(_DWORD *)a3[5] == 1634496585
    && (*(_QWORD *)&v11 = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 4)), !(_DWORD)v11) )
  {
    *((_BYTE *)a3 + 185) = 1;
    v29 = 11;
    goto LABEL_36;
  }
  v13 = a3[5];
  *((_QWORD *)&v11 + 1) = 0x346DC5D63886594BLL;
  v12 = 0x624DD2F1A9FBE77LL;
  v14 = *(_QWORD *)(v13 + 8);
  if ( *(_DWORD *)v13 == 1701736521 )
  {
    *(_QWORD *)&v11 = *(unsigned int *)(v13 + 36);
    if ( (_DWORD)v11 == 1 )
    {
      v12 = *(unsigned int *)(v13 + 64);
      *(_QWORD *)&v11 = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      *((_QWORD *)&v11 + 1) = (unsigned int)(*(_DWORD *)(v13 + 64) - 5);
      if ( *(_DWORD *)(v13 + 64) == 5 )
      {
        *(_QWORD *)&v11 = (unsigned int)(v15 - *(_DWORD *)(v13 + 32));
        if ( (unsigned int)v11 <= *(_DWORD *)(v14 + 452) )
        {
LABEL_9:
          *(_DWORD *)(v13 + 28) = v15;
LABEL_10:
          v16 = v45;
          *((_QWORD *)&v11 + 1) = 0x346DC5D63886594BLL;
LABEL_11:
          v5 = *(_QWORD *)(v13 + 16);
          v17 = *(_DWORD *)(v13 + 36);
          v18 = 0LL;
          goto LABEL_12;
        }
        goto LABEL_29;
      }
      if ( *(_DWORD *)(v13 + 64) == 6 )
        goto LABEL_9;
      if ( (unsigned int)v12 > 1 )
      {
LABEL_29:
        *(_QWORD *)&v11 = IppResolveNeighbor(a3[5], 0LL, 0LL, 0LL);
        goto LABEL_10;
      }
    }
    else if ( (_DWORD)v11 == 3 && *(_DWORD *)(v13 + 64) == 6 && *(int *)(v3 + 17592) >= 1 )
    {
      v16 = v45;
      *(_QWORD *)&v11 = *(_QWORD *)v45;
      v28 = *(_QWORD *)(*(_QWORD *)v45 + 8LL);
      if ( v14 == v28 && (*(_BYTE *)(v28 + 410) & 8) == 0 && *(_DWORD *)(v14 + 40) <= 1u )
        goto LABEL_11;
    }
    v29 = 12;
    goto LABEL_36;
  }
  *(_QWORD *)&v11 = SendPerProcessorState;
  v18 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( *(_DWORD *)(v13 + 24) != 1 || !a2 || *v18 >= 3 )
  {
    v29 = 19;
    goto LABEL_36;
  }
  v16 = v45;
  v9 = 1;
  v17 = 1;
LABEL_12:
  if ( *(_DWORD *)(v14 + 432) )
  {
    v29 = 14;
    goto LABEL_36;
  }
  if ( !v9 )
  {
    *(_QWORD *)&v11 = *(_QWORD *)(v14 + 48);
    if ( *(_DWORD *)(v11 + 20) != 6 )
    {
      v29 = 32;
      goto LABEL_36;
    }
    if ( *((_WORD *)a3 + 28) == 6 )
    {
      if ( (*(_BYTE *)(v14 + 128) & 0x20) == 0 )
      {
        v29 = 1;
        goto LABEL_36;
      }
    }
    else if ( (*(_BYTE *)(v14 + 411) & 4) == 0 )
    {
      v29 = 2;
      goto LABEL_36;
    }
    *(_QWORD *)&v11 = *(unsigned int *)(v5 + 84);
    if ( *(_DWORD *)(v16 + 92) < (unsigned int)v11 )
    {
      if ( (char *)v3 != &Ipv4Global || (v12 = 240LL, (*(_BYTE *)(v16 + 40) & 8) != 0) )
        v12 = *(unsigned int *)(v14 + 460);
      v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v16 + 96) >= (unsigned int)v12 )
      {
        v29 = 4;
        goto LABEL_36;
      }
    }
  }
  if ( v17 == 3 )
  {
    LOBYTE(v12) = 1;
  }
  else
  {
    v12 = *(unsigned __int8 *)(v14 + 464);
    if ( !(_BYTE)v12 )
    {
      *(_QWORD *)&v11 = *(_QWORD *)v14;
      v12 = *(unsigned __int8 *)(*(_QWORD *)v14 + 65LL);
    }
  }
  v19 = a3[3];
  if ( !v19 )
    goto LABEL_22;
  if ( v17 == 1 )
  {
    if ( (*(_BYTE *)(v19 + 45) & 0x10) != 0 )
    {
      if ( *(_WORD *)(v19 + 42) != 0xFFFF )
        LOBYTE(v12) = *(_WORD *)(v19 + 42);
LABEL_22:
      v20 = *(_BYTE *)(a1[5] + 8);
      if ( v9 )
        *(_QWORD *)&v11 = IpNlpFastContinueSendLoopbackDatagrams(
                            (_DWORD)a1,
                            v46,
                            v14,
                            (_DWORD)a3,
                            v3,
                            v20,
                            (unsigned __int8)v12,
                            (__int64)v18,
                            0LL);
      else
        *(_QWORD *)&v11 = IpNlpFastContinueSendDatagrams(
                            (_DWORD)a1,
                            v46,
                            v14,
                            (_DWORD)a3,
                            v3,
                            v13,
                            v20,
                            (unsigned __int8)v12,
                            a2);
      return v11;
    }
  }
  else if ( v17 == 3 && (*(_BYTE *)(v19 + 45) & 0x20) != 0 )
  {
    v30 = *(_WORD *)(v19 + 40);
    v31 = v30;
    if ( v30 == -1 )
      v31 = v12;
    LOBYTE(v12) = v31;
    goto LABEL_22;
  }
  v29 = 16;
LABEL_36:
  v21 = (_QWORD *)*a3;
  v22 = *((_WORD *)a3 + 24);
  if ( *a3 )
  {
    do
    {
      v23 = v21;
      if ( v21[20] || v21[40] )
        v24 = -1;
      else
        v24 = v22;
      *((_WORD *)a3 + 24) = v24;
      *a3 = v21;
      v21 = (_QWORD *)*v21;
      *v23 = 0LL;
      if ( v29 != 32 && (byte_1C0206D42 & 4) != 0 )
      {
        v32 = *(unsigned __int16 *)(*a1 + 28);
        if ( v32 == 2 )
        {
          if ( dword_1C01FECA4 == 1 )
          {
            v33 = a3[4];
            if ( v33 )
              v34 = **(unsigned int **)(v33 + 16);
            else
              v34 = 0LL;
            PacketCount = IppGetPacketCount(*a3, *((_QWORD *)&v11 + 1), v12, v34);
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v35,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              2,
              v37,
              v36,
              0,
              0LL,
              0,
              0LL,
              v29,
              PacketCount,
              4);
          }
        }
        else if ( dword_1C01FECA4 == 1 )
        {
          v44 = IppGetPacketCount(*a3, -a3[4], v12, a3[4] != 0LL ? 0x10 : 0);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v38,
            (_DWORD)a3,
            *((_WORD *)a3 + 28),
            v32,
            0,
            0,
            v39,
            v41,
            v39,
            v40,
            v29,
            v44,
            6);
        }
      }
      v25 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6);
      *(_DWORD *)(*a3 + 136LL) &= ~0x2000000u;
      v26 = *(_BYTE *)(a1[5] + 8);
      if ( (v26 & 0x10) != 0 )
        v27 = *(_QWORD *)(v25 + 544);
      else
        v27 = a3[1];
      *(_QWORD *)&v11 = IppSendDatagramsCommon(0, v26, *a1, v27, (__int64)a3);
    }
    while ( v21 );
  }
  return v11;
}

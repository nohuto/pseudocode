/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C0071880
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C0071E80 (IpNlpFastContinueSendDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C0180B5C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 */

char __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, _QWORD *a3)
{
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 v5; // r15
  unsigned __int16 v8; // ax
  int v9; // esi
  __int64 v10; // rdi
  unsigned __int128 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbp
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  char v17; // r10
  int v18; // r9d
  __int64 v19; // rcx
  unsigned int v20; // r11d
  __int64 v21; // rcx
  __int16 v22; // cx
  char v23; // dl
  _QWORD *v24; // rdi
  __int16 v25; // r15
  _QWORD *v26; // rcx
  __int16 v27; // ax
  __int16 v28; // bp
  __int64 v29; // rcx
  __int64 v30; // r9
  int v31; // r8d
  char v32; // r9
  char v33; // r10
  int v34; // r8d
  int v35; // r9d
  __int64 v36; // r10
  __int64 v37; // r11
  __int64 v38; // r9
  unsigned __int8 v39; // al
  __int64 v40; // r9
  char PacketCount; // [rsp+68h] [rbp-50h]
  char v43; // [rsp+68h] [rbp-50h]
  unsigned int v44; // [rsp+C0h] [rbp+8h]
  __int64 v46; // [rsp+D0h] [rbp+18h]

  v3 = *a1;
  v4 = a3[4];
  v5 = 0LL;
  v46 = 0LL;
  v8 = *(_WORD *)(*a1 + 28) & 1;
  *((_BYTE *)a3 + 203) = a2;
  v9 = 30;
  v10 = 2LL * v8;
  v44 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v8 + 2);
  LODWORD(v11) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v8 + 5));
  if ( !(_DWORD)v11
    || (LODWORD(v11) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 6)), !(_DWORD)v11)
    || (LODWORD(v11) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 7)), !(_DWORD)v11)
    || *(_DWORD *)a3[5] == 1634496585
    && (LODWORD(v11) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v10 + 4)), !(_DWORD)v11) )
  {
    *((_BYTE *)a3 + 201) = 1;
    v9 = 11;
    goto LABEL_69;
  }
  v13 = a3[5];
  *((_QWORD *)&v11 + 1) = 0x346DC5D63886594BLL;
  v14 = *(_QWORD *)(v13 + 8);
  if ( *(_DWORD *)v13 != 1701736521 )
  {
    *(_QWORD *)&v11 = *((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
    v46 = v11;
    if ( *(_DWORD *)(v13 + 24) != 1 || !a2 || *(int *)v11 >= 3 )
    {
      v9 = 19;
      goto LABEL_69;
    }
    v17 = 1;
    v18 = 1;
    goto LABEL_28;
  }
  LODWORD(v11) = *(_DWORD *)(v13 + 36);
  if ( (_DWORD)v11 != 1 )
  {
    if ( (_DWORD)v11 == 3 && *(_DWORD *)(v13 + 64) == 6 && *(int *)(v3 + 19688) >= 1 )
    {
      *(_QWORD *)&v11 = *(_QWORD *)v4;
      v15 = *(_QWORD *)(*(_QWORD *)v4 + 8LL);
      if ( v14 == v15 && (*(_BYTE *)(v15 + 402) & 8) == 0 )
      {
        if ( *(_DWORD *)(v14 + 32) > 1u )
        {
          v9 = 12;
          goto LABEL_69;
        }
        goto LABEL_23;
      }
    }
LABEL_18:
    v9 = 12;
    goto LABEL_69;
  }
  v12 = *(unsigned int *)(v13 + 64);
  *(_QWORD *)&v11 = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *((_QWORD *)&v11 + 1) = (unsigned int)(*(_DWORD *)(v13 + 64) - 5);
  if ( *(_DWORD *)(v13 + 64) == 5 )
  {
    LODWORD(v11) = v16 - *(_DWORD *)(v13 + 32);
    if ( (unsigned int)v11 > *(_DWORD *)(v14 + 444) )
    {
LABEL_21:
      LOBYTE(v11) = IppResolveNeighbor(a3[5], 0LL, 0, 0);
      goto LABEL_22;
    }
  }
  else if ( *(_DWORD *)(v13 + 64) != 6 )
  {
    if ( (unsigned int)v12 <= 1 )
      goto LABEL_18;
    goto LABEL_21;
  }
  *(_DWORD *)(v13 + 28) = v16;
LABEL_22:
  *((_QWORD *)&v11 + 1) = 0x346DC5D63886594BLL;
LABEL_23:
  v5 = *(_QWORD *)(v13 + 16);
  v17 = 0;
  v18 = *(_DWORD *)(v13 + 36);
LABEL_28:
  if ( *(_DWORD *)(v14 + 424) )
  {
    v9 = 14;
    goto LABEL_69;
  }
  if ( v17 )
    goto LABEL_48;
  *(_QWORD *)&v11 = *(_QWORD *)(v14 + 40);
  if ( *(_DWORD *)(v11 + 20) != 6 )
    goto LABEL_69;
  if ( *((_WORD *)a3 + 28) == 6 )
  {
    if ( (*(_BYTE *)(v14 + 120) & 0x20) == 0 )
    {
      v9 = 1;
      goto LABEL_69;
    }
  }
  else if ( (*(_BYTE *)(v14 + 403) & 4) == 0 )
  {
    v9 = 2;
    goto LABEL_69;
  }
  LODWORD(v11) = *(_DWORD *)(v5 + 84);
  if ( *(_DWORD *)(v4 + 92) < (unsigned int)v11 )
  {
    if ( (char *)v3 != &Ipv4Global || (v12 = 240LL, (*(_BYTE *)(v4 + 40) & 8) != 0) )
      v12 = *(unsigned int *)(v14 + 452);
    v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v4 + 96) >= (unsigned int)v12 )
    {
      v9 = 4;
      goto LABEL_69;
    }
  }
  if ( *((_WORD *)a3 + 28) != 17 || (*(_QWORD *)&v11 = *a3, *(_QWORD *)*a3) )
  {
LABEL_48:
    v20 = v44;
  }
  else
  {
    v19 = *(_QWORD *)(v11 + 8);
    v20 = v44;
    if ( !*(_QWORD *)v19 )
    {
      LODWORD(v11) = *(_DWORD *)(v4 + 92) - v44;
      if ( *(_DWORD *)(v19 + 24) > (unsigned int)v11 )
      {
        v9 = 4;
        goto LABEL_69;
      }
    }
  }
  if ( v18 == 3 )
  {
    LOBYTE(v12) = 1;
  }
  else
  {
    v12 = *(unsigned __int8 *)(v14 + 456);
    if ( !(_BYTE)v12 )
    {
      *(_QWORD *)&v11 = *(_QWORD *)v14;
      v12 = *(unsigned __int8 *)(*(_QWORD *)v14 + 65LL);
    }
  }
  v21 = a3[3];
  if ( !v21 )
  {
LABEL_63:
    if ( v17 )
      LOBYTE(v11) = IpNlpFastContinueSendLoopbackDatagrams(
                      a1,
                      v20,
                      v14,
                      a3,
                      v3,
                      *(_BYTE *)(a1[5] + 14),
                      (unsigned __int8)v12,
                      v46,
                      0LL);
    else
      LOBYTE(v11) = IpNlpFastContinueSendDatagrams(
                      (_DWORD)a1,
                      v20,
                      v14,
                      (_DWORD)a3,
                      v3,
                      v13,
                      *(_BYTE *)(a1[5] + 14),
                      (unsigned __int8)v12,
                      a2);
    return v11;
  }
  if ( v18 == 1 )
  {
    if ( (*(_BYTE *)(v21 + 45) & 0x10) != 0 )
    {
      v22 = *(_WORD *)(v21 + 42);
LABEL_60:
      v23 = v22;
      if ( v22 == -1 )
        v23 = v12;
      LOBYTE(v12) = v23;
      goto LABEL_63;
    }
  }
  else if ( v18 == 3 && (*(_BYTE *)(v21 + 45) & 0x20) != 0 )
  {
    v22 = *(_WORD *)(v21 + 40);
    goto LABEL_60;
  }
  v9 = 16;
LABEL_69:
  v24 = (_QWORD *)*a3;
  v25 = *((_WORD *)a3 + 24);
  if ( *a3 )
  {
    do
    {
      v26 = v24;
      v27 = v25;
      if ( v24[20] )
        v27 = -1;
      *((_WORD *)a3 + 24) = v27;
      *a3 = v24;
      v24 = (_QWORD *)*v24;
      *v26 = 0LL;
      if ( v9 != 30 && (byte_1C0206F32 & 4) != 0 )
      {
        v28 = *(_WORD *)(*a1 + 28);
        if ( v28 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v29 = a3[4];
            if ( v29 )
              v30 = **(unsigned int **)(v29 + 16);
            else
              v30 = 0LL;
            PacketCount = IppGetPacketCount(*a3, *((_QWORD *)&v11 + 1), v12, v30);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v31,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              2,
              v33,
              v32,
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
          v43 = IppGetPacketCount(*a3, -a3[4], v12, a3[4] != 0LL ? 0x10 : 0);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v34,
            (_DWORD)a3,
            *((_WORD *)a3 + 28),
            v28,
            0,
            0,
            v35,
            v37,
            v35,
            v36,
            v9,
            v43,
            6);
        }
      }
      v38 = *a1 + 72LL * *(unsigned __int16 *)(a1[5] + 4);
      *(_DWORD *)(*a3 + 136LL) &= ~0x2000000u;
      v39 = *(_BYTE *)(a1[5] + 14);
      if ( (v39 & 0x10) != 0 )
        v40 = *(_QWORD *)(v38 + 560);
      else
        v40 = a3[1];
      LOBYTE(v11) = IppSendDatagramsCommon(0, v39, *a1, v40, (__int64)a3);
    }
    while ( v24 );
  }
  return v11;
}

/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C00278C0
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 *     IppSlowSendDatagram @ 0x1C0093870 (IppSlowSendDatagram.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C0154958 (McTemplateK0pqqqqqbqbqqq.c)
 */

void __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, __int64 a3)
{
  int *v3; // r13
  _DWORD **v4; // rdi
  __int64 v6; // r14
  __int16 v8; // si
  unsigned __int8 v9; // r12
  __int64 v10; // rbp
  int v11; // r8d
  __int64 v12; // rdi
  int *v13; // r8
  __int64 v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // rcx
  _DWORD **v17; // r10
  __int16 v18; // dx
  char v19; // r11
  __int64 v20; // r9
  int v21; // r10d
  unsigned __int8 v22; // cl
  __int64 v23; // rdx
  _QWORD *v24; // rdi
  __int16 v25; // si
  _QWORD *v26; // rcx
  __int16 v27; // ax
  unsigned __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rcx
  char v31; // di
  int v32; // edx
  int v33; // ecx
  __int16 v34; // ax
  __int64 v35; // r9
  int v36; // eax
  __int64 v37; // r10
  __int64 v38; // r11
  int v39; // edx
  int v40; // ecx
  _DWORD *v41; // rdx
  int *v42; // rax
  __int64 v43; // r10
  __int64 v44; // r10
  __int16 v45; // ax
  __int64 v46; // r10
  int v47; // edx
  int v48; // ecx
  __int64 v49; // r8
  __int64 v50; // r9
  char v51; // [rsp+28h] [rbp-A0h]
  char v52; // [rsp+28h] [rbp-A0h]
  char v53; // [rsp+30h] [rbp-98h]
  int v54; // [rsp+30h] [rbp-98h]
  char v55; // [rsp+38h] [rbp-90h]
  char v56; // [rsp+38h] [rbp-90h]
  int v57; // [rsp+38h] [rbp-90h]
  int v58; // [rsp+40h] [rbp-88h]
  int v59; // [rsp+40h] [rbp-88h]
  __int64 v60; // [rsp+48h] [rbp-80h]
  __int64 v61; // [rsp+48h] [rbp-80h]
  __int64 v62; // [rsp+48h] [rbp-80h]
  int v63; // [rsp+50h] [rbp-78h]
  int v64; // [rsp+50h] [rbp-78h]
  int v65; // [rsp+50h] [rbp-78h]
  __int64 v66; // [rsp+58h] [rbp-70h]
  __int64 v67; // [rsp+58h] [rbp-70h]
  __int64 v68; // [rsp+58h] [rbp-70h]
  char v69; // [rsp+60h] [rbp-68h]
  char v70; // [rsp+60h] [rbp-68h]
  char v71; // [rsp+70h] [rbp-58h]
  char v72; // [rsp+70h] [rbp-58h]
  __int16 v73; // [rsp+D0h] [rbp+8h]
  _DWORD **v75; // [rsp+E0h] [rbp+18h]
  __int64 v76; // [rsp+E8h] [rbp+20h]

  v3 = (int *)*a1;
  v4 = *(_DWORD ***)(a3 + 32);
  v6 = 0LL;
  v75 = v4;
  v76 = 0LL;
  v8 = *(_WORD *)(*a1 + 28);
  v9 = 0;
  *(_BYTE *)(a3 + 203) = a2;
  v73 = v8;
  v10 = 2LL * (v8 & 1);
  if ( (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 5))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 6))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 7))
    && (**(_DWORD **)(a3 + 40) != 1634496585
     || (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 4))) )
  {
    v12 = *(_QWORD *)(a3 + 40);
    LODWORD(v13) = 446676599;
    v14 = *(_QWORD *)(v12 + 8);
    if ( *(_DWORD *)v12 == 1701736521 )
    {
      v15 = *(_DWORD *)(v12 + 36);
      if ( v15 == 1 )
      {
        LODWORD(v13) = *(_DWORD *)(v12 + 64);
        v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v13 == 5 )
        {
          if ( (unsigned int)(v16 - *(_DWORD *)(v12 + 32)) <= *(_DWORD *)(v14 + 444) )
          {
LABEL_9:
            *(_DWORD *)(v12 + 28) = v16;
LABEL_10:
            v17 = v75;
LABEL_11:
            v6 = *(_QWORD *)(v12 + 16);
            if ( *(_DWORD *)(*(_QWORD *)(v14 + 40) + 20LL) != 6 )
              goto LABEL_47;
            v18 = *(_WORD *)(a3 + 56);
            if ( v18 == 6 )
            {
              if ( (*(_BYTE *)(v14 + 120) & 0x20) == 0 )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  if ( v73 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_47;
                    if ( v17 )
                    {
                      v39 = *v17[2];
                      v40 = ***((_DWORD ***)*v17 + 2);
                    }
                    else
                    {
                      LOBYTE(v39) = 0;
                      LOBYTE(v40) = 0;
                    }
                    v71 = 4;
                    v67 = 0LL;
                    v64 = 0;
                    v61 = 0LL;
                    v58 = 0;
                    v56 = v39;
                    v53 = v40;
                    v51 = 2;
                  }
                  else
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_47;
                    if ( v17 )
                    {
                      v41 = v17[2];
                      v13 = (int *)**((_QWORD **)*v17 + 2);
                    }
                    else
                    {
                      v41 = 0LL;
                      v13 = 0LL;
                    }
                    v71 = 6;
                    v67 = (__int64)v41;
                    v64 = v17 != 0LL ? 0x10 : 0;
                    v61 = (__int64)v13;
                    v58 = v64;
                    v56 = 0;
                    v53 = 0;
                    v51 = v73;
                  }
                  McTemplateK0pqqqqqbqbqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    (_DWORD)v13,
                    a3,
                    6,
                    v51,
                    v53,
                    v56,
                    v58,
                    v61,
                    v64,
                    v67,
                    1,
                    1,
                    v71);
                  goto LABEL_47;
                }
                goto LABEL_47;
              }
              goto LABEL_14;
            }
            if ( (*(_BYTE *)(v14 + 403) & 4) != 0 )
            {
LABEL_14:
              v19 = a2;
              goto LABEL_15;
            }
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              goto LABEL_47;
            v31 = v73;
            if ( v73 == 2 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_47;
              if ( v17 )
              {
                LODWORD(v13) = *v17[2];
                v33 = ***((_DWORD ***)*v17 + 2);
              }
              else
              {
                LODWORD(v13) = 0;
                LOBYTE(v33) = 0;
              }
              v69 = 2;
              v55 = (char)v13;
              LOBYTE(v34) = *(_WORD *)(a3 + 56);
              goto LABEL_72;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
              goto LABEL_47;
            if ( v17 )
            {
              v13 = v17[2];
              v35 = **((_QWORD **)*v17 + 2);
            }
            else
            {
              v13 = 0LL;
              v35 = 0LL;
            }
            v70 = 2;
LABEL_83:
            v66 = (__int64)v13;
            v36 = v17 != 0LL ? 0x10 : 0;
            v63 = v36;
            v60 = v35;
            goto LABEL_86;
          }
          goto LABEL_36;
        }
        if ( *(_DWORD *)(v12 + 64) == 6 )
          goto LABEL_9;
        if ( (unsigned int)v13 > 1 )
        {
LABEL_36:
          IppResolveNeighbor(v12, 0LL, 0, 0);
          goto LABEL_10;
        }
        v17 = v75;
      }
      else
      {
        v17 = v75;
        if ( v15 == 3 && *(_DWORD *)(v12 + 64) == 6 && v3[4400] >= 1 )
        {
          v30 = *((_QWORD *)*v75 + 1);
          if ( v14 == v30 && (*(_BYTE *)(v30 + 402) & 8) == 0 && *(_DWORD *)(v14 + 32) <= 1u )
            goto LABEL_11;
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_47;
      v31 = v73;
      if ( v73 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_47;
        if ( v17 )
        {
          v32 = *v17[2];
          v33 = ***((_DWORD ***)*v17 + 2);
LABEL_63:
          v69 = 12;
          goto LABEL_66;
        }
LABEL_62:
        LOBYTE(v32) = 0;
        LOBYTE(v33) = 0;
        goto LABEL_63;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_47;
      if ( v17 )
      {
        v13 = v17[2];
        v35 = **((_QWORD **)*v17 + 2);
      }
      else
      {
        v13 = 0LL;
        v35 = 0LL;
      }
      v70 = 12;
    }
    else
    {
      v42 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
      v76 = (__int64)v42;
      if ( *(_DWORD *)(v12 + 24) == 1 )
      {
        v19 = a2;
        if ( a2 )
        {
          if ( *v42 < 3 )
          {
            v9 = 1;
LABEL_15:
            v20 = *(_QWORD *)(a3 + 32);
            if ( *(_DWORD *)(v14 + 424) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                goto LABEL_47;
              v31 = v73;
              if ( v73 != 2 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_47;
                if ( v20 )
                {
                  v13 = *(int **)(v20 + 16);
                  v43 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                }
                else
                {
                  v13 = 0LL;
                  v43 = 0LL;
                }
                v18 = *(_WORD *)(a3 + 56);
                v70 = 14;
                v36 = v20 != 0 ? 0x10 : 0;
                v66 = (__int64)v13;
                v63 = v36;
                v60 = v43;
                goto LABEL_86;
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_47;
              if ( v20 )
              {
                v32 = **(_DWORD **)(v20 + 16);
                v33 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
              }
              else
              {
                LOBYTE(v32) = 0;
                LOBYTE(v33) = 0;
              }
              v69 = 14;
            }
            else
            {
              v21 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v10 + 2);
              if ( !v9 )
              {
                if ( *(_DWORD *)(v20 + 148) < *(_DWORD *)(v6 + 84) )
                {
                  if ( v3 != &Ipv4Global || (LODWORD(v13) = 240, (*(_BYTE *)(v20 + 40) & 8) != 0) )
                    LODWORD(v13) = *(_DWORD *)(v14 + 452);
                  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v20 + 152) >= (unsigned int)v13 )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                    {
                      if ( v73 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                          McTemplateK0pqqqqqbqbqqq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCPIP_SEND_SLOW_PATH,
                            *(_QWORD *)(v20 + 16),
                            a3,
                            *(_WORD *)(a3 + 56),
                            2,
                            ***(_DWORD ***)(*(_QWORD *)v20 + 16LL),
                            **(_DWORD **)(v20 + 16),
                            0,
                            0LL,
                            0,
                            0LL,
                            4,
                            1,
                            4);
                      }
                      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                      {
                        McTemplateK0pqqqqqbqbqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          *(unsigned __int16 *)(a3 + 56),
                          a3,
                          *(_WORD *)(a3 + 56),
                          v73,
                          0,
                          0,
                          16,
                          **(_QWORD **)(*(_QWORD *)v20 + 16LL),
                          16,
                          *(_QWORD *)(v20 + 16),
                          4,
                          1,
                          6);
                      }
                    }
                    goto LABEL_47;
                  }
                }
                if ( *(_WORD *)(a3 + 56) == 17
                  && !**(_QWORD **)a3
                  && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 8LL) + 24LL) > (unsigned int)(*(_DWORD *)(v20 + 148) - v21) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                  {
                    if ( v73 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_47;
                      v13 = *(int **)(v20 + 16);
                      v72 = 4;
                      v68 = 0LL;
                      v65 = 0;
                      v62 = 0LL;
                      v59 = 0;
                      v57 = *v13;
                      v54 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
                      v52 = 2;
                    }
                    else
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_47;
                      v72 = 6;
                      v68 = *(_QWORD *)(v20 + 16);
                      v65 = 16;
                      v62 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                      v59 = 16;
                      LOBYTE(v57) = 0;
                      LOBYTE(v54) = 0;
                      v52 = v73;
                    }
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      (_DWORD)v13,
                      a3,
                      17,
                      v52,
                      v54,
                      v57,
                      v59,
                      v62,
                      v65,
                      v68,
                      4,
                      1,
                      v72);
                  }
                  goto LABEL_47;
                }
              }
              LODWORD(v13) = *(_DWORD *)(v12 + 36);
              if ( (_DWORD)v13 == 3 )
              {
                v22 = 1;
              }
              else
              {
                v22 = *(_BYTE *)(v14 + 456);
                if ( !v22 )
                  v22 = *(_BYTE *)(*(_QWORD *)v14 + 65LL);
              }
              v23 = *(_QWORD *)(a3 + 24);
              if ( !v23 )
                goto LABEL_25;
              if ( (*(_BYTE *)(v23 + 45) & 0x10) != 0 )
              {
                if ( (_DWORD)v13 != 3 )
                {
                  LODWORD(v13) = *(unsigned __int16 *)(a3 + 56);
                  if ( (_WORD)v13 == 6 )
                  {
                    if ( *(_WORD *)(v23 + 42) != 0xFFFF )
                      v22 = *(_WORD *)(v23 + 42);
LABEL_25:
                    IpNlpFastContinueSendDatagram(
                      (_DWORD)a1,
                      v9,
                      v21,
                      v14,
                      a3,
                      (__int64)v3,
                      v12,
                      *(_BYTE *)(a1[5] + 8),
                      v22,
                      v76,
                      v19,
                      0LL);
                    return;
                  }
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                  {
                    v31 = v73;
                    if ( v73 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_47;
                      if ( v20 )
                      {
                        v32 = **(_DWORD **)(v20 + 16);
                        v33 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
                      }
                      else
                      {
                        LOBYTE(v32) = 0;
                        LOBYTE(v33) = 0;
                      }
                      v69 = 16;
                      LOBYTE(v34) = *(_WORD *)(a3 + 56);
                      goto LABEL_69;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_47;
                    if ( v20 )
                    {
                      v37 = *(_QWORD *)(v20 + 16);
                      v38 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                    }
                    else
                    {
                      v37 = 0LL;
                      v38 = 0LL;
                    }
                    v70 = 16;
                    v66 = v37;
                    v36 = v20 != 0 ? 0x10 : 0;
                    v63 = v36;
                    v60 = v38;
                    LOBYTE(v18) = *(_WORD *)(a3 + 56);
LABEL_86:
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      (_DWORD)v13,
                      a3,
                      v18,
                      v31,
                      0,
                      0,
                      v36,
                      v60,
                      v63,
                      v66,
                      v70,
                      1,
                      6);
                  }
LABEL_47:
                  IppSlowSendDatagram(a1, a3);
                  return;
                }
                v45 = *(_WORD *)(v23 + 40);
                if ( v45 == -1 )
                  goto LABEL_25;
                v22 = *(_WORD *)(v23 + 40);
                if ( (_BYTE)v45 )
                  goto LABEL_25;
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                  goto LABEL_47;
                v31 = v73;
                if ( v73 != 2 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_47;
                  if ( v20 )
                  {
                    v13 = *(int **)(v20 + 16);
                    v46 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                  }
                  else
                  {
                    v13 = 0LL;
                    v46 = 0LL;
                  }
                  v18 = *(_WORD *)(a3 + 56);
                  v70 = 12;
                  v36 = v20 != 0 ? 0x10 : 0;
                  v66 = (__int64)v13;
                  v63 = v36;
                  v60 = v46;
                  goto LABEL_86;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_47;
                if ( v20 )
                {
                  v32 = **(_DWORD **)(v20 + 16);
                  v33 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
                  goto LABEL_63;
                }
                goto LABEL_62;
              }
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                goto LABEL_47;
              v31 = v73;
              if ( v73 != 2 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_47;
                if ( v20 )
                {
                  v13 = *(int **)(v20 + 16);
                  v44 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                }
                else
                {
                  v13 = 0LL;
                  v44 = 0LL;
                }
                v18 = *(_WORD *)(a3 + 56);
                v70 = 16;
                v36 = v20 != 0 ? 0x10 : 0;
                v66 = (__int64)v13;
                v63 = v36;
                v60 = v44;
                goto LABEL_86;
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_47;
              if ( v20 )
              {
                v32 = **(_DWORD **)(v20 + 16);
                v33 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
              }
              else
              {
                LOBYTE(v32) = 0;
                LOBYTE(v33) = 0;
              }
              v69 = 16;
            }
LABEL_66:
            v34 = *(_WORD *)(a3 + 56);
LABEL_69:
            v55 = v32;
LABEL_72:
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (_DWORD)v13,
              a3,
              v34,
              2,
              v33,
              v55,
              0,
              0LL,
              0,
              0LL,
              v69,
              1,
              4);
            goto LABEL_47;
          }
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_47;
      v31 = v73;
      if ( v73 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_47;
        if ( v75 )
        {
          v32 = *v75[2];
          v33 = ***((_DWORD ***)*v75 + 2);
        }
        else
        {
          LOBYTE(v32) = 0;
          LOBYTE(v33) = 0;
        }
        v69 = 19;
        goto LABEL_66;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_47;
      v17 = v75;
      if ( v75 )
      {
        v13 = v75[2];
        v35 = **((_QWORD **)*v75 + 2);
      }
      else
      {
        v13 = 0LL;
        v35 = 0LL;
      }
      v70 = 19;
    }
    v18 = *(_WORD *)(a3 + 56);
    goto LABEL_83;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v8 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( v4 )
        {
          v47 = *v4[2];
          v48 = ***((_DWORD ***)*v4 + 2);
        }
        else
        {
          LOBYTE(v47) = 0;
          LOBYTE(v48) = 0;
        }
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v11,
          a3,
          *(_WORD *)(a3 + 56),
          2,
          v48,
          v47,
          0,
          0LL,
          0,
          0LL,
          11,
          1,
          4);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( v4 )
      {
        v49 = (__int64)v4[2];
        v50 = **((_QWORD **)*v4 + 2);
      }
      else
      {
        v49 = 0LL;
        v50 = 0LL;
      }
      McTemplateK0pqqqqqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v49,
        a3,
        *(_WORD *)(a3 + 56),
        v8,
        0,
        0,
        v4 != 0LL ? 0x10 : 0,
        v50,
        v4 != 0LL ? 0x10 : 0,
        v49,
        11,
        1,
        6);
    }
  }
  v24 = *(_QWORD **)a3;
  v25 = *(_WORD *)(a3 + 48);
  *(_BYTE *)(a3 + 201) = 1;
  while ( v24 )
  {
    v26 = v24;
    v27 = v25;
    if ( v24[20] )
      v27 = -1;
    *(_WORD *)(a3 + 48) = v27;
    *(_QWORD *)a3 = v24;
    v24 = (_QWORD *)*v24;
    *v26 = 0LL;
    v28 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6);
    *(_DWORD *)(*(_QWORD *)a3 + 136LL) &= ~0x2000000u;
    v29 = *(_BYTE *)(a1[5] + 8);
    if ( (v29 & 0x10) != 0 )
      IppSendDatagramsCommon(0LL, v29, *a1, *(_QWORD *)(v28 + 560), a3);
    else
      IppSendDatagramsCommon(0LL, v29, *a1, *(_QWORD *)(a3 + 8), a3);
  }
}

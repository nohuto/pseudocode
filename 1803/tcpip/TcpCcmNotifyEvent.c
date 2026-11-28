/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C00225A0
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0079C18 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C0094968 (McTemplateK0pqqqqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 */

int __fastcall TcpCcmNotifyEvent(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, __int64 a5, char a6)
{
  __int64 v7; // rax
  unsigned int v9; // r11d
  __int64 (__fastcall *v10)(); // r10
  unsigned int *v11; // rsi
  unsigned int v12; // edi
  int *v13; // rcx
  unsigned int *v14; // rdx
  unsigned __int8 v15; // al
  unsigned int v16; // r13d
  char v17; // r9
  unsigned int *v18; // r12
  _QWORD *v19; // r15
  unsigned int v20; // ecx
  unsigned __int64 v21; // r10
  int v22; // r10d
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // r10d
  unsigned int v29; // eax
  unsigned __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  int v33; // eax
  unsigned __int8 v34; // r9
  char v35; // dl
  char v36; // cl
  char v37; // al
  int *v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  int *v42; // rdx
  int v43; // eax
  char v44; // cl
  _DWORD *v45; // rcx
  unsigned int v46; // eax
  unsigned int v47; // eax
  int v49; // [rsp+50h] [rbp-B0h]
  unsigned int *v50; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int *v51; // [rsp+60h] [rbp-A0h]
  int v52; // [rsp+68h] [rbp-98h]
  unsigned int v53; // [rsp+6Ch] [rbp-94h]
  unsigned int v54; // [rsp+70h] [rbp-90h]
  unsigned int v55; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v57; // [rsp+80h] [rbp-80h]
  int v58; // [rsp+84h] [rbp-7Ch]
  unsigned int v59; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v60; // [rsp+8Ch] [rbp-74h]
  int v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+94h] [rbp-6Ch]
  unsigned int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  int v65; // [rsp+A0h] [rbp-60h]
  int v66; // [rsp+A4h] [rbp-5Ch]
  int v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  int v69; // [rsp+B0h] [rbp-50h]
  int v70; // [rsp+B4h] [rbp-4Ch]
  __int64 v71; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-40h]
  int v73; // [rsp+C8h] [rbp-38h]
  int v74; // [rsp+CCh] [rbp-34h]
  unsigned int v75; // [rsp+D0h] [rbp-30h]

  v7 = *(_BYTE *)(a1 + 608) & 7;
  v9 = a4;
  v10 = (__int64 (__fastcall *)())qword_1C01E8E60[5 * v7];
  if ( !v10 )
    return v7;
  v11 = (unsigned int *)(a1 + 192);
  v12 = *(_DWORD *)(a1 + 192);
  if ( a2 == 3 )
  {
    v13 = *(int **)(a1 + 720);
    v14 = (unsigned int *)(a1 + 196);
    v55 = *(_DWORD *)(a1 + 196);
    v49 = *(_DWORD *)(a1 + 164);
    v61 = v49;
    v62 = *(_DWORD *)(a1 + 148);
    v52 = *(_DWORD *)(a1 + 132);
    v64 = v52;
    v15 = *(_BYTE *)(a1 + 609);
    v59 = a4;
    v16 = *(_DWORD *)(a1 + 152);
    v17 = v65 & 0xFC | (v15 >> 1) & 2 | ((*(_DWORD *)(a1 + 116) & 0x8000000) != 0);
    v60 = a3;
    v63 = v16;
    LOBYTE(v65) = v17;
    if ( v13 )
    {
      v66 = *v13;
      v67 = v13[1];
      v68 = v13[2];
    }
    v50 = (unsigned int *)(a1 + 192);
    v51 = (unsigned int *)(a1 + 196);
    v18 = (unsigned int *)(a1 + 192);
    v19 = (_QWORD *)(a1 + 200);
    if ( v10 == DctcpNotifyEvent )
    {
      if ( a1 != -200 )
      {
        v20 = *(_DWORD *)(a1 + 216);
        if ( v20 <= a3
          && (*(_DWORD *)v19 += a3 - v20,
              v21 = *(unsigned int *)v19,
              v54 = *(_DWORD *)(a1 + 212),
              (unsigned int)v21 > v54) )
        {
          v30 = *(unsigned int *)(a1 + 204);
          v31 = *(_DWORD *)(a1 + 208);
          v52 -= v9;
          v53 = v31;
          v56 = v30;
          v32 = v53 + (unsigned __int16)(0xFFFF * v30 / v21) - (v53 >> 4);
          *(_DWORD *)(a1 + 208) = v32;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
            && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v11 = (unsigned int *)(a1 + 192), (*(_WORD *)(a1 + 618) & 0x200) != 0)) )
          {
            v72 = 0LL;
            v71 = a1;
            McTemplateK0pqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
              (unsigned int)&v71,
              a1,
              v54,
              v21,
              v56,
              v9,
              v32 >> 4);
            v14 = v51;
            v17 = v65;
            v22 = v61;
            a3 = v60;
            v9 = v59;
            v18 = v50;
            v16 = v63;
          }
          else
          {
            v22 = v49;
            v14 = (unsigned int *)(a1 + 196);
          }
          *(_DWORD *)(a1 + 212) = v52;
          *v19 = 0LL;
        }
        else
        {
          v22 = v49;
        }
        *(_DWORD *)(a1 + 216) = 0;
        if ( (v17 & 1) != 0 )
        {
          if ( (int)(v9 - v68) >= 0 )
          {
            *v18 = *v14;
          }
          else if ( *v18 >= a3 )
          {
            *v18 = v22 + *v18 - a3;
          }
        }
        else
        {
          v23 = *v18;
          if ( *v18 < v16 )
          {
            if ( v23 < *v14 )
            {
              v28 = 8 * v22;
              if ( v28 < a3 )
                v29 = v28;
              else
                v29 = a3;
              if ( v23 + v29 < v16 )
              {
                if ( v28 >= a3 )
                  v28 = a3;
                v16 = v28 + v23;
              }
              *v18 = v16;
            }
            else
            {
              v24 = a3;
              if ( 8 * v22 < a3 )
                v24 = 8 * v22;
              if ( v22 * v24 / v23 <= 1 )
              {
                v25 = 1;
              }
              else
              {
                if ( 8 * v22 < a3 )
                  a3 = 8 * v22;
                v25 = v22 * a3 / v23;
              }
              v26 = v23 + v25;
              *v18 = v26;
              if ( v26 > v63 )
                *v50 = v63;
            }
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int64, unsigned int *, unsigned int **))v10)(a1 + 200, 3LL, &v59, &v50);
    }
    if ( (*(_BYTE *)(a1 + 592) & 4) != 0 )
    {
      v45 = *(_DWORD **)(*(_QWORD *)(a1 + 696) + 8LL);
      if ( v12 >= v55 )
      {
        ++v45[14];
        v47 = *(_DWORD *)(a1 + 192);
        if ( v47 > v45[18] )
          v45[18] = v47;
      }
      else
      {
        ++v45[15];
        v46 = *(_DWORD *)(a1 + 192);
        if ( v46 > v45[17] )
          v45[17] = v46;
      }
    }
    goto LABEL_32;
  }
  if ( a2 == 5 )
  {
    v56 = __PAIR64__(a3, a4);
    v27 = a1 + 200;
    if ( v10 != DctcpNotifyEvent )
      ((void (__fastcall *)(__int64, __int64, unsigned __int64 *, _QWORD))v10)(v27, 5LL, &v56, 0LL);
    goto LABEL_32;
  }
  switch ( a2 )
  {
    case 1u:
      LODWORD(v56) = *(unsigned __int8 *)(a1 + 568);
      HIDWORD(v56) = *(_DWORD *)(a1 + 164);
      v58 = *(_DWORD *)(a1 + 152);
      v57 = *(_DWORD *)(a1 + 148);
      v51 = (unsigned int *)(a1 + 196);
      v50 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, unsigned __int64 *, unsigned int **))v10)(a1 + 200, a2, &v56, &v50);
      goto LABEL_32;
    case 2u:
      HIDWORD(v56) = *(_DWORD *)(a1 + 532) >> 12;
      LODWORD(v56) = *(_DWORD *)(a1 + 528) >> 13;
      v51 = (unsigned int *)(a1 + 196);
      v57 = a3;
      v50 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, unsigned __int64 *, unsigned int **))v10)(a1 + 200, a2, &v56, &v50);
      goto LABEL_32;
    case 4u:
      v34 = *(_BYTE *)(a1 + 160);
      v35 = *(_BYTE *)(a1 + 609) & 4;
      if ( v34 == 3 )
      {
        if ( v35 )
          v44 = 2;
        else
          v44 = 0;
        LOBYTE(v67) = v44 | v67 & 0xFC | 1;
        v68 = *(_DWORD *)(a1 + 124);
        v39 = *(_DWORD *)(a1 + 132);
        goto LABEL_54;
      }
      v36 = v67 ^ (v67 ^ (*(_DWORD *)(a1 + 116) >> 27)) & 1;
      if ( v35 )
        v37 = 2;
      else
        v37 = 0;
      LOBYTE(v67) = v37 | v36 & 0xFD;
      v38 = *(int **)(a1 + 720);
      if ( v38 )
      {
        v68 = *v38;
        v69 = v38[1];
        v39 = v38[2];
LABEL_54:
        v70 = v39;
      }
      v59 = v34;
      v66 = *(unsigned __int16 *)(a1 + 598);
      v61 = *(_DWORD *)(a1 + 124);
      v62 = *(_DWORD *)(a1 + 164);
      v64 = *(_DWORD *)(a1 + 152);
      v63 = *(_DWORD *)(a1 + 148);
      v65 = *(_DWORD *)(a1 + 628);
      v51 = (unsigned int *)(a1 + 196);
      v60 = a3;
      v50 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, unsigned int *, unsigned int **))v10)(a1 + 200, a2, &v59, &v50);
LABEL_32:
      LODWORD(v7) = *v11;
      if ( *v11 <= v12 && (a2 == 1 || a2 == 6 || (unsigned int)v7 < v12 && a2 == 4) )
      {
        v33 = *(_DWORD *)(a1 + 132);
        if ( *(_DWORD *)(a1 + 124) != v33 )
          --v33;
        *(_DWORD *)(a1 + 628) = v33;
        LODWORD(v7) = *(_DWORD *)(a1 + 620);
        if ( (v7 & 0x4000) != 0 )
        {
          LODWORD(v7) = v7 | 0x10000;
          *(_DWORD *)(a1 + 620) = v7;
        }
      }
      return v7;
    case 6u:
      LODWORD(v71) = *(_DWORD *)(a1 + 124);
      HIDWORD(v71) = *(_DWORD *)(a1 + 132);
      LODWORD(v72) = *(_DWORD *)(a1 + 164);
      v73 = *(_DWORD *)(a1 + 152);
      HIDWORD(v72) = *(_DWORD *)(a1 + 148);
      v74 = *(unsigned __int16 *)(a1 + 598);
      v51 = (unsigned int *)(a1 + 196);
      v75 = a3;
      v50 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, unsigned int **))v10)(a1 + 200, a2, &v71, &v50);
      if ( *v11 > v12
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_898631c520973a642f8cc29202dc5e71_Traceguids,
          a1,
          *v11,
          v12);
      }
      goto LABEL_32;
    case 7u:
      v40 = *(_QWORD *)(a1 + 720);
      LOBYTE(v71) = a6;
      v41 = *(_DWORD *)(a1 + 164);
      v73 = 3 - ((*(unsigned __int16 *)(a1 + 120) >> 9) & 3);
      v42 = (int *)(a1 + 196);
      HIDWORD(v71) = v41;
      if ( v40 )
      {
        LODWORD(v72) = *(_DWORD *)(v40 + 12);
        v43 = *(_DWORD *)(v40 + 16);
      }
      else
      {
        v43 = *v42;
        LODWORD(v72) = *v42;
      }
      HIDWORD(v72) = v43;
      v74 = *(unsigned __int16 *)(a1 + 598);
      v51 = (unsigned int *)(a1 + 196);
      v50 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, unsigned int **))v10)(a1 + 200, a2, &v71, &v50);
      goto LABEL_32;
    case 8u:
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int **))v10)(a1 + 200, a2, 0LL, &v50);
      goto LABEL_32;
    default:
      goto LABEL_32;
  }
}

/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C0029240
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbEcnProcessEce @ 0x1C0093E78 (TcpTcbEcnProcessEce.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 */

int __fastcall TcpCcmNotifyEvent(__int64 a1, unsigned int a2, int a3, int a4, char a5)
{
  __int64 v6; // rax
  void (__fastcall *v8)(__int64, __int64, int *, __int64 *); // r10
  unsigned int *v9; // rsi
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 *v12; // r9
  int *v13; // r8
  int v14; // ecx
  char v15; // al
  unsigned int v16; // r15d
  int *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int *v21; // rdx
  int v22; // eax
  unsigned __int8 v23; // r9
  char v24; // dl
  char v25; // cl
  char v26; // al
  int *v27; // rcx
  int v28; // eax
  char v29; // cl
  _DWORD *v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v34; // [rsp+38h] [rbp-31h] BYREF
  __int64 v35; // [rsp+40h] [rbp-29h]
  __int64 v36; // [rsp+48h] [rbp-21h]
  int v37; // [rsp+50h] [rbp-19h] BYREF
  int v38; // [rsp+54h] [rbp-15h]
  int v39; // [rsp+58h] [rbp-11h]
  int v40; // [rsp+5Ch] [rbp-Dh]
  int v41; // [rsp+60h] [rbp-9h]
  int v42; // [rsp+64h] [rbp-5h]
  int v43; // [rsp+68h] [rbp-1h]
  int v44; // [rsp+6Ch] [rbp+3h]
  char v45; // [rsp+70h] [rbp+7h]
  int v46; // [rsp+74h] [rbp+Bh]
  int v47; // [rsp+78h] [rbp+Fh]
  int v48; // [rsp+7Ch] [rbp+13h]

  v6 = *(_BYTE *)(a1 + 680) & 7;
  v8 = (void (__fastcall *)(__int64, __int64, int *, __int64 *))qword_1C0205F00[5 * v6];
  if ( !v8 )
    return v6;
  v9 = (unsigned int *)(a1 + 192);
  v10 = *(_DWORD *)(a1 + 192);
  if ( a2 == 3 )
  {
    v14 = *(_DWORD *)(a1 + 116);
    v39 = *(_DWORD *)(a1 + 164);
    v41 = *(_DWORD *)(a1 + 152);
    v40 = *(_DWORD *)(a1 + 148);
    v42 = *(_DWORD *)(a1 + 132);
    v43 = *(_DWORD *)(a1 + 128);
    v44 = *(_DWORD *)(a1 + 600) >> 13;
    v15 = *(_BYTE *)(a1 + 681) & 1;
    v16 = *(_DWORD *)(a1 + 196);
    v38 = a3;
    v37 = a4;
    v45 = v45 & 0xFC | (2 * v15) | ((v14 & 0x2000000) != 0);
    v17 = *(int **)(a1 + 784);
    if ( v17 )
    {
      v46 = *v17;
      v47 = v17[1];
      v48 = v17[2];
    }
    v35 = a1 + 196;
    v36 = a1 + 200;
    v34 = a1 + 192;
    v8(a1 + 208, 3LL, &v37, &v34);
    if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
    {
      v30 = *(_DWORD **)(*(_QWORD *)(a1 + 768) + 8LL);
      if ( v10 >= v16 )
      {
        ++*v30;
        v32 = *(_DWORD *)(a1 + 192);
        if ( v32 > v30[4] )
          v30[4] = v32;
      }
      else
      {
        ++v30[1];
        v31 = *(_DWORD *)(a1 + 192);
        if ( v31 > v30[3] )
          v30[3] = v31;
      }
    }
    goto LABEL_6;
  }
  if ( a2 == 5 )
  {
    v37 = a4;
    v11 = 5LL;
    v38 = a3;
    v12 = 0LL;
    v13 = &v37;
LABEL_5:
    v8(a1 + 208, v11, v13, v12);
    goto LABEL_6;
  }
  switch ( a2 )
  {
    case 1u:
      v37 = *(unsigned __int8 *)(a1 + 640);
      v38 = *(_DWORD *)(a1 + 164);
      v40 = *(_DWORD *)(a1 + 152);
      v39 = *(_DWORD *)(a1 + 148);
      goto LABEL_17;
    case 2u:
      v38 = *(_DWORD *)(a1 + 604) >> 12;
      v37 = *(_DWORD *)(a1 + 600) >> 13;
      v40 = *(_DWORD *)(a1 + 164);
      v39 = a3;
LABEL_17:
      v35 = a1 + 196;
      v13 = &v37;
      goto LABEL_18;
    case 4u:
      v23 = *(_BYTE *)(a1 + 160);
      v24 = *(_BYTE *)(a1 + 681) & 1;
      if ( v23 == 3 )
      {
        if ( v24 )
          v29 = 2;
        else
          v29 = 0;
        v45 = v29 | v45 & 0xFC | 1;
        v46 = *(_DWORD *)(a1 + 124);
        v28 = *(_DWORD *)(a1 + 132);
        goto LABEL_34;
      }
      v25 = v45 ^ (v45 ^ (*(_DWORD *)(a1 + 116) >> 25)) & 1;
      if ( v24 )
        v26 = 2;
      else
        v26 = 0;
      v45 = v26 | v25 & 0xFD;
      v27 = *(int **)(a1 + 784);
      if ( v27 )
      {
        v46 = *v27;
        v47 = v27[1];
        v28 = v27[2];
LABEL_34:
        v48 = v28;
      }
      v37 = v23;
      v44 = *(unsigned __int16 *)(a1 + 670);
      v39 = *(_DWORD *)(a1 + 124);
      v40 = *(_DWORD *)(a1 + 164);
      v42 = *(_DWORD *)(a1 + 152);
      v41 = *(_DWORD *)(a1 + 148);
      v43 = *(_DWORD *)(a1 + 700);
      v35 = a1 + 196;
      v36 = a1 + 200;
      v38 = a3;
      v34 = a1 + 192;
      v8(a1 + 208, a2, &v37, &v34);
LABEL_6:
      LODWORD(v6) = *v9;
      if ( *v9 <= v10 && (a2 == 1 || a2 == 6 || (unsigned int)v6 < v10 && a2 == 4) )
      {
        v18 = *(_DWORD *)(a1 + 132);
        if ( *(_DWORD *)(a1 + 124) != v18 )
          --v18;
        *(_DWORD *)(a1 + 700) = v18;
        LODWORD(v6) = *(_DWORD *)(a1 + 692);
        if ( (v6 & 0x2000) != 0 )
        {
          LODWORD(v6) = v6 | 0x8000;
          *(_DWORD *)(a1 + 692) = v6;
        }
      }
      return v6;
    case 6u:
      v37 = *(_DWORD *)(a1 + 124);
      v38 = *(_DWORD *)(a1 + 132);
      v39 = *(_DWORD *)(a1 + 164);
      v41 = *(_DWORD *)(a1 + 152);
      v40 = *(_DWORD *)(a1 + 148);
      v42 = *(unsigned __int16 *)(a1 + 670);
      v35 = a1 + 196;
      v36 = a1 + 200;
      v43 = a3;
      v34 = a1 + 192;
      v8(a1 + 208, a2, &v37, &v34);
      if ( *v9 > v10
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_0bec1b8877dc3d5de3985bba5758a8dd_Traceguids,
          a1,
          *v9,
          v10);
      }
      goto LABEL_6;
    case 7u:
      v19 = *(_QWORD *)(a1 + 784);
      LOBYTE(v37) = a5;
      v20 = *(_DWORD *)(a1 + 164);
      v41 = 3 - (HIBYTE(*(unsigned __int16 *)(a1 + 120)) & 3);
      v21 = (int *)(a1 + 196);
      v38 = v20;
      if ( v19 )
      {
        v39 = *(_DWORD *)(v19 + 12);
        v22 = *(_DWORD *)(v19 + 16);
      }
      else
      {
        v22 = *v21;
        v39 = *v21;
      }
      v40 = v22;
      v13 = &v37;
      v42 = *(unsigned __int16 *)(a1 + 670);
      v35 = a1 + 196;
LABEL_18:
      v34 = a1 + 192;
      v36 = a1 + 200;
      goto LABEL_19;
    case 8u:
      v13 = 0LL;
LABEL_19:
      v12 = &v34;
      v11 = a2;
      goto LABEL_5;
    default:
      goto LABEL_6;
  }
}

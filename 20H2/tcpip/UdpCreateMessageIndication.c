/*
 * XREFs of UdpCreateMessageIndication @ 0x1C002BC00
 * Callers:
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C002B8F0 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00A2858 (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C00A2920 (InetQueryAncillaryDataAf.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_tcpip_Udpevents__private_IsEnabled @ 0x1C00A50E8 (Feature_Servicing_tcpip_Udpevents__private_IsEnabled.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00A5ED8 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE2A4 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C010AF58 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     UdpFillReceiveCoalescedInfoCmsg @ 0x1C011E7FC (UdpFillReceiveCoalescedInfoCmsg.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  unsigned int v10; // esi
  __int64 result; // rax
  __int64 v12; // r14
  _WORD *v13; // rbx
  _WORD *v14; // rdi
  _QWORD *v15; // rdx
  __int64 v16; // r10
  __int16 *v17; // r11
  __int64 *v18; // rcx
  __int16 v19; // r9
  int v20; // eax
  int *v21; // r8
  int v22; // edx
  int v23; // r8d
  int v24; // ecx
  unsigned int v25; // edx
  __int128 v26; // xmm0
  char v27; // al
  int v28; // r9d
  __m128i *v29; // rcx
  __int16 v30; // r10
  char v31; // al
  int v32; // eax
  __int64 v33; // r10
  _QWORD *v34; // rdx
  __int16 v35; // cx
  int v36; // eax
  __int128 *v37; // r9
  __int64 v38; // rbx
  int v39; // ecx
  unsigned int v40; // ecx
  __int128 v41; // xmm0
  char v42; // al
  __m128i *v43; // r9
  __int16 v44; // r10
  char v45; // al
  char *AncillaryDataAf; // rbx
  int v47; // edi
  int v48; // r11d
  __int64 v49; // rax
  unsigned int v50; // ecx
  char *v51; // rdx
  bool v52; // zf
  unsigned __int8 ProcessId; // al
  __int64 v54; // rcx
  char v55; // si
  ADDRESS_FAMILY *v56; // rbx
  ADDRESS_FAMILY *v57; // rdi
  UCHAR v58; // al
  char v59; // r8
  int v60; // r9d
  ADDRESS_FAMILY *v61; // r9
  ADDRESS_FAMILY *v62; // r10
  UCHAR v63; // al
  int v64; // r8d
  __int64 v65; // r9
  __int64 v66; // r10
  char v67; // r11
  unsigned int v68; // esi
  void (__fastcall *v69)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  __int16 v70; // r12
  __int16 v71; // r13
  _DWORD *v72; // rdi
  int **v73; // rcx
  char *v74; // rax
  int *v75; // rbx
  struct _KPROCESS *v76; // rcx
  int v77; // ecx
  _DWORD *v78; // rdx
  __int64 v79; // r8
  int v80; // [rsp+60h] [rbp-A0h] BYREF
  int v81; // [rsp+68h] [rbp-98h] BYREF
  __int64 v82; // [rsp+70h] [rbp-90h]
  char *v83; // [rsp+78h] [rbp-88h] BYREF
  __int64 v84; // [rsp+80h] [rbp-80h]
  __int16 *v85; // [rsp+88h] [rbp-78h]
  __int64 v86; // [rsp+90h] [rbp-70h]
  __int64 v87; // [rsp+98h] [rbp-68h]
  _QWORD v88[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v89; // [rsp+B8h] [rbp-48h]
  int v90; // [rsp+BCh] [rbp-44h]
  char *v91; // [rsp+C0h] [rbp-40h]
  _DWORD v92[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v93; // [rsp+D8h] [rbp-28h]
  __int16 v94; // [rsp+DAh] [rbp-26h]
  __int64 v95; // [rsp+DCh] [rbp-24h]
  _DWORD v96[10]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v97; // [rsp+110h] [rbp+10h]
  __int16 v98; // [rsp+112h] [rbp+12h]
  __int64 v99; // [rsp+114h] [rbp+14h]
  __int64 v100; // [rsp+120h] [rbp+20h] BYREF
  __int64 v101; // [rsp+128h] [rbp+28h]
  __int64 v102; // [rsp+130h] [rbp+30h] BYREF
  __int64 v103; // [rsp+138h] [rbp+38h]
  __m128i v104; // [rsp+140h] [rbp+40h] BYREF
  __m128i v105; // [rsp+150h] [rbp+50h] BYREF

  v10 = -1;
  v86 = a6;
  v85 = a7;
  v84 = a3;
  v87 = a2;
  v82 = a1;
  v81 = a4;
  if ( a4 != -1 )
    v10 = a5 + a4;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v12 = result;
  if ( result )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
    v13 = (_WORD *)(v12 + 80);
    *(_QWORD *)(v12 + 72) = *(_QWORD *)(a6 + 8);
    v14 = (_WORD *)(v12 + 112);
    *(_QWORD *)v12 = 0LL;
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *(_QWORD *)(v12 + 24) = a8;
    *(_QWORD *)(v12 + 56) = v12 + 80;
    *(_QWORD *)(v12 + 48) = v12 + 112;
    *(_QWORD *)(v12 + 64) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
    v15 = (_QWORD *)(v12 + 88);
    v16 = *(_QWORD *)(a2 + 32);
    v17 = v85;
    v18 = *(__int64 **)(*(_QWORD *)(a6 + 32) + 16LL);
    v80 = 5;
    v19 = v85[1];
    v20 = *((_DWORD *)v18 + 2);
    v21 = (int *)*v18;
    if ( *(_WORD *)(v16 + 24) != 23 )
    {
      v32 = *v21;
      v23 = 2;
      *(_DWORD *)(v12 + 84) = v32;
      *v13 = 2;
      *(_WORD *)(v12 + 82) = v19;
      *v15 = 0LL;
      goto LABEL_57;
    }
    *v13 = 23;
    *(_WORD *)(v12 + 82) = v19;
    *(_DWORD *)(v12 + 84) = 0;
    if ( v16 == v82 )
    {
      v26 = *(_OWORD *)v21;
      *(_DWORD *)(v12 + 104) = v20;
      v23 = 2;
      *(_OWORD *)v15 = v26;
      v27 = *(_BYTE *)v15;
      if ( *(_BYTE *)v15 == 0xFF )
      {
        v28 = *(_BYTE *)(v12 + 89) & 0xF;
      }
      else
      {
        v29 = (__m128i *)(v12 + 88);
        v104 = 0LL;
        if ( ((unsigned __int8)v15 & 1) != 0 )
        {
          v29 = &v104;
          v104 = *(__m128i *)v15;
          v27 = _mm_cvtsi128_si32(v104);
        }
        if ( (v27 != -2 || (v29->m128i_i8[1] & 0xC0) != 0x80)
          && ((v30 = HIBYTE(v29->m128i_i16[0]), v31 = v30, v29->m128i_i16[0])
           || (v31 = v30, v29->m128i_i16[1])
           || v29->m128i_i16[2]
           || v29->m128i_i16[3]
           || v29->m128i_i16[4]
           || v29->m128i_i16[5]
           || v29->m128i_i16[6]
           || v29->m128i_i16[7] != 256) )
        {
          if ( (unsigned __int8)v29->m128i_i16[0] != 0xFE || (v28 = v80, (v31 & 0xC0) != 0xC0) )
            v28 = 14;
        }
        else
        {
          v28 = 2;
        }
        v17 = v85;
      }
      if ( !*(_WORD *)v15
        && !*(_WORD *)(v12 + 90)
        && !*(_WORD *)(v12 + 92)
        && !*(_WORD *)(v12 + 94)
        && !*(_WORD *)(v12 + 96)
        && !*(_WORD *)(v12 + 98)
        && !*(_WORD *)(v12 + 100)
        && *(_WORD *)(v12 + 102) == 256
        || v28 == 14 )
      {
        *(_DWORD *)(v12 + 104) = 0;
      }
      if ( *(_DWORD *)(v12 + 104) >> 28 == v28 )
        *(_DWORD *)(v12 + 104) &= 0xFFFFFFFu;
LABEL_57:
      v33 = *(_QWORD *)(a2 + 32);
      v34 = (_QWORD *)(v12 + 120);
      v35 = *v17;
      v36 = *(_DWORD *)(a6 + 20);
      v37 = *(__int128 **)(a6 + 24);
      v38 = v82;
      if ( *(_WORD *)(v33 + 24) != 23 )
      {
        *(_DWORD *)(v12 + 116) = *(_DWORD *)v37;
        *v14 = 2;
        *(_WORD *)(v12 + 114) = v35;
        *v34 = 0LL;
        goto LABEL_106;
      }
      *v14 = 23;
      *(_WORD *)(v12 + 114) = v35;
      *(_DWORD *)(v12 + 116) = 0;
      if ( v33 == v38 )
      {
        v41 = *v37;
        *(_DWORD *)(v12 + 136) = v36;
        *(_OWORD *)v34 = v41;
        v42 = *(_BYTE *)v34;
        if ( *(_BYTE *)v34 == 0xFF )
        {
          v23 = *(_BYTE *)(v12 + 121) & 0xF;
        }
        else
        {
          v43 = (__m128i *)(v12 + 120);
          v105 = 0LL;
          if ( ((unsigned __int8)v34 & 1) != 0 )
          {
            v43 = &v105;
            v105 = *(__m128i *)v34;
            v42 = _mm_cvtsi128_si32(v105);
          }
          if ( v42 != -2 || (v43->m128i_i8[1] & 0xC0) != 0x80 )
          {
            v44 = HIBYTE(v43->m128i_i16[0]);
            v45 = v44;
            if ( v43->m128i_i16[0]
              || (v45 = v44, v43->m128i_i16[1])
              || v43->m128i_i16[2]
              || v43->m128i_i16[3]
              || v43->m128i_i16[4]
              || v43->m128i_i16[5]
              || v43->m128i_i16[6]
              || v43->m128i_i16[7] != 256 )
            {
              if ( (unsigned __int8)v43->m128i_i16[0] != 0xFE || (v23 = v80, (v45 & 0xC0) != 0xC0) )
                v23 = 14;
            }
          }
        }
        if ( !*(_WORD *)v34
          && !*(_WORD *)(v12 + 122)
          && !*(_WORD *)(v12 + 124)
          && !*(_WORD *)(v12 + 126)
          && !*(_WORD *)(v12 + 128)
          && !*(_WORD *)(v12 + 130)
          && !*(_WORD *)(v12 + 132)
          && *(_WORD *)(v12 + 134) == 256
          || v23 == 14 )
        {
          *(_DWORD *)(v12 + 136) = 0;
        }
        if ( *(_DWORD *)(v12 + 136) >> 28 == v23 )
          *(_DWORD *)(v12 + 136) &= 0xFFFFFFFu;
LABEL_106:
        if ( !v10 )
        {
          *(_DWORD *)(v12 + 40) = 0;
          AncillaryDataAf = 0LL;
LABEL_126:
          v48 = v81;
LABEL_127:
          *(_QWORD *)(v12 + 32) = AncillaryDataAf;
          if ( a5 && AncillaryDataAf )
          {
            v50 = a5;
            v51 = &AncillaryDataAf[v48];
            v80 = a5;
            v52 = (*(_DWORD *)(a2 + 20) & 0x80000) == 0;
            v83 = v51;
            if ( !v52 && a5 >= 0x18 )
            {
              *((_DWORD *)v51 + 2) = 0xFFFF;
              *((_DWORD *)v51 + 3) = 12298;
              *(_QWORD *)v51 = 24LL;
              *((_QWORD *)v51 + 2) = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 352LL);
              v50 = a5 - 24;
              v80 = a5 - 24;
              v83 = v51 + 24;
            }
            if ( a9 )
            {
              UdpFillReceiveCoalescedInfoCmsg(a6, &v83, &v80);
              v50 = v80;
            }
            *(_DWORD *)(v12 + 40) = v48 + a5 - v50;
          }
          else
          {
            *(_DWORD *)(v12 + 40) = v48;
          }
          if ( (unsigned int)Feature_Servicing_tcpip_Udpevents__private_IsEnabled() )
          {
            if ( dword_1C0200D24 == 1 )
            {
              v101 = 0LL;
              if ( (byte_1C0208D82 & 0x10) != 0 )
              {
                ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 40));
                v54 = *(_QWORD *)(a2 + 40);
                v55 = ProcessId;
                v56 = *(ADDRESS_FAMILY **)(v12 + 48);
                v57 = *(ADDRESS_FAMILY **)(v12 + 56);
                v101 = 0LL;
                v100 = a2;
                PsGetProcessStartKey(v54);
                SOCKADDR_SIZE(*v56);
                v58 = SOCKADDR_SIZE(*v57);
                McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
                  (unsigned int)&v100,
                  a2,
                  0,
                  *(_DWORD *)(v12 + 24),
                  v58,
                  (__int64)v57,
                  v60,
                  (__int64)v56,
                  v55,
                  v59);
              }
            }
          }
          else if ( dword_1C0200D24 == 1 )
          {
            v103 = 0LL;
            if ( (byte_1C0208D82 & 0x10) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(a2 + 40));
              v61 = *(ADDRESS_FAMILY **)(v12 + 48);
              v103 = 0LL;
              v102 = a2;
              SOCKADDR_SIZE(*v61);
              v63 = SOCKADDR_SIZE(*v62);
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
                (unsigned int)&v102,
                a2,
                0,
                *(_DWORD *)(v12 + 24),
                v63,
                v66,
                v64,
                v65,
                v67);
            }
          }
          v68 = 2059;
          v69 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0207E20;
          v70 = v85[1];
          v71 = *v85;
          v72 = *(_DWORD **)(v86 + 24);
          v73 = *(int ***)(*(_QWORD *)(v86 + 32) + 16LL);
          v74 = *(char **)(v12 + 24);
          v83 = v74;
          v75 = *v73;
          v76 = *(struct _KPROCESS **)(v87 + 40);
          if ( qword_1C0207E20 )
          {
            if ( *(_WORD *)(v82 + 24) == 2 )
            {
              if ( v76 )
              {
                v92[0] = (unsigned int)PsGetProcessId(v76);
                LODWORD(v74) = (_DWORD)v83;
              }
              else
              {
                v92[0] = 0;
              }
              v77 = *v75;
              v78 = v92;
              v92[1] = (_DWORD)v74;
              v92[3] = *v72;
              v92[2] = v77;
              v94 = v71;
              v93 = v70;
              v79 = 28LL;
              v95 = 0LL;
            }
            else
            {
              if ( dword_1C0207AD0 != 6 )
                v68 = 2075;
              if ( v76 )
              {
                v96[0] = (unsigned int)PsGetProcessId(v76);
                LODWORD(v74) = (_DWORD)v83;
              }
              else
              {
                v96[0] = 0;
              }
              v96[1] = (_DWORD)v74;
              v78 = v96;
              v96[6] = *v72;
              v96[2] = *v75;
              v96[7] = v72[1];
              v96[3] = v75[1];
              v96[8] = v72[2];
              v96[4] = v75[2];
              v96[9] = v72[3];
              v96[5] = v75[3];
              v98 = v71;
              v97 = v70;
              v99 = 0LL;
              v79 = 52LL;
            }
            v69(v68, v78, v79, 0LL);
          }
          return v12;
        }
        if ( v10 > 0x40 )
        {
          AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(v38, v84, a6, a5, (__int64)&v81, 0LL);
          goto LABEL_126;
        }
        v47 = v81;
        if ( v81 )
        {
          if ( v81 == -1 )
          {
            if ( (int)InetQueryAncillaryDataAf(v38, v84, a6, 0, (__int64)&v81) < 0 )
              goto LABEL_123;
            v47 = v81;
            goto LABEL_112;
          }
        }
        else if ( !a5 )
        {
          goto LABEL_123;
        }
        if ( v12 != -144 )
        {
          AncillaryDataAf = (char *)(v12 + 144);
          goto LABEL_117;
        }
LABEL_112:
        AncillaryDataAf = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, a5 + v47, 0x44416E49u);
LABEL_117:
        if ( !AncillaryDataAf )
        {
          v48 = 0;
          goto LABEL_127;
        }
        memset(AncillaryDataAf, 0, a5 + v47);
        v90 = 0;
        v88[2] = a6;
        v91 = AncillaryDataAf;
        v88[0] = *(_QWORD *)(v82 + 40);
        v88[1] = v84;
        v49 = *(_QWORD *)(v82 + 48);
        v89 = v47;
        if ( (*(int (__fastcall **)(_QWORD *))(v49 + 40))(v88) >= 0 )
        {
          v48 = v89;
          goto LABEL_127;
        }
        if ( v12 != -144 )
          goto LABEL_124;
        ExFreePoolWithTag(AncillaryDataAf, 0);
LABEL_123:
        AncillaryDataAf = 0LL;
LABEL_124:
        v48 = 0;
        goto LABEL_127;
      }
      *(IN6_ADDR *)v34 = in6addr_v4mappedprefix;
      *(_BYTE *)(v12 + 132) = *(_BYTE *)v37;
      *(_BYTE *)(v12 + 133) = *((_BYTE *)v37 + 1);
      *(_BYTE *)(v12 + 134) = *((_BYTE *)v37 + 2);
      *(_BYTE *)(v12 + 135) = *((_BYTE *)v37 + 3);
      *(_DWORD *)(v12 + 136) = v36;
      v39 = *(_DWORD *)v37;
      if ( *(_DWORD *)v37 != -1 )
      {
        if ( (v39 & 0xF0) == 0xE0 )
        {
          if ( (v39 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v39 == 0xFFEF )
            {
              v23 = 4;
            }
            else
            {
              v23 = 14;
              if ( (_BYTE)v39 == 0xEF )
                v23 = v80;
            }
          }
        }
        else if ( (_WORD)v39 != 0xFEA9 )
        {
          if ( (_BYTE)v39 == 127 )
            goto LABEL_73;
          v23 = 14;
        }
      }
      if ( (_BYTE)v39 != 127 && v23 != 14 )
      {
        v40 = *(_DWORD *)(v12 + 136);
        goto LABEL_74;
      }
LABEL_73:
      *(_DWORD *)(v12 + 136) = 0;
      v40 = 0;
LABEL_74:
      if ( v40 >> 28 == v23 )
        *(_DWORD *)(v12 + 136) = v40 & 0xFFFFFFF;
      goto LABEL_106;
    }
    *(IN6_ADDR *)v15 = in6addr_v4mappedprefix;
    *(_BYTE *)(v12 + 100) = *(_BYTE *)v21;
    *(_BYTE *)(v12 + 101) = *((_BYTE *)v21 + 1);
    *(_BYTE *)(v12 + 102) = *((_BYTE *)v21 + 2);
    *(_BYTE *)(v12 + 103) = *((_BYTE *)v21 + 3);
    *(_DWORD *)(v12 + 104) = v20;
    v22 = *v21;
    v23 = 2;
    if ( v22 != -1 )
    {
      if ( (v22 & 0xF0) == 0xE0 )
      {
        if ( (v22 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v22 == 0xFFEF )
          {
            v24 = 4;
          }
          else
          {
            v24 = 14;
            if ( (_BYTE)v22 == 0xEF )
              v24 = v80;
          }
LABEL_19:
          if ( (_BYTE)v22 == 127 )
            goto LABEL_22;
          goto LABEL_20;
        }
      }
      else if ( (_WORD)v22 != 0xFEA9 )
      {
        v24 = 14;
        if ( (_BYTE)v22 != 127 )
        {
LABEL_20:
          if ( v24 != 14 )
          {
            v25 = *(_DWORD *)(v12 + 104);
            goto LABEL_23;
          }
LABEL_22:
          *(_DWORD *)(v12 + 104) = 0;
          v25 = 0;
LABEL_23:
          if ( v25 >> 28 == v24 )
            *(_DWORD *)(v12 + 104) = v25 & 0xFFFFFFF;
          goto LABEL_57;
        }
      }
    }
    v24 = 2;
    goto LABEL_19;
  }
  return result;
}

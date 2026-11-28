/*
 * XREFs of UdpDeliverDatagrams @ 0x1C0003D50
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpCreateMessageIndication @ 0x1C0004B10 (UdpCreateMessageIndication.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C0005270 (InetFilterDatagramBySessionInformationAf.c)
 *     InetInspectReceiveDiscard @ 0x1C00066D8 (InetInspectReceiveDiscard.c)
 *     InetInspectReceiveDatagram @ 0x1C00183D0 (InetInspectReceiveDatagram.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C009112C (INET_UNALIGNED_ADDR_EQUAL.c)
 *     UdpBeginDelivery @ 0x1C00C29E8 (UdpBeginDelivery.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133D28 (McTemplateK0qqqbr2qbr4qq.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014F61C (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150D70 (UdpCreateMessageIndicationsForCoalesced.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, __int64 *a5, __int64 *a6)
{
  __int64 *v7; // r8
  __int64 v8; // r10
  __int64 v9; // r13
  __int64 v11; // r12
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // r15
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rdi
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 v24; // rdx
  __int16 v25; // di
  __int64 MessageIndicationsForCoalesced; // rsi
  int v27; // eax
  __int64 *v28; // rcx
  int v29; // r9d
  __int64 v30; // r8
  int v31; // ecx
  int v32; // ecx
  UCHAR v33; // al
  int v34; // r8d
  __int64 i; // rbx
  _WORD *v36; // rsi
  int v37; // r13d
  int v38; // r15d
  __int64 v39; // rdi
  _WORD *v40; // rax
  bool v41; // zf
  __int64 v42; // rax
  __int64 *v43; // rdi
  __int64 v44; // r9
  struct _NET_BUFFER *v45; // rdi
  _WORD *DataBuffer; // rax
  unsigned int v47; // r12d
  __int64 v48; // rcx
  _QWORD *v49; // rax
  _DWORD *v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // rax
  unsigned int v56; // ecx
  int v57; // eax
  __int16 *v58; // rsi
  __int64 v59; // r12
  unsigned __int16 v60; // r15
  __int16 v61; // di
  int v62; // eax
  __int64 v63; // rax
  __int64 *v64; // rcx
  int v65; // r9d
  __int64 v66; // r8
  int v67; // ecx
  int v68; // ecx
  UCHAR v69; // al
  int v70; // r8d
  __int64 *v71; // rcx
  unsigned __int16 v72; // di
  __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rcx
  _QWORD *v78; // rsi
  _QWORD *v79; // rdi
  _QWORD *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  int v83; // r8d
  __int64 v84; // rdx
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  int v86; // [rsp+28h] [rbp-D8h]
  unsigned int v87; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v88; // [rsp+64h] [rbp-9Ch] BYREF
  int v89; // [rsp+68h] [rbp-98h]
  int v90; // [rsp+6Ch] [rbp-94h]
  __int64 v91; // [rsp+70h] [rbp-90h]
  int v92; // [rsp+78h] [rbp-88h]
  int v93; // [rsp+7Ch] [rbp-84h]
  __int64 *v94; // [rsp+80h] [rbp-80h]
  __int64 v95; // [rsp+88h] [rbp-78h]
  int v96; // [rsp+90h] [rbp-70h]
  int v97; // [rsp+94h] [rbp-6Ch]
  __int16 *v98; // [rsp+98h] [rbp-68h]
  __int64 v99; // [rsp+A0h] [rbp-60h]
  __int64 v100; // [rsp+A8h] [rbp-58h]
  int v101; // [rsp+B0h] [rbp-50h]
  int v102; // [rsp+B4h] [rbp-4Ch]
  __int64 v103; // [rsp+B8h] [rbp-48h] BYREF
  __int64 MessageIndication; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v105; // [rsp+C8h] [rbp-38h]
  __int64 v106; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v107; // [rsp+D8h] [rbp-28h]
  __int64 *v108; // [rsp+E0h] [rbp-20h]
  _DWORD v109[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v110; // [rsp+F0h] [rbp-10h]
  __int64 v111; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v112; // [rsp+100h] [rbp+0h]
  __int64 v113; // [rsp+108h] [rbp+8h]
  __int64 v114; // [rsp+110h] [rbp+10h]
  __int64 v115; // [rsp+118h] [rbp+18h]
  __int64 v116; // [rsp+120h] [rbp+20h]
  __int64 v117; // [rsp+128h] [rbp+28h]
  _QWORD v118[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v119[20]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v120[128]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v121[128]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v122[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v123[128]; // [rsp+360h] [rbp+260h] BYREF

  v7 = a5;
  v8 = 0LL;
  v9 = a2;
  v108 = a5;
  v98 = a4;
  v91 = a2;
  v107 = a6;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v11 = *(_QWORD *)(a2 + 192);
    v12 = *(_DWORD *)(a2 + 204);
    v13 = *(_DWORD *)(a2 + 200);
  }
  else if ( a1 == *(_QWORD *)(a2 + 216) )
  {
    v11 = *(_QWORD *)(a2 + 208);
    v12 = *(_DWORD *)(a2 + 228);
    v13 = *(_DWORD *)(a2 + 224);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
  }
  v14 = *(_QWORD *)(a2 + 256);
  v99 = v11;
  v96 = v13;
  v102 = v12;
  if ( v14 && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 272) == a1 )
    {
      memset(v119, 0, 0x98uLL);
      v17 = *(_QWORD *)(a1 + 48);
      v18 = *(_QWORD *)(a1 + 40);
      v119[15] = v14;
      (*(void (__fastcall **)(__int64, _QWORD *))(v17 + 72))(v18, v119);
      v16 = *(unsigned __int16 *)(v9 + 240);
      v8 = 0LL;
      a4 = v98;
      v7 = v108;
      v15 = v119[15];
    }
    else
    {
      v15 = -1LL;
      v16 = 0;
    }
  }
  else
  {
    v15 = 0LL;
    v16 = 0;
  }
  v19 = &v103;
  v20 = *(_DWORD *)(v9 + 20) & 0x80000;
  v95 = v15;
  v97 = v16;
  v94 = &v103;
  v93 = v20 != 0 ? 0x18 : 0;
  v21 = *(_QWORD *)(v9 + 144);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  v41 = (*(_BYTE *)(a3 + 16) & 8) == 0;
  v22 = *(_QWORD *)(a3 + 24);
  v117 = v21;
  v100 = *(_QWORD *)(a3 + 32);
  v105 = v22;
  if ( v41 )
  {
    v90 = v96;
  }
  else
  {
    v90 = v102;
    if ( v102 == -2 )
    {
      result = *(_QWORD *)(a3 + 8);
      *(_DWORD *)(result + 140) = -1073700844;
      v24 = *(_QWORD *)a3;
      *v7 = *(_QWORD *)a3;
      if ( v24 )
      {
        result = UdpBeginDelivery(a1, v24);
        *a6 = result;
      }
      return result;
    }
    v96 = v102;
  }
  if ( v15
    && (v15 == -1
     || (_WORD)v16 != *a4 && (_WORD)v16
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v15 + 16), v22)) )
  {
    v89 = v8;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
    {
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v22,
        (_DWORD)v7,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        v8,
        v8,
        v8,
        v8,
        5,
        1);
      v8 = 0LL;
    }
    v87 = v8;
    v92 = v8;
  }
  else
  {
    v89 = InetFilterDatagramBySessionInformationAf(a1, v11, a3);
    LODWORD(v22) = v89;
    if ( !v89 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
    {
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        0,
        (_DWORD)v7,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
      LODWORD(v22) = v89;
    }
    v8 = 0LL;
    v87 = 0;
    v92 = 0;
    v101 = 0;
    if ( (_DWORD)v22 )
    {
      v25 = 1;
      MessageIndicationsForCoalesced = 0LL;
      if ( (FlpSoftwareRscFlags & 1) != 0 && *(_WORD *)(*(_QWORD *)(a3 + 8) + 320LL) )
        v25 = *(_WORD *)(*(_QWORD *)(a3 + 8) + 320LL);
      LOWORD(v86) = *v98;
      LOWORD(AlignOffset) = v98[1];
      v27 = InetInspectReceiveDatagram(v9, *(_QWORD *)(v9 + 64), *(unsigned __int16 *)(a1 + 24), 17LL, AlignOffset, v86);
      if ( !v27 || v27 == 3 )
      {
        if ( (byte_1C020AC96 & 2) != 0 )
        {
          memset(v121, 0, sizeof(v121));
          memset(v120, 0, sizeof(v120));
          v28 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 16LL);
          v29 = *((_DWORD *)v28 + 2);
          v30 = *v28;
          v31 = *(unsigned __int16 *)(a1 + 24);
          if ( (_WORD)v31 == 23 )
            v31 = 23;
          INETADDR_SETSOCKADDR(v31, (unsigned int)v121, v30, v29, v98[1]);
          v32 = *(unsigned __int16 *)(a1 + 24);
          if ( (_WORD)v32 == 23 )
            v32 = 23;
          INETADDR_SETSOCKADDR(v32, (unsigned int)v120, *(_QWORD *)(a3 + 24), *(_DWORD *)(a3 + 20), *v98);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
          {
            v33 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v33,
              v34,
              17,
              v34,
              v33,
              (__int64)v121,
              v33,
              (__int64)v120,
              7,
              1);
          }
        }
      }
      else if ( v27 != 2 )
      {
        if ( (unsigned __int16)v25 <= 1u )
        {
          MessageIndication = UdpCreateMessageIndication(
                                a1,
                                v9,
                                v99,
                                v90,
                                v93,
                                a3,
                                (__int64)v98,
                                (unsigned int)(unsigned __int16)__ROR2__(v98[2], 8) - 8);
          MessageIndicationsForCoalesced = MessageIndication;
          if ( MessageIndication )
            LOWORD(v87) = 1;
        }
        else
        {
          MessageIndicationsForCoalesced = UdpCreateMessageIndicationsForCoalesced(
                                             a1,
                                             v9,
                                             v99,
                                             v90,
                                             v93,
                                             a3,
                                             (__int64)v98,
                                             v25,
                                             (__int64)&MessageIndication,
                                             (__int64)&v87);
        }
      }
      LOWORD(v101) = v25 - v87;
      v19 = &v103;
      if ( MessageIndicationsForCoalesced )
        v19 = (__int64 *)MessageIndication;
      v8 = 0LL;
      v94 = v19;
      v103 = MessageIndicationsForCoalesced;
      v92 = v101;
    }
  }
  i = *(_QWORD *)a3;
  if ( i )
  {
    while ( 1 )
    {
      v36 = *(_WORD **)(i + 72);
      v37 = -1073741811;
      v38 = 2;
      if ( v36 )
        goto LABEL_70;
      v39 = *(_QWORD *)(i + 8);
      if ( *(int *)(v39 + 140) < 0 )
      {
        v43 = v107;
        *v107 = v8;
LABEL_140:
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v73 = UdpBeginDelivery(a1, i);
          *v43 = v73;
          if ( v73 )
            break;
        }
        v9 = v91;
        v15 = v95;
LABEL_144:
        v19 = v94;
        break;
      }
      v40 = *(_WORD **)(i + 24);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( *v40 || v40[1] || v40[2] || v40[3] || v40[4] || v40[5] || v40[6] )
          goto LABEL_81;
        v41 = v40[7] == 0;
      }
      else
      {
        v41 = *(_DWORD *)v40 == 0;
      }
      if ( v41 && *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
      {
        v38 = v8;
LABEL_69:
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v38);
        v42 = *(_QWORD *)(i + 8);
        *(_DWORD *)(v42 + 140) = v37;
        LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
        LODWORD(v22) = 6 * v42;
        ++*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48 * v42 + 12);
        v8 = 0LL;
        v36 = 0LL;
        v90 = v96;
        goto LABEL_70;
      }
LABEL_81:
      v45 = *(struct _NET_BUFFER **)(v39 + 8);
      if ( v45->DataLength < 8 )
        goto LABEL_69;
      DataBuffer = NdisGetDataBuffer(v45, 8u, (PVOID)(i + 88), 1u, v8);
      v36 = DataBuffer;
      v47 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      if ( v47 < 8 || v47 > v45->DataLength )
        goto LABEL_69;
      if ( DataBuffer[3] )
      {
        v48 = *(_QWORD *)(i + 8);
        v111 = 0LL;
        v112 = 0LL;
        v113 = 0LL;
        v114 = 0LL;
        v115 = 0LL;
        v116 = 0LL;
        v49 = (_QWORD *)WfpNblInfoGet(v48);
        if ( !v49 || v49 == MmBadPointer || (v50 = (_DWORD *)v49[3]) == 0LL || (*v50 & 0x100000) == 0 )
        {
          v22 = *(_QWORD *)(a1 + 32);
          v51 = *(_QWORD *)(i + 8);
          v52 = *(_DWORD *)(v22 + 16);
          if ( v52 == 6 )
          {
            v53 = *(_DWORD *)(v51 + 144);
            if ( (v53 & 8) != 0 )
              goto LABEL_99;
            if ( (v53 & 1) != 0 )
            {
              v37 = -1073741761;
              v38 = 3;
              goto LABEL_69;
            }
          }
          else if ( v52 == 17 )
          {
            v54 = *(_DWORD *)(v51 + 144);
            if ( (v54 & 0x10) != 0 )
              goto LABEL_99;
            if ( (v54 & 2) != 0 )
              goto LABEL_86;
          }
          v111 = *(_QWORD *)(a1 + 40);
          v112 = *(_QWORD *)(v51 + 8);
          v113 = *(_QWORD *)(i + 24);
          v114 = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
          v115 = *(unsigned int *)(v22 + 16);
          v55 = *(_QWORD *)(a1 + 48);
          LODWORD(v116) = v47;
          if ( (*(unsigned int (__fastcall **)(__int64 *))(v55 + 8))(&v111) != 0xFFFF )
          {
LABEL_86:
            v38 = 3;
            v37 = -1073741761;
            goto LABEL_69;
          }
        }
      }
      else if ( *(_WORD *)(a1 + 24) == 23 )
      {
        goto LABEL_86;
      }
LABEL_99:
      v56 = v45->CurrentMdlOffset + 8;
      if ( v56 >= *(_DWORD *)(v45->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v45, 8u, 0, 0LL);
      }
      else
      {
        v45->DataOffset += 8;
        v45->DataLength -= 8;
        v45->CurrentMdlOffset = v56;
      }
      *(_DWORD *)(i + 48) += 8;
      v8 = 0LL;
      *(_QWORD *)(i + 72) = v36;
LABEL_70:
      v43 = v107;
      *v107 = (__int64)v36;
      if ( !v36 )
        goto LABEL_140;
      v44 = v100;
      v15 = v95;
      if ( v98[1] != v36[1] || v100 != *(_QWORD *)(i + 32) )
      {
        v9 = v91;
        v19 = v94;
        goto LABEL_146;
      }
      if ( v95
        && (v95 == -1
         || (_WORD)v97 != *v36 && (_WORD)v97
         || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                *(unsigned __int16 *)(a1 + 24),
                                *(_QWORD *)(v95 + 16),
                                *(_QWORD *)(i + 24))) )
      {
        v89 = v8;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        {
          v9 = v91;
          goto LABEL_137;
        }
        if ( (byte_1C020AC96 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v22,
            (_DWORD)v7,
            *(_DWORD *)(i + 44),
            *(_WORD *)(a1 + 24),
            v8,
            v8,
            v8,
            v8,
            5,
            1);
        goto LABEL_136;
      }
      v57 = *(_DWORD *)(v44 + 24);
      if ( v57 == 3 )
      {
        if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v105, *(_QWORD *)(i + 24)) )
        {
          LODWORD(v22) = v89;
        }
        else
        {
          LODWORD(v22) = InetFilterDatagramBySessionInformationAf(a1, v99, i);
          v89 = v22;
          v105 = *(_QWORD *)(i + 24);
        }
        if ( !(_DWORD)v22 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              0,
              (_DWORD)v7,
              *(_DWORD *)(i + 44),
              *(_WORD *)(a1 + 24),
              0,
              0LL,
              0,
              0LL,
              6,
              1);
LABEL_136:
          v9 = v91;
          goto LABEL_137;
        }
      }
      else if ( v57 == 4 )
      {
        if ( !v89 )
          goto LABEL_136;
      }
      else
      {
        v89 = 1;
      }
      v58 = (__int16 *)*v43;
      v59 = 0LL;
      v60 = 0;
      v88 = 0;
      v61 = 1;
      if ( (FlpSoftwareRscFlags & 1) != 0 && *(_WORD *)(*(_QWORD *)(i + 8) + 320LL) )
        v61 = *(_WORD *)(*(_QWORD *)(i + 8) + 320LL);
      v9 = v91;
      LOWORD(v86) = *v58;
      LOWORD(AlignOffset) = v58[1];
      v62 = InetInspectReceiveDatagram(
              v91,
              *(_QWORD *)(v91 + 64),
              *(unsigned __int16 *)(a1 + 24),
              17LL,
              AlignOffset,
              v86);
      if ( !v62 || v62 == 3 )
      {
        if ( (byte_1C020AC96 & 2) != 0 )
        {
          memset(v123, 0, sizeof(v123));
          memset(v122, 0, sizeof(v122));
          v64 = *(__int64 **)(*(_QWORD *)(i + 32) + 16LL);
          v65 = *((_DWORD *)v64 + 2);
          v66 = *v64;
          v67 = *(unsigned __int16 *)(a1 + 24);
          if ( (_WORD)v67 == 23 )
            v67 = 23;
          INETADDR_SETSOCKADDR(v67, (unsigned int)v123, v66, v65, v58[1]);
          v68 = *(unsigned __int16 *)(a1 + 24);
          if ( (_WORD)v68 == 23 )
            v68 = 23;
          INETADDR_SETSOCKADDR(v68, (unsigned int)v122, *(_QWORD *)(i + 24), *(_DWORD *)(i + 20), *v58);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
          {
            v69 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v69,
              v70,
              17,
              v70,
              v69,
              (__int64)v123,
              v69,
              (__int64)v122,
              7,
              1);
          }
        }
      }
      else if ( v62 != 2 )
      {
        if ( (unsigned __int16)v61 <= 1u )
        {
          v106 = UdpCreateMessageIndication(
                   a1,
                   v9,
                   v99,
                   v90,
                   v93,
                   i,
                   (__int64)v58,
                   (unsigned int)(unsigned __int16)__ROR2__(v58[2], 8) - 8);
          v59 = v106;
          if ( v106 )
          {
            v60 = 1;
            v88 = 1;
          }
        }
        else
        {
          v63 = UdpCreateMessageIndicationsForCoalesced(
                  a1,
                  v9,
                  v99,
                  v90,
                  v93,
                  i,
                  (__int64)v58,
                  v61,
                  (__int64)&v106,
                  (__int64)&v88);
          v60 = v88;
          v59 = v63;
        }
      }
      v71 = v94;
      v72 = v61 - v60;
      v87 += v60;
      v15 = v95;
      *v94 = v59;
      v92 += v72;
      if ( v59 )
        v71 = (__int64 *)v106;
      v94 = v71;
LABEL_137:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_144;
      v8 = 0LL;
    }
  }
  v44 = v100;
LABEL_146:
  *v19 = 0LL;
  v74 = v103;
  if ( v103 )
  {
    v75 = *(_DWORD *)(v44 + 24);
    v109[1] = 0;
    v109[0] = v75 == 3 ? 6 : (v75 == 4) + 4;
    v76 = *(_QWORD *)(v9 + 152);
    v77 = *(_QWORD *)(v9 + 160);
    v110 = (_QWORD *)v103;
    (*(void (__fastcall **)(__int64, _DWORD *))(v76 + 8))(v77, v109);
    v78 = v110;
    while ( v78 )
    {
      v79 = v78;
      v78 = (_QWORD *)*v78;
      NetioDereferenceNetBufferList(v79[9], 0LL);
      v80 = (_QWORD *)v79[4];
      if ( v80 && v80 != v79 + 18 )
        ExFreePoolWithTag(v80, 0);
      FsbFree(v79);
    }
  }
  if ( v117 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v9);
    if ( *(_QWORD *)(v9 + 144) )
      UdpEndpointSignalNotificationChannelEvent(v9, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  }
  v81 = v15 - 1;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v82 = *(_QWORD *)(a1 + 48);
    v118[1] = 0LL;
    v118[0] = v15;
    v81 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64 *, __int64))(v82 + 80))(v118, v74, v7, v44);
  }
  v83 = v92;
  if ( v92 || v87 )
  {
    LODWORD(v81) = HIDWORD(KeGetPcr()[1].LockArray);
    v84 = 6 * v81;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v84) += v87;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + 8 * v84 + 12) += v83;
  }
  result = (__int64)v108;
  *v108 = i;
  return result;
}

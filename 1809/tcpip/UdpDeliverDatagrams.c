/*
 * XREFs of UdpDeliverDatagrams @ 0x1C00048A0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0002310 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     UdpCreateMessageIndication @ 0x1C0005670 (UdpCreateMessageIndication.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C00060C0 (InetFilterDatagramBySessionInformationAf.c)
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     InetInspectReceiveDiscard @ 0x1C00CFC44 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C00CFD94 (UdpBeginDelivery.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0131320 (McTemplateK0qqqbr2qbr4qq.c)
 *     InetChecksumDatagramAf @ 0x1C0149428 (InetChecksumDatagramAf.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014DF0C (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 *v7; // r8
  int v8; // edi
  int v9; // esi
  __int64 v10; // r15
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *result; // rax
  __int64 v20; // rbx
  _WORD *v21; // rsi
  int v22; // r13d
  int v23; // r12d
  __int64 v24; // r15
  const IN6_ADDR *v25; // rcx
  struct _NET_BUFFER *v26; // r15
  _WORD *DataBuffer; // rsi
  unsigned int v28; // r8d
  __int64 v29; // rcx
  int v30; // r13d
  __int64 i; // rbx
  _WORD *v32; // r15
  int v33; // r12d
  __int64 v34; // rsi
  _WORD *v35; // rax
  bool v36; // zf
  int v37; // edx
  int v38; // r8d
  __int16 *v39; // r13
  int v40; // eax
  __int64 MessageIndication; // rax
  __int64 *v42; // rcx
  int v43; // r9d
  __int64 v44; // r8
  int v45; // ecx
  int v46; // ecx
  UCHAR v47; // al
  int v48; // r8d
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r9
  struct _NET_BUFFER *v52; // rsi
  unsigned int v53; // r13d
  unsigned int v54; // ecx
  _QWORD *v55; // rcx
  _DWORD *v56; // rax
  __int64 v57; // rcx
  int v58; // eax
  int v59; // eax
  int v60; // eax
  __int64 v61; // rax
  int v62; // eax
  int v63; // r13d
  __int16 *v64; // rsi
  int v65; // eax
  bool v66; // al
  int v67; // r9d
  int v68; // r13d
  __int64 v69; // rax
  __int64 *v70; // rcx
  int v71; // r9d
  __int64 v72; // r8
  int v73; // ecx
  int v74; // ecx
  UCHAR v75; // al
  int v76; // r8d
  __int64 *v77; // rsi
  __int64 v78; // rax
  int v79; // eax
  __int64 v80; // rax
  _QWORD *v81; // rsi
  _QWORD *v82; // rdi
  _QWORD *v83; // rcx
  __int64 v84; // rdx
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  int v86; // [rsp+28h] [rbp-D8h]
  int v87; // [rsp+60h] [rbp-A0h]
  int v88; // [rsp+64h] [rbp-9Ch]
  int v89; // [rsp+68h] [rbp-98h]
  unsigned int v91; // [rsp+78h] [rbp-88h]
  __int16 v92; // [rsp+7Ch] [rbp-84h]
  int v93; // [rsp+80h] [rbp-80h]
  __int64 v94; // [rsp+88h] [rbp-78h]
  __int64 v95; // [rsp+90h] [rbp-70h]
  __int64 v96; // [rsp+98h] [rbp-68h]
  int v97; // [rsp+A0h] [rbp-60h]
  int v98; // [rsp+A4h] [rbp-5Ch]
  __int64 v99; // [rsp+A8h] [rbp-58h]
  _QWORD *v100; // [rsp+B8h] [rbp-48h]
  __int64 v101; // [rsp+C0h] [rbp-40h] BYREF
  _WORD *v102; // [rsp+C8h] [rbp-38h]
  __int64 *v103; // [rsp+D0h] [rbp-30h]
  int v104; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v105; // [rsp+E0h] [rbp-20h]
  __int64 v106; // [rsp+E8h] [rbp-18h]
  _QWORD v107[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v108[4]; // [rsp+100h] [rbp+0h] BYREF
  int v109; // [rsp+120h] [rbp+20h]
  int v110; // [rsp+124h] [rbp+24h]
  unsigned int v111; // [rsp+128h] [rbp+28h]
  char v112[120]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v113; // [rsp+1A8h] [rbp+A8h]
  _BYTE v114[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v115[128]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v116[128]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v117[128]; // [rsp+350h] [rbp+250h] BYREF

  v7 = a5;
  v8 = 0;
  v9 = 1;
  v103 = a5;
  v10 = a2;
  v102 = a4;
  v89 = 1;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v12 = *(_QWORD *)(a2 + 208);
    v13 = *(_DWORD *)(a2 + 216);
  }
  else if ( a1 == *(_QWORD *)(a2 + 232) )
  {
    v12 = *(_QWORD *)(a2 + 224);
    v13 = *(_DWORD *)(a2 + 240);
  }
  else
  {
    v12 = 0LL;
    v13 = 0;
  }
  v94 = v12;
  v93 = v13;
  if ( *(_QWORD *)(a2 + 264) && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 288) == a1 )
    {
      v16 = *(_QWORD *)(a1 + 48);
      v113 = *(_QWORD *)(a2 + 264);
      (*(void (__fastcall **)(_QWORD, char *))(v16 + 72))(*(_QWORD *)(a1 + 40), v112);
      v15 = *(unsigned __int16 *)(v10 + 256);
      a4 = v102;
      v7 = v103;
      v14 = v113;
    }
    else
    {
      v14 = -1LL;
      v15 = 0LL;
    }
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
  }
  v95 = v14;
  v92 = v15;
  v98 = (*(_DWORD *)(v10 + 20) & 0x80000) != 0 ? 0x18 : 0;
  v17 = *(_QWORD *)(v10 + 160);
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  v36 = (*(_BYTE *)(a3 + 16) & 8) == 0;
  v18 = *(_QWORD *)(a3 + 24);
  v106 = v17;
  v96 = *(_QWORD *)(a3 + 32);
  v100 = &v101;
  v99 = v18;
  if ( !v36 && v93 )
  {
    result = *(__int64 **)(a3 + 8);
    *((_DWORD *)result + 35) = -1073700844;
    v20 = *(_QWORD *)a3;
    *v7 = v20;
    if ( !v20 )
      return result;
    v21 = *(_WORD **)(v20 + 72);
    v22 = -1073741811;
    v23 = 2;
    if ( v21 )
      goto LABEL_30;
    v24 = *(_QWORD *)(v20 + 8);
    if ( *(int *)(v24 + 140) < 0 )
    {
LABEL_29:
      v21 = 0LL;
LABEL_30:
      result = a6;
      *a6 = (__int64)v21;
      return result;
    }
    v25 = *(const IN6_ADDR **)(v20 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v25) )
        goto LABEL_19;
    }
    else if ( *(_DWORD *)v25->u.Byte )
    {
      goto LABEL_19;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v20 + 32) + 24LL) != 4 )
    {
      v23 = 0;
LABEL_28:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, v20, 0, v23);
      *(_DWORD *)(*(_QWORD *)(v20 + 8) + 140LL) = v22;
      v29 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v29 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_29;
    }
LABEL_19:
    v26 = *(struct _NET_BUFFER **)(v24 + 8);
    if ( v26->DataLength >= 8 )
    {
      DataBuffer = NdisGetDataBuffer(v26, 8u, (PVOID)(v20 + 88), 1u, 0);
      v28 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      if ( v28 >= 8 && v28 <= v26->DataLength )
      {
        if ( DataBuffer[3] )
        {
          if ( (unsigned int)InetChecksumDatagramAf(a1, v20) == 0xFFFF )
            goto LABEL_24;
        }
        else if ( *(_WORD *)(a1 + 24) != 23 )
        {
LABEL_24:
          NetioAdvanceNetBuffer(v26, 8u);
          result = a6;
          *(_DWORD *)(v20 + 48) += 8;
          *(_QWORD *)(v20 + 72) = DataBuffer;
          *a6 = (__int64)DataBuffer;
          return result;
        }
        v23 = 3;
        v22 = -1073741761;
      }
    }
    goto LABEL_28;
  }
  if ( v14
    && (v14 == -1
     || (_WORD)v15 != *a4 && (_WORD)v15
     || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v14 + 16), v18)) )
  {
    v87 = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (_DWORD)v7,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
LABEL_41:
    v91 = 0;
    v30 = 0;
    v88 = 0;
    goto LABEL_42;
  }
  v87 = InetFilterDatagramBySessionInformationAf(a1, v12, a3);
  if ( !v87 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
    McTemplateK0qqqbr2qbr4qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v37,
      v38,
      *(_DWORD *)(a3 + 44),
      *(_WORD *)(a1 + 24),
      0,
      0LL,
      0,
      0LL,
      6,
      1);
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2217971000_62870143_FeatureDescriptorDetails) )
    v9 = v87;
  v89 = v9;
  if ( !v87 )
    goto LABEL_41;
  v39 = v102;
  LOWORD(v86) = *v102;
  LOWORD(AlignOffset) = v102[1];
  v40 = InetInspectReceiveDatagram(v10, *(_QWORD *)(v10 + 64), *(unsigned __int16 *)(a1 + 24), 17LL, AlignOffset, v86);
  if ( !v40 || v40 == 3 )
  {
    if ( (byte_1C0206F36 & 2) != 0 )
    {
      v42 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 16LL);
      v43 = *((_DWORD *)v42 + 2);
      v44 = *v42;
      v45 = *(unsigned __int16 *)(a1 + 24);
      if ( (_WORD)v45 == 23 )
        v45 = 23;
      INETADDR_SETSOCKADDR(v45, (unsigned int)v115, v44, v43, v39[1]);
      v46 = *(unsigned __int16 *)(a1 + 24);
      if ( (_WORD)v46 == 23 )
        v46 = 23;
      INETADDR_SETSOCKADDR(v46, (unsigned int)v114, *(_QWORD *)(a3 + 24), *(_DWORD *)(a3 + 20), *v39);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
      {
        v47 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
        McTemplateK0qqqbr2qbr4qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v47,
          v48,
          17,
          v48,
          v47,
          (__int64)v115,
          v47,
          (__int64)v114,
          7,
          1);
      }
    }
    MessageIndication = 0LL;
    goto LABEL_75;
  }
  if ( v40 != 2 )
  {
    MessageIndication = UdpCreateMessageIndication(a1, v10, v94, v93, v98, a3, (__int64)v39, 0);
LABEL_75:
    v101 = MessageIndication;
    v49 = &v101;
    if ( MessageIndication )
      v49 = (_QWORD *)MessageIndication;
    v100 = v49;
    goto LABEL_78;
  }
  MessageIndication = 0LL;
  v101 = 0LL;
LABEL_78:
  v91 = MessageIndication != 0;
  v30 = MessageIndication == 0;
  v88 = v30;
LABEL_42:
  i = *(_QWORD *)a3;
  if ( i )
  {
    while ( 1 )
    {
      v32 = *(_WORD **)(i + 72);
      v33 = 2;
      v97 = -1073741811;
      if ( v32 )
        goto LABEL_85;
      v34 = *(_QWORD *)(i + 8);
      if ( *(int *)(v34 + 140) < 0 )
      {
        v77 = a6;
        *a6 = 0LL;
LABEL_165:
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v78 = UdpBeginDelivery(a1, i);
          *v77 = v78;
          if ( v78 )
            break;
        }
        v10 = a2;
        v14 = v95;
LABEL_169:
        v30 = v88;
        break;
      }
      v35 = *(_WORD **)(i + 24);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( *v35 || v35[1] || v35[2] || v35[3] || v35[4] || v35[5] || v35[6] )
          goto LABEL_99;
        v36 = v35[7] == 0;
      }
      else
      {
        v36 = *(_DWORD *)v35 == 0;
      }
      if ( v36 && *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
      {
        v33 = 0;
        goto LABEL_83;
      }
LABEL_99:
      v52 = *(struct _NET_BUFFER **)(v34 + 8);
      if ( v52->DataLength < 8 )
        goto LABEL_83;
      v32 = NdisGetDataBuffer(v52, 8u, (PVOID)(i + 88), 1u, 0);
      v53 = (unsigned __int16)__ROR2__(v32[2], 8);
      if ( v53 < 8 || v53 > v52->DataLength )
        goto LABEL_83;
      if ( !v32[3] )
      {
        if ( *(_WORD *)(a1 + 24) != 23 )
          goto LABEL_104;
        goto LABEL_119;
      }
      v55 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(i + 8));
      if ( v55 )
      {
        if ( v55 != MmBadPointer )
        {
          v56 = (_DWORD *)v55[3];
          if ( v56 )
          {
            if ( (*v56 & 0x100000) != 0 )
            {
LABEL_104:
              v54 = v52->CurrentMdlOffset + 8;
              if ( v54 >= *(_DWORD *)(v52->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v52, 8u, 0, 0LL);
              }
              else
              {
                v52->DataOffset += 8;
                v52->DataLength -= 8;
                v52->CurrentMdlOffset = v54;
              }
              *(_DWORD *)(i + 48) += 8;
              *(_QWORD *)(i + 72) = v32;
              goto LABEL_84;
            }
          }
        }
      }
      v15 = *(_QWORD *)(a1 + 32);
      v57 = *(_QWORD *)(i + 8);
      v58 = *(_DWORD *)(v15 + 16);
      if ( v58 != 6 )
      {
        if ( v58 != 17 )
          goto LABEL_118;
        v60 = *(_DWORD *)(v57 + 144);
        if ( (v60 & 0x10) != 0 )
          goto LABEL_104;
        if ( (v60 & 2) == 0 )
        {
LABEL_118:
          v108[0] = *(_QWORD *)(a1 + 40);
          v108[1] = *(_QWORD *)(v57 + 8);
          v108[2] = *(_QWORD *)(i + 24);
          v108[3] = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
          v109 = *(_DWORD *)(v15 + 16);
          v61 = *(_QWORD *)(a1 + 48);
          v111 = v53;
          v110 = 0;
          if ( (*(unsigned int (__fastcall **)(_QWORD *))(v61 + 8))(v108) == 0xFFFF )
            goto LABEL_104;
        }
LABEL_119:
        v33 = 3;
        v97 = -1073741761;
        goto LABEL_83;
      }
      v59 = *(_DWORD *)(v57 + 144);
      if ( (v59 & 8) != 0 )
        goto LABEL_104;
      if ( (v59 & 1) == 0 )
        goto LABEL_118;
      v33 = 3;
      v97 = -1073741761;
LABEL_83:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v33);
      v32 = 0LL;
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v97;
      v50 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v50 + *(_QWORD *)(a1 + 128) + 12);
LABEL_84:
      v9 = v89;
LABEL_85:
      *a6 = (__int64)v32;
      if ( !v32 )
      {
        v77 = a6;
        goto LABEL_165;
      }
      v51 = v96;
      v14 = v95;
      if ( v102[1] != v32[1] || v96 != *(_QWORD *)(i + 32) )
      {
        v10 = a2;
        v30 = v88;
        goto LABEL_171;
      }
      if ( v95
        && (v95 == -1
         || v92 != *v32 && v92
         || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v95 + 16), *(_QWORD *)(i + 24))) )
      {
        v87 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v15,
            (_DWORD)v7,
            *(_DWORD *)(i + 44),
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            5,
            1);
LABEL_96:
        v10 = a2;
        goto LABEL_97;
      }
      v62 = *(_DWORD *)(v51 + 24);
      if ( v62 == 3 )
      {
        EvaluateCurrentState(&g_Feature_2217971000_62870143_FeatureDescriptorDetails);
        v66 = INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), v99, *(_QWORD *)(i + 24));
        if ( v67 )
        {
          if ( !v66 )
          {
            v9 = InetFilterDatagramBySessionInformationAf(a1, v94, i);
            v89 = v9;
            v99 = *(_QWORD *)(i + 24);
          }
          v68 = v9;
          v87 = v9;
        }
        else if ( v66 )
        {
          v68 = v87;
        }
        else
        {
          v68 = InetFilterDatagramBySessionInformationAf(a1, v94, i);
          v87 = v68;
          v99 = *(_QWORD *)(i + 24);
        }
        if ( !v68 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v15,
              (_DWORD)v7,
              *(_DWORD *)(i + 44),
              *(_WORD *)(a1 + 24),
              0,
              0LL,
              0,
              0LL,
              6,
              1);
          goto LABEL_96;
        }
      }
      else
      {
        if ( v62 == 4 )
        {
          v63 = v87;
          goto LABEL_137;
        }
        if ( !(unsigned int)EvaluateCurrentState(&g_Feature_2217971000_62870143_FeatureDescriptorDetails) )
        {
          v87 = 1;
          goto LABEL_132;
        }
        if ( *(_WORD *)(a1 + 24) == 23 && !INET_UNALIGNED_ADDR_EQUAL(23, v99, *(_QWORD *)(i + 24)) )
        {
          v9 = InetFilterDatagramBySessionInformationAf(a1, v94, i);
          v89 = v9;
          v99 = *(_QWORD *)(i + 24);
        }
        v87 = v9;
        v63 = v9;
        if ( !v9 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v15,
              (_DWORD)v7,
              *(_DWORD *)(i + 44),
              *(_WORD *)(a1 + 24),
              0,
              0LL,
              0,
              0LL,
              6,
              1);
LABEL_137:
          if ( !v63 )
            goto LABEL_96;
        }
      }
LABEL_132:
      v10 = a2;
      v64 = (__int16 *)*a6;
      LOWORD(v86) = *(_WORD *)*a6;
      LOWORD(AlignOffset) = *(_WORD *)(*a6 + 2);
      v65 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 64), *(unsigned __int16 *)(a1 + 24), 17LL, AlignOffset, v86);
      if ( !v65 || v65 == 3 )
      {
        if ( (byte_1C0206F36 & 2) != 0 )
        {
          v70 = *(__int64 **)(*(_QWORD *)(i + 32) + 16LL);
          v71 = *((_DWORD *)v70 + 2);
          v72 = *v70;
          v73 = *(unsigned __int16 *)(a1 + 24);
          if ( (_WORD)v73 == 23 )
            v73 = 23;
          INETADDR_SETSOCKADDR(v73, (unsigned int)v117, v72, v71, v64[1]);
          v74 = *(unsigned __int16 *)(a1 + 24);
          if ( (_WORD)v74 == 23 )
            v74 = 23;
          INETADDR_SETSOCKADDR(v74, (unsigned int)v116, *(_QWORD *)(i + 24), *(_DWORD *)(i + 20), *v64);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
          {
            v75 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
            McTemplateK0qqqbr2qbr4qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v75,
              v76,
              17,
              v76,
              v75,
              (__int64)v117,
              v75,
              (__int64)v116,
              7,
              1);
          }
        }
        v69 = 0LL;
      }
      else
      {
        if ( v65 == 2 )
        {
          ++v88;
          *v100 = 0LL;
          goto LABEL_97;
        }
        v69 = UdpCreateMessageIndication(a1, a2, v94, v93, v98, i, (__int64)v64, 0);
      }
      *v100 = v69;
      if ( v69 )
      {
        ++v91;
        v100 = (_QWORD *)v69;
      }
      else
      {
        ++v88;
      }
LABEL_97:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_169;
      v9 = v89;
    }
  }
  v51 = v96;
LABEL_171:
  *v100 = 0LL;
  if ( v101 )
  {
    v79 = *(_DWORD *)(v51 + 24);
    if ( v79 == 3 )
    {
      v104 = 6;
    }
    else
    {
      LOBYTE(v8) = v79 == 4;
      v104 = v8 + 4;
    }
    v80 = *(_QWORD *)(v10 + 168);
    v105 = (_QWORD *)v101;
    (*(void (__fastcall **)(_QWORD, int *))(v80 + 8))(*(_QWORD *)(v10 + 176), &v104);
    v81 = v105;
    while ( v81 )
    {
      v82 = v81;
      v81 = (_QWORD *)*v81;
      NetioDereferenceNetBufferList(v82[9], 0LL);
      v83 = (_QWORD *)v82[4];
      if ( v83 && v83 != v82 + 18 )
        ExFreePoolWithTag(v83, 0);
      FsbFree(v82);
    }
  }
  if ( v106 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v10);
    if ( *(_QWORD *)(v10 + 160) )
      UdpEndpointSignalNotificationChannelEvent(v10, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  }
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v107[0] = v14;
    v107[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *, __int64, __int64 *, __int64))(*(_QWORD *)(a1 + 48) + 80LL))(v107, v15, v7, v51);
  }
  if ( v30 || v91 )
  {
    v84 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v84) += v91;
    *(_DWORD *)(v84 + *(_QWORD *)(a1 + 128) + 12) += v30;
  }
  result = v103;
  *v103 = i;
  return result;
}

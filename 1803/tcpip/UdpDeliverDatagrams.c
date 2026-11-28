/*
 * XREFs of UdpDeliverDatagrams @ 0x1C0055880
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDatagram @ 0x1C004E670 (InetInspectReceiveDatagram.c)
 *     UdpCreateMessageIndication @ 0x1C0055FE0 (UdpCreateMessageIndication.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     UdpBeginDelivery @ 0x1C009420C (UdpBeginDelivery.c)
 *     InetInspectReceiveDiscard @ 0x1C0094270 (InetInspectReceiveDiscard.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 *     InetChecksumDatagramAf @ 0x1C010E80C (InetChecksumDatagramAf.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01152AC (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, __int64 *a5, __int16 **a6)
{
  __int64 *v8; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int16 v14; // r10
  int v15; // r14d
  bool v16; // zf
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // edx
  int v20; // r8d
  int v21; // eax
  __int64 MessageIndication; // rax
  unsigned int v23; // r12d
  int v24; // r15d
  __int64 i; // r13
  __int16 *v26; // rdi
  __int16 *v27; // rdx
  __int16 v28; // r9
  int v29; // ecx
  __int64 v30; // rcx
  _QWORD *v31; // rdi
  _QWORD *v32; // r14
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  __int64 *result; // rax
  __int64 v36; // rbx
  __int16 *v37; // r15
  int v38; // edi
  int v39; // r14d
  __int64 v40; // rcx
  _WORD *v41; // rax
  struct _NET_BUFFER *v42; // rax
  ULONG v43; // ecx
  PNET_BUFFER v44; // rax
  _QWORD *v45; // rax
  _DWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  unsigned int v51; // ecx
  int v52; // eax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rax
  __int64 v56; // r12
  const IN6_ADDR *v57; // rcx
  struct _NET_BUFFER *v58; // r12
  __int16 *DataBuffer; // rax
  unsigned int v60; // r8d
  __int64 v61; // rcx
  __int64 v62; // r9
  unsigned __int16 v63; // r12
  __int64 *v64; // rcx
  int v65; // r9d
  __int64 v66; // r8
  int v67; // ecx
  int v68; // ecx
  UCHAR v69; // al
  int v70; // r8d
  int v71; // eax
  __int64 v72; // rax
  __int64 v73; // rcx
  _QWORD *v74; // r10
  _QWORD *v75; // r11
  __int64 *v76; // rcx
  ADDRESS_FAMILY v77; // ax
  int v78; // r9d
  __int64 v79; // r8
  int v80; // ecx
  int v81; // ecx
  UCHAR v82; // al
  int v83; // r8d
  __int64 *v84; // rdi
  __int64 v85; // rax
  __int64 v86; // [rsp+30h] [rbp-D0h]
  __int64 v87; // [rsp+40h] [rbp-C0h]
  bool v88; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v89; // [rsp+64h] [rbp-9Ch]
  __int16 *v90; // [rsp+68h] [rbp-98h]
  PNET_BUFFER NetBuffera; // [rsp+70h] [rbp-90h]
  int v93; // [rsp+78h] [rbp-88h]
  __int16 v94; // [rsp+7Ch] [rbp-84h]
  int v95; // [rsp+80h] [rbp-80h]
  int v96; // [rsp+84h] [rbp-7Ch]
  __int64 v97; // [rsp+88h] [rbp-78h]
  _QWORD *v98; // [rsp+90h] [rbp-70h]
  __int64 v99; // [rsp+A0h] [rbp-60h]
  ULONG v100; // [rsp+A8h] [rbp-58h]
  __int64 v101; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v102; // [rsp+B8h] [rbp-48h]
  __int64 *v103; // [rsp+C0h] [rbp-40h]
  int v104; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v105; // [rsp+D0h] [rbp-30h]
  _QWORD v106[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v107[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v108[4]; // [rsp+F8h] [rbp-8h] BYREF
  int v109; // [rsp+118h] [rbp+18h]
  int v110; // [rsp+11Ch] [rbp+1Ch]
  ULONG v111; // [rsp+120h] [rbp+20h]
  char v112[120]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v113; // [rsp+1A8h] [rbp+A8h]
  _BYTE v114[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v115[128]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v116[128]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v117[128]; // [rsp+350h] [rbp+250h] BYREF

  v8 = a5;
  v103 = a5;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v11 = *(_QWORD *)(a2 + 184);
    v12 = *(_DWORD *)(a2 + 192);
  }
  else if ( a1 == *(_QWORD *)(a2 + 208) )
  {
    v11 = *(_QWORD *)(a2 + 200);
    v12 = *(_DWORD *)(a2 + 216);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
  }
  v97 = v11;
  v95 = v12;
  if ( *(_QWORD *)(a2 + 240) && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 264) == a1 )
    {
      v55 = *(_QWORD *)(a1 + 48);
      v113 = *(_QWORD *)(a2 + 240);
      (*(void (__fastcall **)(_QWORD, char *, _QWORD))(v55 + 72))(*(_QWORD *)(a1 + 40), v112, 0LL);
      v14 = *(_WORD *)(a2 + 232);
      v13 = v113;
      v11 = v97;
      v8 = v103;
      v94 = v14;
    }
    else
    {
      v14 = 0;
      v13 = -1LL;
      v94 = 0;
    }
  }
  else
  {
    v13 = 0LL;
    v94 = 0;
    v14 = 0;
  }
  v99 = v13;
  v15 = (*(_DWORD *)(a2 + 20) & 0x100000) != 0 ? 0x18 : 0;
  v88 = *(_QWORD *)(a2 + 136) != 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v16 = (*(_BYTE *)(a3 + 16) & 8) == 0;
  v17 = *(_QWORD *)(a3 + 32);
  v102 = v17;
  v98 = &v101;
  if ( !v16 && v95 )
  {
    result = *(__int64 **)(a3 + 8);
    *((_DWORD *)result + 35) = -1073700844;
    v36 = *(_QWORD *)a3;
    *v8 = *(_QWORD *)a3;
    if ( !v36 )
      return result;
    v37 = *(__int16 **)(v36 + 72);
    v38 = 2;
    v39 = -1073741811;
    if ( v37 )
    {
LABEL_38:
      result = (__int64 *)a6;
      *a6 = v37;
      return result;
    }
    v56 = *(_QWORD *)(v36 + 8);
    if ( *(int *)(v56 + 140) < 0 )
    {
LABEL_101:
      v37 = 0LL;
      goto LABEL_38;
    }
    v57 = *(const IN6_ADDR **)(v36 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v57) )
        goto LABEL_91;
    }
    else if ( *(_DWORD *)v57->u.Byte )
    {
      goto LABEL_91;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v36 + 32) + 24LL) != 4 )
    {
      v38 = 0;
LABEL_100:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, v36, 0, v38);
      *(_DWORD *)(*(_QWORD *)(v36 + 8) + 140LL) = v39;
      v61 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v61 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_101;
    }
LABEL_91:
    v58 = *(struct _NET_BUFFER **)(v56 + 8);
    if ( v58->DataLength >= 8 )
    {
      DataBuffer = (__int16 *)NdisGetDataBuffer(v58, 8u, (PVOID)(v36 + 88), 1u, 0);
      v37 = DataBuffer;
      v60 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      if ( v60 >= 8 && v60 <= v58->DataLength )
      {
        if ( DataBuffer[3] )
        {
          if ( (unsigned int)InetChecksumDatagramAf(a1, v36) == 0xFFFF )
            goto LABEL_96;
        }
        else if ( *(_WORD *)(a1 + 24) != 23 )
        {
LABEL_96:
          NetioAdvanceNetBuffer(v58, 8u);
          *(_DWORD *)(v36 + 48) += 8;
          *(_QWORD *)(v36 + 72) = v37;
          goto LABEL_38;
        }
        v38 = 3;
        v39 = -1073741761;
      }
    }
    goto LABEL_100;
  }
  if ( !v13 )
    goto LABEL_8;
  if ( v13 == -1 || v14 != *a4 && v14 )
    goto LABEL_112;
  v17 = *(_QWORD *)(a3 + 24);
  v62 = *(_QWORD *)(v13 + 16);
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( *(_DWORD *)v62 == *(_DWORD *)v17 )
      goto LABEL_8;
LABEL_112:
    v24 = 0;
    v93 = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v11,
        v17,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
    goto LABEL_118;
  }
  if ( *(_QWORD *)(v62 + 8) != *(_QWORD *)(v17 + 8) || *(_QWORD *)v62 != *(_QWORD *)v17 )
    goto LABEL_112;
LABEL_8:
  v18 = *(_QWORD *)(a1 + 48);
  v106[0] = v11;
  v106[1] = a3;
  v93 = (*(__int64 (__fastcall **)(_QWORD *))(v18 + 56))(v106);
  if ( !v93 )
  {
    v24 = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v19,
        v20,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
LABEL_118:
    v23 = 0;
    goto LABEL_16;
  }
  v21 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 64), *(_WORD *)(a1 + 24), 17, a4[1], *a4, v86, a3, v87, 8, 0);
  if ( !v21 || v21 == 3 )
  {
    if ( (dword_1C01E9F14 & 0x20000) != 0 )
    {
      v63 = *(_WORD *)(a1 + 24);
      v64 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 16LL);
      v65 = *((_DWORD *)v64 + 2);
      v66 = *v64;
      v67 = v63 == 23 ? 23 : v63;
      INETADDR_SETSOCKADDR(v67, (unsigned int)v115, v66, v65, a4[1]);
      v68 = v63 == 23 ? 23 : v63;
      INETADDR_SETSOCKADDR(v68, (unsigned int)v114, *(_QWORD *)(a3 + 24), *(_DWORD *)(a3 + 20), *a4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v69 = SOCKADDR_SIZE(v63);
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v69,
          v70,
          17,
          v63,
          v69,
          (__int64)v115,
          v69,
          (__int64)v114,
          7,
          1);
      }
    }
    MessageIndication = 0LL;
    goto LABEL_13;
  }
  if ( v21 != 2 )
  {
    MessageIndication = UdpCreateMessageIndication(a1, a2, v97, v95, v15, a3, (__int64)a4, 0);
LABEL_13:
    v101 = MessageIndication;
    if ( MessageIndication )
      v98 = (_QWORD *)MessageIndication;
    goto LABEL_15;
  }
  MessageIndication = 0LL;
  v101 = 0LL;
LABEL_15:
  v23 = MessageIndication != 0;
  v24 = MessageIndication == 0;
LABEL_16:
  i = *(_QWORD *)a3;
  if ( !*(_QWORD *)a3 )
    goto LABEL_21;
  v26 = a4;
  while ( 1 )
  {
    v27 = *(__int16 **)(i + 72);
    v96 = -1073741811;
    v90 = v27;
    if ( v27 )
      goto LABEL_19;
    v40 = *(_QWORD *)(i + 8);
    if ( *(int *)(v40 + 140) < 0 )
    {
      v84 = (__int64 *)a6;
      *a6 = 0LL;
      goto LABEL_171;
    }
    v41 = *(_WORD **)(i + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( *v41 || v41[1] || v41[2] || v41[3] || v41[4] || v41[5] || v41[6] || v41[7] )
        goto LABEL_48;
    }
    else if ( *(_DWORD *)v41 )
    {
      goto LABEL_48;
    }
    if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
    {
      v54 = 0;
LABEL_148:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v54);
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v96;
      v73 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v73 + *(_QWORD *)(a1 + 128) + 12);
      v27 = 0LL;
      v90 = 0LL;
      goto LABEL_19;
    }
LABEL_48:
    v42 = *(struct _NET_BUFFER **)(v40 + 8);
    NetBuffera = v42;
    if ( v42->DataLength < 8
      || (v27 = (__int16 *)NdisGetDataBuffer(v42, 8u, (PVOID)(i + 88), 1u, 0),
          v90 = v27,
          v43 = (unsigned __int16)__ROR2__(v27[2], 8),
          v100 = v43,
          (unsigned __int16)v43 < 8u)
      || (v44 = NetBuffera, v43 > NetBuffera->DataLength) )
    {
      v54 = 2;
      goto LABEL_148;
    }
    if ( v27[3] )
    {
      v45 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(i + 8));
      if ( v45 )
      {
        if ( v45 != MmBadPointer )
        {
          v46 = (_DWORD *)v45[3];
          if ( v46 )
          {
            if ( (*v46 & 0x100000) != 0 )
              goto LABEL_58;
          }
        }
      }
      v47 = *(_QWORD *)(a1 + 32);
      v48 = *(_QWORD *)(i + 8);
      v49 = *(_DWORD *)(v47 + 16);
      if ( v49 == 6 )
      {
        v71 = *(_DWORD *)(v48 + 144);
        if ( (v71 & 8) != 0 )
          goto LABEL_58;
        if ( (v71 & 1) != 0 )
          goto LABEL_145;
      }
      else if ( v49 == 17 )
      {
        v50 = *(_DWORD *)(v48 + 144);
        if ( (v50 & 0x10) != 0 )
        {
LABEL_58:
          v44 = NetBuffera;
          v27 = v90;
          goto LABEL_59;
        }
        if ( (v50 & 2) != 0 )
          goto LABEL_145;
      }
      v108[0] = *(_QWORD *)(a1 + 40);
      v108[1] = *(_QWORD *)(v48 + 8);
      v108[2] = *(_QWORD *)(i + 24);
      v108[3] = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
      v109 = *(_DWORD *)(v47 + 16);
      v111 = v100;
      v72 = *(_QWORD *)(a1 + 48);
      v110 = 0;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v72 + 8))(v108) != 0xFFFF )
      {
LABEL_145:
        v54 = 3;
        v96 = -1073741761;
        goto LABEL_148;
      }
      goto LABEL_58;
    }
    if ( *(_WORD *)(a1 + 24) == 23 )
      goto LABEL_145;
LABEL_59:
    v51 = v44->CurrentMdlOffset + 8;
    if ( v51 >= *(_DWORD *)(NetBuffera->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(NetBuffera, 8u, 0, 0LL);
      v27 = v90;
    }
    else
    {
      NetBuffera->DataOffset += 8;
      NetBuffera->DataLength -= 8;
      NetBuffera->CurrentMdlOffset = v51;
    }
    *(_DWORD *)(i + 48) += 8;
    *(_QWORD *)(i + 72) = v27;
LABEL_19:
    *a6 = v27;
    if ( !v27 )
      break;
    v28 = v27[1];
    if ( v26[1] != v28 || v102 != *(_QWORD *)(i + 32) )
      goto LABEL_21;
    if ( v99 )
    {
      if ( v99 == -1 || v94 != *v27 && v94 )
      {
LABEL_157:
        v93 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x20000) != 0 )
          McTemplateK0qqqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (_DWORD)v27,
            v102,
            *(_DWORD *)(i + 44),
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            5,
            1);
        goto LABEL_71;
      }
      v74 = *(_QWORD **)(i + 24);
      v75 = *(_QWORD **)(v99 + 16);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( v75[1] != v74[1] || *v75 != *v74 )
          goto LABEL_157;
      }
      else if ( *(_DWORD *)v75 != *(_DWORD *)v74 )
      {
        goto LABEL_157;
      }
    }
    if ( (unsigned int)(*(_DWORD *)(v102 + 24) - 3) > 1 )
    {
      v93 = 1;
LABEL_66:
      v52 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 64), *(_WORD *)(a1 + 24), 17, v28, *v27, v86, i, v87, 8, 0);
      if ( v52 && v52 != 3 )
      {
        if ( v52 == 2 )
        {
          *v98 = 0LL;
        }
        else
        {
          v53 = UdpCreateMessageIndication(a1, a2, v97, v95, v15, i, (__int64)v90, 0);
LABEL_69:
          *v98 = v53;
          if ( v53 )
          {
            ++v23;
            v98 = (_QWORD *)v53;
            goto LABEL_71;
          }
        }
        ++v24;
        goto LABEL_71;
      }
      if ( (dword_1C01E9F14 & 0x20000) != 0 )
      {
        v76 = *(__int64 **)(*(_QWORD *)(i + 32) + 16LL);
        v77 = *(_WORD *)(a1 + 24);
        v89 = v77;
        v78 = *((_DWORD *)v76 + 2);
        v79 = *v76;
        v80 = v77 == 23 ? 23 : v77;
        INETADDR_SETSOCKADDR(v80, (unsigned int)v117, v79, v78, v90[1]);
        v81 = v89 == 23 ? 23 : v89;
        INETADDR_SETSOCKADDR(v81, (unsigned int)v116, *(_QWORD *)(i + 24), *(_DWORD *)(i + 20), *v90);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v82 = SOCKADDR_SIZE(v89);
          McTemplateK0qqqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v82,
            v83,
            17,
            v83,
            v82,
            (__int64)v117,
            v82,
            (__int64)v116,
            7,
            1);
        }
      }
      v53 = 0LL;
      goto LABEL_69;
    }
    if ( v93 )
      goto LABEL_66;
LABEL_71:
    i = *(_QWORD *)i;
    if ( !i )
      goto LABEL_21;
  }
  v84 = (__int64 *)a6;
LABEL_171:
  for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
  {
    v85 = UdpBeginDelivery(a1, i);
    *v84 = v85;
    if ( v85 )
      break;
  }
LABEL_21:
  *v98 = 0LL;
  if ( v101 )
  {
    v29 = *(_DWORD *)(v102 + 24);
    if ( v29 == 3 )
      v104 = 6;
    else
      v104 = v29 == 4 ? 5 : 4;
    v30 = *(_QWORD *)(a2 + 152);
    v105 = (_QWORD *)v101;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(a2 + 144) + 8LL))(v30, &v104);
    v31 = v105;
    while ( v31 )
    {
      v32 = v31;
      v31 = (_QWORD *)*v31;
      NetioDereferenceNetBufferList(v32[9], 0LL);
      v33 = (_QWORD *)v32[4];
      if ( v33 && v33 != v32 + 18 )
        ExFreePoolWithTag(v33, 0);
      FsbFree(v32);
    }
  }
  if ( v88 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 136) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v99 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v107[0] = v99;
    v107[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v107);
  }
  if ( v24 || v23 )
  {
    v34 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v34) += v23;
    *(_DWORD *)(v34 + *(_QWORD *)(a1 + 128) + 12) += v24;
  }
  result = v103;
  *v103 = i;
  return result;
}

/*
 * XREFs of UdpCreateMessageIndication @ 0x1C00142F0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0013530 (UdpDeliverDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150740 (UdpCreateMessageIndicationsForCoalesced.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C0015D30 (Ipv4AddressScope.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00C474C (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C00C4810 (InetQueryAncillaryDataAf.c)
 *     UdpQueryAncillaryData @ 0x1C00C6A38 (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C01362F0 (McTemplateK0pqqqbr3qbr5q.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C0141D68 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8)
{
  unsigned int v9; // r13d
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  _WORD *v13; // r14
  _WORD *v14; // rsi
  __int64 v15; // r10
  IN6_ADDR v16; // xmm0
  __int16 v17; // r8
  __int64 v18; // rcx
  _BYTE *v19; // r9
  unsigned int v20; // r11d
  IN6_ADDR *v21; // rcx
  __int64 v22; // rax
  IN6_ADDR *v23; // rcx
  __int16 v24; // r8
  unsigned int v25; // r15d
  IN6_ADDR *v26; // r14
  __int64 v27; // r11
  int v28; // r15d
  char *AncillaryDataAf; // rsi
  int v30; // r14d
  __int64 v31; // rsi
  __int16 v32; // r13
  unsigned int v33; // r14d
  _DWORD *v34; // r12
  struct _KPROCESS *v35; // rsi
  void (__fastcall *v36)(_QWORD, __int64 *, __int64, _QWORD); // rdi
  int **v37; // rcx
  int *v38; // r15
  int v39; // r14d
  __int64 v40; // rax
  __int64 v41; // rax
  IN6_ADDR v42; // xmm0
  UCHAR v43; // al
  int v44; // r8d
  unsigned int v45; // ecx
  bool v46; // zf
  IN6_ADDR v47; // xmm0
  UCHAR v48; // al
  IN6_ADDR *v49; // rdx
  int v50; // edx
  IN6_ADDR *v51; // r8
  __int16 v52; // r9
  char v53; // r10
  __int16 v54; // r9
  char v55; // r8
  SCOPE_LEVEL v56; // edx
  SCOPE_LEVEL v57; // ecx
  char *v58; // r8
  ADDRESS_FAMILY *v59; // r9
  ADDRESS_FAMILY *v60; // r10
  UCHAR v61; // al
  int v62; // r8d
  __int64 v63; // r9
  __int64 v64; // r10
  char v65; // r11
  __int64 *v66; // rdx
  int v67; // ecx
  __int64 v68; // r8
  int v69; // [rsp+60h] [rbp-A0h] BYREF
  int v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  unsigned int v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  IN6_ADDR v75; // [rsp+90h] [rbp-70h]
  _BYTE *v76; // [rsp+A0h] [rbp-60h]
  _QWORD v77[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v78; // [rsp+C0h] [rbp-40h]
  int v79; // [rsp+C4h] [rbp-3Ch]
  char *v80; // [rsp+C8h] [rbp-38h]
  __int64 v81; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v82; // [rsp+D8h] [rbp-28h]
  _QWORD v83[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v84; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v85; // [rsp+F8h] [rbp-8h]
  _DWORD v86[14]; // [rsp+100h] [rbp+0h] BYREF
  IN6_ADDR v87; // [rsp+138h] [rbp+38h] BYREF
  IN6_ADDR v88; // [rsp+148h] [rbp+48h] BYREF

  v70 = a5;
  v74 = a3;
  v72 = a2;
  v71 = a1;
  v69 = a4;
  if ( a4 == -1 )
    v9 = -1;
  else
    v9 = a5 + a4;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v12 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8), v11);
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
  v15 = *(_QWORD *)(a2 + 32);
  v16 = in6addr_v4mappedprefix;
  v17 = a7[1];
  v18 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL);
  v75 = in6addr_v4mappedprefix;
  v19 = *(_BYTE **)v18;
  v20 = *(_DWORD *)(v18 + 8);
  v21 = (IN6_ADDR *)(v12 + 88);
  v76 = v19;
  v73 = v20;
  if ( *(_WORD *)(v15 + 24) == 23 )
  {
    *v13 = 23;
    v41 = v71;
    *(_WORD *)(v12 + 82) = v17;
    *(_DWORD *)(v12 + 84) = 0;
    if ( v15 == v41 )
    {
      v42 = *(IN6_ADDR *)v19;
      *(_DWORD *)(v12 + 104) = v20;
      *v21 = v42;
      v43 = v21->u.Byte[0];
      if ( v21->u.Byte[0] == 0xFF )
      {
        v44 = *(_BYTE *)(v12 + 89) & 0xF;
      }
      else
      {
        v51 = (IN6_ADDR *)(v12 + 88);
        v87 = (IN6_ADDR)0LL;
        if ( ((unsigned __int8)v21 & 1) != 0 )
        {
          v87 = v42;
          v51 = &v87;
          v43 = v42.u.Byte[0];
        }
        if ( v43 == 0xFE && (v51->u.Byte[1] & 0xC0) == 0x80 )
        {
          v44 = 2;
        }
        else
        {
          v52 = HIBYTE(v51->u.Word[0]);
          v53 = v52;
          if ( v51->u.Word[0]
            || (v53 = v52, v51->u.Word[1])
            || v51->u.Word[2]
            || v51->u.Word[3]
            || v51->u.Word[4]
            || v51->u.Word[5]
            || v51->u.Word[6]
            || v51->u.Word[7] != 256 )
          {
            if ( (unsigned __int8)v51->u.Word[0] != 0xFE || (v44 = 5, (v53 & 0xC0) != 0xC0) )
              v44 = 14;
          }
          else
          {
            v44 = 2;
          }
        }
      }
      if ( !v21->u.Word[0]
        && !*(_WORD *)(v12 + 90)
        && !*(_WORD *)(v12 + 92)
        && !*(_WORD *)(v12 + 94)
        && !*(_WORD *)(v12 + 96)
        && !*(_WORD *)(v12 + 98)
        && !*(_WORD *)(v12 + 100)
        && *(_WORD *)(v12 + 102) == 256
        || v44 == 14 )
      {
        *(_DWORD *)(v12 + 104) = 0;
      }
      v45 = *(_DWORD *)(v12 + 104);
      v46 = v45 >> 28 == v44;
    }
    else
    {
      *v21 = in6addr_v4mappedprefix;
      *(_BYTE *)(v12 + 100) = *v19;
      *(_BYTE *)(v12 + 101) = v19[1];
      *(_BYTE *)(v12 + 102) = v19[2];
      *(_BYTE *)(v12 + 103) = v19[3];
      *(_DWORD *)(v12 + 104) = v20;
      v56 = Ipv4AddressScope(v19);
      if ( v56 == ScopeLevelGlobal || *v76 == 127 )
      {
        *(_DWORD *)(v12 + 104) = 0;
        v45 = 0;
      }
      else
      {
        v45 = v73;
      }
      v46 = v45 >> 28 == v56;
    }
    v16 = v75;
    if ( v46 )
      *(_DWORD *)(v12 + 104) = v45 & 0xFFFFFFF;
  }
  else
  {
    *(_DWORD *)(v12 + 84) = *(_DWORD *)v19;
    *v13 = 2;
    *(_WORD *)(v12 + 82) = v17;
    *(_QWORD *)v21->u.Byte = 0LL;
  }
  v22 = *(_QWORD *)(a2 + 32);
  v23 = (IN6_ADDR *)(v12 + 120);
  v24 = *a7;
  v25 = *(_DWORD *)(a6 + 20);
  v26 = *(IN6_ADDR **)(a6 + 24);
  v27 = v71;
  if ( *(_WORD *)(v22 + 24) == 23 )
  {
    *v14 = 23;
    *(_WORD *)(v12 + 114) = v24;
    *(_DWORD *)(v12 + 116) = 0;
    if ( v22 == v27 )
    {
      v47 = *v26;
      *(_DWORD *)(v12 + 136) = v25;
      *v23 = v47;
      v48 = v23->u.Byte[0];
      if ( v23->u.Byte[0] == 0xFF )
      {
        v50 = *(_BYTE *)(v12 + 121) & 0xF;
      }
      else
      {
        v49 = (IN6_ADDR *)(v12 + 120);
        v88 = (IN6_ADDR)0LL;
        if ( ((unsigned __int8)v23 & 1) != 0 )
        {
          v88 = v47;
          v49 = &v88;
          v48 = v47.u.Byte[0];
        }
        if ( (v48 != 0xFE || (v49->u.Byte[1] & 0xC0) != 0x80)
          && ((v54 = HIBYTE(v49->u.Word[0]), v55 = v54, v49->u.Word[0])
           || (v55 = v54, v49->u.Word[1])
           || v49->u.Word[2]
           || v49->u.Word[3]
           || v49->u.Word[4]
           || v49->u.Word[5]
           || v49->u.Word[6]
           || v49->u.Word[7] != 256) )
        {
          if ( (unsigned __int8)v49->u.Word[0] != 0xFE || (v50 = 5, (v55 & 0xC0) != 0xC0) )
            v50 = 14;
        }
        else
        {
          v50 = 2;
        }
      }
      if ( !v23->u.Word[0]
        && !*(_WORD *)(v12 + 122)
        && !*(_WORD *)(v12 + 124)
        && !*(_WORD *)(v12 + 126)
        && !*(_WORD *)(v12 + 128)
        && !*(_WORD *)(v12 + 130)
        && !*(_WORD *)(v12 + 132)
        && *(_WORD *)(v12 + 134) == 256
        || v50 == 14 )
      {
        *(_DWORD *)(v12 + 136) = 0;
      }
      if ( *(_DWORD *)(v12 + 136) >> 28 == v50 )
        *(_DWORD *)(v12 + 136) &= 0xFFFFFFFu;
    }
    else
    {
      *v23 = v16;
      *(_BYTE *)(v12 + 132) = v26->u.Byte[0];
      *(_BYTE *)(v12 + 133) = v26->u.Byte[1];
      *(_BYTE *)(v12 + 134) = v26->u.Byte[2];
      *(_BYTE *)(v12 + 135) = v26->u.Byte[3];
      *(_DWORD *)(v12 + 136) = v25;
      v57 = Ipv4AddressScope(v26->u.Byte);
      if ( v57 == ScopeLevelGlobal || v26->u.Byte[0] == 127 )
      {
        *(_DWORD *)(v12 + 136) = 0;
        v25 = 0;
      }
      LODWORD(v27) = v71;
      if ( v25 >> 28 == v57 )
        *(_DWORD *)(v12 + 136) = v25 & 0xFFFFFFF;
    }
  }
  else
  {
    *(_DWORD *)(v12 + 116) = *(_DWORD *)v26->u.Byte;
    *v14 = 2;
    *(_WORD *)(v12 + 114) = v24;
    *(_QWORD *)v23->u.Byte = 0LL;
  }
  v28 = v70;
  if ( !v9 )
  {
    *(_DWORD *)(v12 + 40) = 0;
    AncillaryDataAf = 0LL;
LABEL_12:
    v30 = v69;
    goto LABEL_13;
  }
  if ( v9 > 0x28 )
  {
    AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(v27, v74, a6, v70, (__int64)&v69, 0LL);
    goto LABEL_12;
  }
  v39 = v69;
  if ( v69 )
  {
    if ( v69 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(v27, v74, a6, 0, (__int64)&v69) < 0 )
      {
LABEL_119:
        AncillaryDataAf = 0LL;
        goto LABEL_120;
      }
      v39 = v69;
      goto LABEL_115;
    }
  }
  else if ( !v70 )
  {
    goto LABEL_119;
  }
  if ( v12 != -144 )
  {
    AncillaryDataAf = (char *)(v12 + 144);
    goto LABEL_26;
  }
LABEL_115:
  AncillaryDataAf = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v28 + v39), 0x44416E49u);
LABEL_26:
  if ( !AncillaryDataAf )
  {
    v30 = 0;
    goto LABEL_13;
  }
  memset(AncillaryDataAf, 0, (unsigned int)(v28 + v39));
  v79 = 0;
  v77[2] = a6;
  v80 = AncillaryDataAf;
  v77[0] = *(_QWORD *)(v71 + 40);
  v77[1] = v74;
  v40 = *(_QWORD *)(v71 + 48);
  v78 = v39;
  if ( (*(int (__fastcall **)(_QWORD *))(v40 + 48))(v77) >= 0 )
  {
    v30 = v78;
    goto LABEL_13;
  }
  if ( v12 == -144 )
  {
    ExFreePoolWithTag(AncillaryDataAf, 0);
    goto LABEL_119;
  }
LABEL_120:
  v30 = 0;
LABEL_13:
  *(_QWORD *)(v12 + 32) = AncillaryDataAf;
  if ( v28 && AncillaryDataAf )
  {
    v58 = &AncillaryDataAf[v30];
    v31 = v72;
    UdpQueryAncillaryData(v72, a6, v58, &v70);
    *(_DWORD *)(v12 + 40) = v30 + v70;
  }
  else
  {
    v31 = v72;
    *(_DWORD *)(v12 + 40) = v30;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v84 = 0LL;
    v85 = 0LL;
    if ( (byte_1C020ACB2 & 0x10) != 0 )
    {
      PsGetProcessId(*(PEPROCESS *)(v31 + 40));
      v59 = *(ADDRESS_FAMILY **)(v12 + 48);
      v85 = 0LL;
      v84 = v31;
      SOCKADDR_SIZE(*v59);
      v61 = SOCKADDR_SIZE(*v60);
      McTemplateK0pqqqbr3qbr5q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
        (unsigned int)&v84,
        v31,
        0,
        *(_DWORD *)(v12 + 24),
        v61,
        v64,
        v62,
        v63,
        v65);
    }
  }
  v32 = a7[1];
  v33 = 2059;
  v34 = *(_DWORD **)(a6 + 24);
  v35 = *(struct _KPROCESS **)(v31 + 40);
  LOWORD(v69) = *a7;
  v36 = (void (__fastcall *)(_QWORD, __int64 *, __int64, _QWORD))qword_1C0209D60;
  v37 = *(int ***)(*(_QWORD *)(a6 + 32) + 16LL);
  v72 = *(_QWORD *)(v12 + 24);
  v81 = 0LL;
  v38 = *v37;
  v82 = 0LL;
  memset(v83, 0, 12);
  memset(v86, 0, 0x34uLL);
  if ( qword_1C0209D60 )
  {
    if ( *(_WORD *)(v71 + 24) == 2 )
    {
      if ( v35 )
        LODWORD(v81) = (unsigned int)PsGetProcessId(v35);
      v66 = &v81;
      v67 = *v38;
      HIDWORD(v81) = v72;
      HIDWORD(v82) = *v34;
      LODWORD(v82) = v67;
      WORD1(v83[0]) = v69;
      v68 = 28LL;
      LOWORD(v83[0]) = v32;
      *(_QWORD *)((char *)v83 + 4) = 0LL;
    }
    else
    {
      if ( dword_1C0209A10 != 6 )
        v33 = 2075;
      if ( v35 )
        v86[0] = (unsigned int)PsGetProcessId(v35);
      v66 = (__int64 *)v86;
      v86[1] = v72;
      v86[6] = *v34;
      v86[2] = *v38;
      v86[7] = v34[1];
      v86[3] = v38[1];
      v86[8] = v34[2];
      v86[4] = v38[2];
      v86[9] = v34[3];
      v86[5] = v38[3];
      HIWORD(v86[10]) = v69;
      LOWORD(v86[10]) = v32;
      *(_QWORD *)&v86[11] = 0LL;
      v68 = 52LL;
    }
    v36(v33, v66, v68, 0LL);
  }
  return v12;
}

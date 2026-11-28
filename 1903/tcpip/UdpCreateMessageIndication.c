/*
 * XREFs of UdpCreateMessageIndication @ 0x1C0004B10
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0003D50 (UdpDeliverDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150D70 (UdpCreateMessageIndicationsForCoalesced.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C0006550 (Ipv4AddressScope.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00C280C (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C00C28D0 (InetQueryAncillaryDataAf.c)
 *     UdpQueryAncillaryData @ 0x1C00C4390 (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C0136980 (McTemplateK0pqqqbr3qbr5q.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01423D8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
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
  __int64 v11; // rbx
  _WORD *v12; // r14
  _WORD *v13; // rsi
  __int64 v14; // r10
  IN6_ADDR v15; // xmm0
  __int16 v16; // r8
  __int64 v17; // rcx
  _BYTE *v18; // r9
  unsigned int v19; // r11d
  IN6_ADDR *v20; // rcx
  __int64 v21; // rax
  IN6_ADDR *v22; // rcx
  __int16 v23; // r8
  unsigned int v24; // r15d
  IN6_ADDR *v25; // r14
  __int64 v26; // r11
  int v27; // r15d
  char *AncillaryDataAf; // rsi
  int v29; // r14d
  __int64 v30; // rsi
  __int16 v31; // r13
  unsigned int v32; // r14d
  _DWORD *v33; // r12
  struct _KPROCESS *v34; // rsi
  void (__fastcall *v35)(_QWORD, __int64 *, __int64, _QWORD); // rdi
  int **v36; // rcx
  int *v37; // r15
  int v38; // r14d
  __int64 v39; // rax
  __int64 v40; // rax
  IN6_ADDR v41; // xmm0
  UCHAR v42; // al
  int v43; // r8d
  unsigned int v44; // ecx
  bool v45; // zf
  IN6_ADDR v46; // xmm0
  UCHAR v47; // al
  IN6_ADDR *v48; // rdx
  int v49; // edx
  IN6_ADDR *v50; // r8
  __int16 v51; // r9
  char v52; // r10
  __int16 v53; // r9
  char v54; // r8
  SCOPE_LEVEL v55; // edx
  SCOPE_LEVEL v56; // ecx
  char *v57; // r8
  ADDRESS_FAMILY *v58; // r9
  ADDRESS_FAMILY *v59; // r10
  UCHAR v60; // al
  int v61; // r8d
  __int64 v62; // r9
  __int64 v63; // r10
  char v64; // r11
  __int64 *v65; // rdx
  int v66; // ecx
  __int64 v67; // r8
  int v68; // [rsp+60h] [rbp-A0h] BYREF
  int v69; // [rsp+68h] [rbp-98h] BYREF
  __int64 v70; // [rsp+70h] [rbp-90h]
  __int64 v71; // [rsp+78h] [rbp-88h]
  unsigned int v72; // [rsp+80h] [rbp-80h]
  __int64 v73; // [rsp+88h] [rbp-78h]
  IN6_ADDR v74; // [rsp+90h] [rbp-70h]
  _BYTE *v75; // [rsp+A0h] [rbp-60h]
  _QWORD v76[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v77; // [rsp+C0h] [rbp-40h]
  int v78; // [rsp+C4h] [rbp-3Ch]
  char *v79; // [rsp+C8h] [rbp-38h]
  __int64 v80; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v81; // [rsp+D8h] [rbp-28h]
  _QWORD v82[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v83; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v84; // [rsp+F8h] [rbp-8h]
  _DWORD v85[14]; // [rsp+100h] [rbp+0h] BYREF
  IN6_ADDR v86; // [rsp+138h] [rbp+38h] BYREF
  IN6_ADDR v87; // [rsp+148h] [rbp+48h] BYREF

  v69 = a5;
  v73 = a3;
  v71 = a2;
  v70 = a1;
  v68 = a4;
  if ( a4 == -1 )
    v9 = -1;
  else
    v9 = a5 + a4;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v11 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
  v12 = (_WORD *)(v11 + 80);
  *(_QWORD *)(v11 + 72) = *(_QWORD *)(a6 + 8);
  v13 = (_WORD *)(v11 + 112);
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
  *(_DWORD *)(v11 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
  *(_QWORD *)(v11 + 24) = a8;
  *(_QWORD *)(v11 + 56) = v11 + 80;
  *(_QWORD *)(v11 + 48) = v11 + 112;
  *(_QWORD *)(v11 + 64) = 0LL;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
  v14 = *(_QWORD *)(a2 + 32);
  v15 = in6addr_v4mappedprefix;
  v16 = a7[1];
  v17 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL);
  v74 = in6addr_v4mappedprefix;
  v18 = *(_BYTE **)v17;
  v19 = *(_DWORD *)(v17 + 8);
  v20 = (IN6_ADDR *)(v11 + 88);
  v75 = v18;
  v72 = v19;
  if ( *(_WORD *)(v14 + 24) == 23 )
  {
    *v12 = 23;
    v40 = v70;
    *(_WORD *)(v11 + 82) = v16;
    *(_DWORD *)(v11 + 84) = 0;
    if ( v14 == v40 )
    {
      v41 = *(IN6_ADDR *)v18;
      *(_DWORD *)(v11 + 104) = v19;
      *v20 = v41;
      v42 = v20->u.Byte[0];
      if ( v20->u.Byte[0] == 0xFF )
      {
        v43 = *(_BYTE *)(v11 + 89) & 0xF;
      }
      else
      {
        v50 = (IN6_ADDR *)(v11 + 88);
        v86 = (IN6_ADDR)0LL;
        if ( ((unsigned __int8)v20 & 1) != 0 )
        {
          v86 = v41;
          v50 = &v86;
          v42 = v41.u.Byte[0];
        }
        if ( v42 == 0xFE && (v50->u.Byte[1] & 0xC0) == 0x80 )
        {
          v43 = 2;
        }
        else
        {
          v51 = HIBYTE(v50->u.Word[0]);
          v52 = v51;
          if ( v50->u.Word[0]
            || (v52 = v51, v50->u.Word[1])
            || v50->u.Word[2]
            || v50->u.Word[3]
            || v50->u.Word[4]
            || v50->u.Word[5]
            || v50->u.Word[6]
            || v50->u.Word[7] != 256 )
          {
            if ( (unsigned __int8)v50->u.Word[0] != 0xFE || (v43 = 5, (v52 & 0xC0) != 0xC0) )
              v43 = 14;
          }
          else
          {
            v43 = 2;
          }
        }
      }
      if ( !v20->u.Word[0]
        && !*(_WORD *)(v11 + 90)
        && !*(_WORD *)(v11 + 92)
        && !*(_WORD *)(v11 + 94)
        && !*(_WORD *)(v11 + 96)
        && !*(_WORD *)(v11 + 98)
        && !*(_WORD *)(v11 + 100)
        && *(_WORD *)(v11 + 102) == 256
        || v43 == 14 )
      {
        *(_DWORD *)(v11 + 104) = 0;
      }
      v44 = *(_DWORD *)(v11 + 104);
      v45 = v44 >> 28 == v43;
    }
    else
    {
      *v20 = in6addr_v4mappedprefix;
      *(_BYTE *)(v11 + 100) = *v18;
      *(_BYTE *)(v11 + 101) = v18[1];
      *(_BYTE *)(v11 + 102) = v18[2];
      *(_BYTE *)(v11 + 103) = v18[3];
      *(_DWORD *)(v11 + 104) = v19;
      v55 = Ipv4AddressScope(v18);
      if ( v55 == ScopeLevelGlobal || *v75 == 127 )
      {
        *(_DWORD *)(v11 + 104) = 0;
        v44 = 0;
      }
      else
      {
        v44 = v72;
      }
      v45 = v44 >> 28 == v55;
    }
    v15 = v74;
    if ( v45 )
      *(_DWORD *)(v11 + 104) = v44 & 0xFFFFFFF;
  }
  else
  {
    *(_DWORD *)(v11 + 84) = *(_DWORD *)v18;
    *v12 = 2;
    *(_WORD *)(v11 + 82) = v16;
    *(_QWORD *)v20->u.Byte = 0LL;
  }
  v21 = *(_QWORD *)(a2 + 32);
  v22 = (IN6_ADDR *)(v11 + 120);
  v23 = *a7;
  v24 = *(_DWORD *)(a6 + 20);
  v25 = *(IN6_ADDR **)(a6 + 24);
  v26 = v70;
  if ( *(_WORD *)(v21 + 24) == 23 )
  {
    *v13 = 23;
    *(_WORD *)(v11 + 114) = v23;
    *(_DWORD *)(v11 + 116) = 0;
    if ( v21 == v26 )
    {
      v46 = *v25;
      *(_DWORD *)(v11 + 136) = v24;
      *v22 = v46;
      v47 = v22->u.Byte[0];
      if ( v22->u.Byte[0] == 0xFF )
      {
        v49 = *(_BYTE *)(v11 + 121) & 0xF;
      }
      else
      {
        v48 = (IN6_ADDR *)(v11 + 120);
        v87 = (IN6_ADDR)0LL;
        if ( ((unsigned __int8)v22 & 1) != 0 )
        {
          v87 = v46;
          v48 = &v87;
          v47 = v46.u.Byte[0];
        }
        if ( (v47 != 0xFE || (v48->u.Byte[1] & 0xC0) != 0x80)
          && ((v53 = HIBYTE(v48->u.Word[0]), v54 = v53, v48->u.Word[0])
           || (v54 = v53, v48->u.Word[1])
           || v48->u.Word[2]
           || v48->u.Word[3]
           || v48->u.Word[4]
           || v48->u.Word[5]
           || v48->u.Word[6]
           || v48->u.Word[7] != 256) )
        {
          if ( (unsigned __int8)v48->u.Word[0] != 0xFE || (v49 = 5, (v54 & 0xC0) != 0xC0) )
            v49 = 14;
        }
        else
        {
          v49 = 2;
        }
      }
      if ( !v22->u.Word[0]
        && !*(_WORD *)(v11 + 122)
        && !*(_WORD *)(v11 + 124)
        && !*(_WORD *)(v11 + 126)
        && !*(_WORD *)(v11 + 128)
        && !*(_WORD *)(v11 + 130)
        && !*(_WORD *)(v11 + 132)
        && *(_WORD *)(v11 + 134) == 256
        || v49 == 14 )
      {
        *(_DWORD *)(v11 + 136) = 0;
      }
      if ( *(_DWORD *)(v11 + 136) >> 28 == v49 )
        *(_DWORD *)(v11 + 136) &= 0xFFFFFFFu;
    }
    else
    {
      *v22 = v15;
      *(_BYTE *)(v11 + 132) = v25->u.Byte[0];
      *(_BYTE *)(v11 + 133) = v25->u.Byte[1];
      *(_BYTE *)(v11 + 134) = v25->u.Byte[2];
      *(_BYTE *)(v11 + 135) = v25->u.Byte[3];
      *(_DWORD *)(v11 + 136) = v24;
      v56 = Ipv4AddressScope(v25->u.Byte);
      if ( v56 == ScopeLevelGlobal || v25->u.Byte[0] == 127 )
      {
        *(_DWORD *)(v11 + 136) = 0;
        v24 = 0;
      }
      LODWORD(v26) = v70;
      if ( v24 >> 28 == v56 )
        *(_DWORD *)(v11 + 136) = v24 & 0xFFFFFFF;
    }
  }
  else
  {
    *(_DWORD *)(v11 + 116) = *(_DWORD *)v25->u.Byte;
    *v13 = 2;
    *(_WORD *)(v11 + 114) = v23;
    *(_QWORD *)v22->u.Byte = 0LL;
  }
  v27 = v69;
  if ( !v9 )
  {
    *(_DWORD *)(v11 + 40) = 0;
    AncillaryDataAf = 0LL;
LABEL_12:
    v29 = v68;
    goto LABEL_13;
  }
  if ( v9 > 0x28 )
  {
    AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(v26, v73, a6, v69, (__int64)&v68, 0LL);
    goto LABEL_12;
  }
  v38 = v68;
  if ( v68 )
  {
    if ( v68 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(v26, v73, a6, 0, (__int64)&v68) < 0 )
      {
LABEL_119:
        AncillaryDataAf = 0LL;
        goto LABEL_120;
      }
      v38 = v68;
      goto LABEL_115;
    }
  }
  else if ( !v69 )
  {
    goto LABEL_119;
  }
  if ( v11 != -144 )
  {
    AncillaryDataAf = (char *)(v11 + 144);
    goto LABEL_26;
  }
LABEL_115:
  AncillaryDataAf = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v27 + v38), 0x44416E49u);
LABEL_26:
  if ( !AncillaryDataAf )
  {
    v29 = 0;
    goto LABEL_13;
  }
  memset(AncillaryDataAf, 0, (unsigned int)(v27 + v38));
  v78 = 0;
  v76[2] = a6;
  v79 = AncillaryDataAf;
  v76[0] = *(_QWORD *)(v70 + 40);
  v76[1] = v73;
  v39 = *(_QWORD *)(v70 + 48);
  v77 = v38;
  if ( (*(int (__fastcall **)(_QWORD *))(v39 + 48))(v76) >= 0 )
  {
    v29 = v77;
    goto LABEL_13;
  }
  if ( v11 == -144 )
  {
    ExFreePoolWithTag(AncillaryDataAf, 0);
    goto LABEL_119;
  }
LABEL_120:
  v29 = 0;
LABEL_13:
  *(_QWORD *)(v11 + 32) = AncillaryDataAf;
  if ( v27 && AncillaryDataAf )
  {
    v57 = &AncillaryDataAf[v29];
    v30 = v71;
    UdpQueryAncillaryData(v71, a6, v57, &v69);
    *(_DWORD *)(v11 + 40) = v29 + v69;
  }
  else
  {
    v30 = v71;
    *(_DWORD *)(v11 + 40) = v29;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v83 = 0LL;
    v84 = 0LL;
    if ( (byte_1C020AC92 & 0x10) != 0 )
    {
      PsGetProcessId(*(PEPROCESS *)(v30 + 40));
      v58 = *(ADDRESS_FAMILY **)(v11 + 48);
      v84 = 0LL;
      v83 = v30;
      SOCKADDR_SIZE(*v58);
      v60 = SOCKADDR_SIZE(*v59);
      McTemplateK0pqqqbr3qbr5q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
        (unsigned int)&v83,
        v30,
        0,
        *(_DWORD *)(v11 + 24),
        v60,
        v63,
        v61,
        v62,
        v64);
    }
  }
  v31 = a7[1];
  v32 = 2059;
  v33 = *(_DWORD **)(a6 + 24);
  v34 = *(struct _KPROCESS **)(v30 + 40);
  LOWORD(v68) = *a7;
  v35 = (void (__fastcall *)(_QWORD, __int64 *, __int64, _QWORD))qword_1C0209D40;
  v36 = *(int ***)(*(_QWORD *)(a6 + 32) + 16LL);
  v71 = *(_QWORD *)(v11 + 24);
  v80 = 0LL;
  v37 = *v36;
  v81 = 0LL;
  memset(v82, 0, 12);
  memset(v85, 0, 0x34uLL);
  if ( qword_1C0209D40 )
  {
    if ( *(_WORD *)(v70 + 24) == 2 )
    {
      if ( v34 )
        LODWORD(v80) = (unsigned int)PsGetProcessId(v34);
      v65 = &v80;
      v66 = *v37;
      HIDWORD(v80) = v71;
      HIDWORD(v81) = *v33;
      LODWORD(v81) = v66;
      WORD1(v82[0]) = v68;
      v67 = 28LL;
      LOWORD(v82[0]) = v31;
      *(_QWORD *)((char *)v82 + 4) = 0LL;
    }
    else
    {
      if ( dword_1C02099F0 != 6 )
        v32 = 2075;
      if ( v34 )
        v85[0] = (unsigned int)PsGetProcessId(v34);
      v65 = (__int64 *)v85;
      v85[1] = v71;
      v85[6] = *v33;
      v85[2] = *v37;
      v85[7] = v33[1];
      v85[3] = v37[1];
      v85[8] = v33[2];
      v85[4] = v37[2];
      v85[9] = v33[3];
      v85[5] = v37[3];
      HIWORD(v85[10]) = v68;
      LOWORD(v85[10]) = v31;
      *(_QWORD *)&v85[11] = 0LL;
      v67 = 52LL;
    }
    v35(v32, v65, v67, 0LL);
  }
  return v11;
}

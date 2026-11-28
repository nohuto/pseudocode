/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C0050B14
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0040BD4 (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A111C (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00C0A04 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetInheritSessionInformationAf @ 0x1C01BEF14 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 *v13; // r10
  int v14; // r11d
  int v15; // r11d
  int *v16; // rcx
  __int16 v17; // ax
  bool v18; // r9
  __int16 v19; // cx
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // r13
  __int64 v23; // rax
  int v24; // ebx
  unsigned int v25; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  ADDRESS_FAMILY *v30; // r10
  UCHAR v31; // al
  int v32; // edx
  __int64 v33; // r8
  __int64 v34; // r10
  __int64 v35; // r11
  __int64 v36; // r8
  __int64 v37; // rdi
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // xmm1_8
  __int64 v41; // rdx
  _QWORD *v42; // rdi
  __int64 v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // xmm1_8
  __int16 v53; // r11
  __int64 v54; // rax
  __int64 v55; // r12
  __int64 v56; // rax
  _QWORD *v57; // rcx
  KIRQL v58; // di
  __int64 v59; // rcx
  __int64 v60; // rdx
  bool v61; // zf
  ADDRESS_FAMILY *v62; // r8
  ADDRESS_FAMILY *v63; // r10
  UCHAR v64; // al
  int v65; // edx
  __int64 v66; // r8
  __int64 v67; // r10
  int v68; // [rsp+20h] [rbp-E0h]
  char v69[4]; // [rsp+70h] [rbp-90h] BYREF
  int v70; // [rsp+74h] [rbp-8Ch]
  __int64 v71; // [rsp+78h] [rbp-88h]
  __int64 v72; // [rsp+80h] [rbp-80h]
  int *v73; // [rsp+88h] [rbp-78h]
  __int128 v74; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h]
  int v76; // [rsp+A8h] [rbp-58h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  __int64 *v78; // [rsp+B8h] [rbp-48h]
  __int64 v79; // [rsp+C0h] [rbp-40h]
  _QWORD v80[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v81; // [rsp+170h] [rbp+70h] BYREF
  __int64 v82; // [rsp+178h] [rbp+78h]

  v81 = (_QWORD *)a2;
  v2 = 0LL;
  v74 = 0uLL;
  v4 = *(_QWORD *)(a1 + 520);
  v75 = 0LL;
  v76 = 0;
  v69[0] = 0;
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 520) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 72LL) + 104LL);
    v35 = *(_QWORD *)(a1 + 520);
    if ( (*(_DWORD *)(*(_QWORD *)(v35 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v35 + 156) == 23 )
      {
        v36 = *(unsigned int *)(v35 + 180);
        v37 = 164LL;
      }
      else
      {
        v36 = 0LL;
        v37 = 160LL;
      }
      IN6ADDR_SETV4MAPPED(&v74, v35 + v37, v36, *(unsigned __int16 *)(v35 + 158));
      v38 = *(_QWORD *)(a1 + 520);
      v39 = v76;
      v40 = v75;
      *(_OWORD *)(v38 + 156) = v74;
      *(_QWORD *)(v38 + 172) = v40;
      *(_DWORD *)(v38 + 180) = v39;
      v35 = *(_QWORD *)(a1 + 520);
    }
    v41 = *(_QWORD *)(v35 + 72);
    v42 = (_QWORD *)(a1 + 712);
    v25 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v41 + 112),
            *(_QWORD *)(v35 + 224),
            *(_QWORD *)(v35 + 216),
            *(_QWORD *)(v41 + 96),
            (*(_DWORD *)(v41 + 28) & 8) != 0,
            v35 + 156,
            *(_QWORD *)(a1 + 712),
            v41 + 264,
            *(_QWORD *)(v41 + 40),
            v35 + 200,
            a2);
    if ( (v25 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 520) + 200LL) )
        return v25;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*v42);
      v43 = *(_QWORD *)(a1 + 520);
      v44 = *(_QWORD **)(v43 + 72);
      v45 = *(_QWORD *)(v43 + 200);
      if ( v44[5] == v45 )
      {
        v2 = v44[33];
      }
      else if ( v45 == v44[36] )
      {
        v2 = v44[35];
      }
      goto LABEL_98;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v25;
    v58 = KfRaiseIrql(2u);
    v46 = *(_QWORD *)(*(_QWORD *)(a1 + 520) + 72LL);
    v47 = *(_DWORD *)(v46 + 28) >> 3;
    LOBYTE(v47) = (*(_DWORD *)(v46 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v46 + 40),
      v47,
      *(_QWORD *)(v46 + 96),
      *(unsigned __int16 *)(v46 + 114));
    v61 = *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1;
    goto LABEL_99;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 520) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 520);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v8 + 156) == 23 )
      {
        v48 = *(unsigned int *)(v8 + 180);
        v49 = 164LL;
      }
      else
      {
        v48 = 0LL;
        v49 = 160LL;
      }
      IN6ADDR_SETV4MAPPED(&v74, v8 + v49, v48, *(unsigned __int16 *)(v8 + 158));
      v50 = *(_QWORD *)(a1 + 520);
      v51 = v76;
      v52 = v75;
      *(_OWORD *)(v50 + 156) = v74;
      *(_QWORD *)(v50 + 172) = v52;
      *(_DWORD *)(v50 + 180) = v51;
      v8 = *(_QWORD *)(a1 + 520);
    }
    v9 = *(_QWORD *)(v8 + 64);
    v10 = 0LL;
    v11 = *(_QWORD *)(a1 + 712);
    v12 = *(_QWORD *)(v8 + 216);
    v71 = v11;
    v13 = (__int64 *)(v9 + 192);
    v14 = *(_DWORD *)(v9 + 12);
    v77 = *(_QWORD *)(v9 + 24);
    v15 = v14 & 8;
    v79 = *(_QWORD *)(v9 + 88);
    v16 = *(int **)(v8 + 224);
    v70 = v15;
    v78 = (__int64 *)(v9 + 192);
    v72 = v12;
    v73 = v16;
    if ( !v16 )
    {
      v25 = -1073741808;
      goto LABEL_42;
    }
    v17 = *(_WORD *)(v9 + 104);
    if ( v17 )
    {
      v18 = v15 != 0;
      if ( !v15 )
      {
        v19 = *(_WORD *)(v8 + 156);
        if ( v17 == v19
          && (v17 != 23
           || v19 != 23
           || *(_WORD *)(v8 + 164)
           || *(_WORD *)(v8 + 166)
           || *(_WORD *)(v8 + 168)
           || *(_WORD *)(v8 + 170)
           || *(_WORD *)(v8 + 172)
           || *(_WORD *)(v8 + 174) != 0xFFFF) )
        {
          v20 = v12;
        }
        else
        {
          v20 = 0LL;
        }
        *(_QWORD *)(v8 + 200) = v20;
        v21 = 164LL;
        if ( *(_WORD *)(v8 + 156) != 23 )
          v21 = 160LL;
        v10 = v8 + v21;
        goto LABEL_16;
      }
    }
    else
    {
      v18 = v15 != 0;
    }
    v53 = *(_WORD *)(v8 + 156);
    if ( v53 == 23 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 164)) )
      {
        if ( v18 )
        {
          v54 = v72;
        }
        else
        {
          v54 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
          v11 = v71;
          v13 = v78;
        }
        *(_QWORD *)(v8 + 200) = v54;
        v55 = 176LL;
        if ( *(_WORD *)(v8 + 156) != 23 )
          v55 = 172LL;
        goto LABEL_82;
      }
      v12 = v72;
    }
    if ( v18 || *(_WORD *)(v12 + 24) != v53 )
    {
      *(_QWORD *)(v8 + 200) = 0LL;
      goto LABEL_87;
    }
    *(_QWORD *)(v8 + 200) = v12;
    v55 = 164LL;
    if ( *(_WORD *)(v8 + 156) != 23 )
      v55 = 160LL;
LABEL_82:
    v10 = v8 + v55;
LABEL_87:
    v15 = v70;
LABEL_16:
    v22 = *(_QWORD *)(v8 + 200);
    if ( v22 )
    {
      v70 = *v73;
      if ( v15 || v72 != v22 )
        v73 = 0LL;
      if ( v11 )
      {
        if ( v72 == v22 )
          goto LABEL_24;
      }
      else if ( !v13 )
      {
        goto LABEL_92;
      }
      if ( v77 == v22 )
      {
        v23 = *v13;
LABEL_23:
        v71 = v23;
LABEL_24:
        if ( *(_WORD *)(v8 + 156) == 23 )
          v24 = *(_DWORD *)(v8 + 180);
        else
          v24 = 0;
        memset(v80, 0, 0x98uLL);
        v80[2] = v71;
        LODWORD(v80[3]) = 0;
        v80[4] = 0LL;
        LODWORD(v80[7]) = v24;
        v80[8] = v10;
        if ( v73 )
          v80[0] = v73;
        else
          LODWORD(v80[1]) = v70;
        if ( v79 )
        {
          v80[9] = v79;
        }
        else
        {
          v80[11] = 0LL;
          LODWORD(v80[10]) = scopeid_unspecified;
        }
        v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v22 + 48) + 72LL))(*(_QWORD *)(v22 + 40), v80);
        *v81 = v80[15];
        if ( (v25 & 0x80000000) == 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 520) + 200LL) )
            return v25;
          v42 = (_QWORD *)(a1 + 712);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*(_QWORD *)(a1 + 712));
          v56 = *(_QWORD *)(a1 + 520);
          v57 = *(_QWORD **)(v56 + 64);
          v45 = *(_QWORD *)(v56 + 200);
          if ( v57[3] == v45 )
          {
            v2 = v57[24];
          }
          else if ( v45 == v57[27] )
          {
            v2 = v57[26];
          }
LABEL_98:
          InetInheritSessionInformationAf(v45, v2, v42, v69, v68);
          *(_DWORD *)(a1 + 644) ^= (*(_DWORD *)(a1 + 644) ^ ((unsigned __int8)v69[0] << 18)) & 0x40000;
          return v25;
        }
        v27 = *(_QWORD *)(v8 + 200);
        if ( v27 != v72 )
          InetDereferenceAf(v27);
        goto LABEL_42;
      }
      if ( v22 == v13[3] )
      {
        v23 = v13[2];
        goto LABEL_23;
      }
LABEL_92:
      v71 = 0LL;
      goto LABEL_24;
    }
    v25 = -1073741305;
LABEL_42:
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v25;
    v58 = KfRaiseIrql(2u);
    v59 = *(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL);
    v60 = *(_DWORD *)(v59 + 12) >> 3;
    LOBYTE(v60) = (*(_DWORD *)(v59 + 12) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v59 + 24),
      v60,
      *(_QWORD *)(v59 + 88),
      *(unsigned __int16 *)(v59 + 106));
    v61 = *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1;
LABEL_99:
    if ( v61
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v62 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 520) + 156LL);
      v82 = 0LL;
      v81 = (_QWORD *)a1;
      SOCKADDR_SIZE(*v62);
      v64 = SOCKADDR_SIZE(*v63);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)&v81,
        v64,
        v67,
        v65,
        v66,
        v25,
        0,
        0,
        a1,
        0);
    }
    KeLowerIrql(v58);
    return v25;
  }
  *(_QWORD *)(v4 + 216) = 0LL;
  v28 = *(_QWORD *)(a1 + 520);
  v25 = InetResolveSockAddrPairToPathAndAf(
          (int)v28 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v28 + 224),
          *(_BYTE *)(a1 + 634) & 1,
          (SOCKADDR_IN6 *)(v28 + 128),
          v28 + 156,
          *(_QWORD *)(a1 + 712),
          0LL,
          0LL,
          v28 + 194,
          v28 + 240,
          v28 + 200,
          a2);
  if ( (v25 & 0x80000000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v29 = *(_QWORD *)(a1 + 520);
    v82 = 0LL;
    v81 = (_QWORD *)a1;
    SOCKADDR_SIZE(*(_WORD *)(v29 + 156));
    v31 = SOCKADDR_SIZE(*v30);
    McTemplateK0qbr0qbr2qqqpx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v81,
      v31,
      v34,
      v32,
      v33,
      v25,
      0,
      0,
      a1,
      0);
  }
  return v25;
}

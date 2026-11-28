/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013D320
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A111C (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     InetInheritSessionInformationAf @ 0x1C01BEF14 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPathAndAf(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // rax
  ADDRESS_FAMILY *v13; // r10
  UCHAR v14; // al
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // rsi
  int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // xmm1_8
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // xmm1_8
  _QWORD *v30; // r14
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // r10
  KIRQL v34; // al
  __int64 v35; // rcx
  unsigned int v36; // edx
  __int16 v37; // r9
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rsi
  int v41; // r8d
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // xmm1_8
  __int64 v46; // rcx
  int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // xmm1_8
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rcx
  int v55; // edx
  KIRQL v56; // r14
  ADDRESS_FAMILY *v57; // r8
  ADDRESS_FAMILY *v58; // r10
  UCHAR v59; // al
  int v60; // edx
  __int64 v61; // r8
  __int64 v62; // r10
  int v64; // [rsp+20h] [rbp-49h]
  unsigned __int8 v65; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v66[23]; // [rsp+71h] [rbp+8h] BYREF
  __int64 v67; // [rsp+88h] [rbp+1Fh]
  int v68; // [rsp+90h] [rbp+27h]

  v4 = 0LL;
  *(_QWORD *)&v66[7] = 0LL;
  v6 = *(_QWORD *)(a1 + 520);
  *(_QWORD *)&v66[15] = 0LL;
  v67 = 0LL;
  v68 = 0;
  v8 = *(_QWORD *)(v6 + 72);
  v65 = 0;
  if ( v8 )
  {
    *(_WORD *)(v6 + 194) = *(_WORD *)(v8 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 520) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 72LL) + 104LL);
    v18 = *(_QWORD *)(a1 + 520);
    if ( (*(_DWORD *)(*(_QWORD *)(v18 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v18 + 128) == 23 )
      {
        v19 = *(_DWORD *)(v18 + 152);
        v20 = 136LL;
      }
      else
      {
        v19 = 0;
        v20 = 132LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v66[7], (const IN_ADDR *)(v20 + v18), v19, *(_WORD *)(v18 + 130));
      v21 = *(_QWORD *)(a1 + 520);
      v22 = v68;
      v23 = v67;
      *(_OWORD *)(v21 + 128) = *(_OWORD *)&v66[7];
      *(_QWORD *)(v21 + 144) = v23;
      *(_DWORD *)(v21 + 152) = v22;
      v24 = *(_QWORD *)(a1 + 520);
      if ( *(_WORD *)(v24 + 156) == 23 )
      {
        v25 = *(_DWORD *)(v24 + 180);
        v26 = 164LL;
      }
      else
      {
        v25 = 0;
        v26 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v66[7], (const IN_ADDR *)(v24 + v26), v25, *(_WORD *)(v24 + 158));
      v27 = *(_QWORD *)(a1 + 520);
      v28 = v68;
      v29 = v67;
      *(_OWORD *)(v27 + 156) = *(_OWORD *)&v66[7];
      *(_QWORD *)(v27 + 172) = v29;
      *(_DWORD *)(v27 + 180) = v28;
      v18 = *(_QWORD *)(a1 + 520);
    }
    v30 = (_QWORD *)(a1 + 712);
    LOBYTE(a4) = *(_BYTE *)(a1 + 634) & 1;
    v11 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v18 + 72) + 264,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v18 + 224),
            a4,
            (SOCKADDR_IN6 *)(v18 + 128),
            v18 + 156,
            *(_QWORD *)(a1 + 712),
            *(_QWORD *)(v18 + 72) + 264LL,
            *(_QWORD *)(*(_QWORD *)(v18 + 72) + 40LL),
            (__int64)&v66[3],
            (__int64)v66,
            v18 + 200,
            a2);
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 520) + 200LL) )
        return v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*v30);
      v31 = *(_QWORD *)(a1 + 520);
      v32 = *(_QWORD **)(v31 + 72);
      v33 = *(_QWORD *)(v31 + 200);
      if ( v32[5] == v33 )
      {
        v4 = v32[33];
      }
      else if ( v33 == v32[36] )
      {
        v4 = v32[35];
      }
LABEL_41:
      InetInheritSessionInformationAf(v33, v4, v30, &v65, v64);
      *(_DWORD *)(a1 + 644) ^= (*(_DWORD *)(a1 + 644) ^ (v65 << 18)) & 0x40000;
      return v11;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v11;
    v34 = KfRaiseIrql(2u);
    v35 = *(_QWORD *)(*(_QWORD *)(a1 + 520) + 72LL);
    v36 = *(_DWORD *)(v35 + 28);
    v37 = *(_WORD *)(v35 + 114);
    v38 = *(_QWORD *)(v35 + 96);
    v39 = *(_QWORD *)(v35 + 40);
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 64);
    if ( !v9 || (*(_DWORD *)(v9 + 12) & 1) == 0 )
    {
      *(_QWORD *)(v6 + 216) = 0LL;
      v10 = *(_QWORD *)(a1 + 520);
      LOBYTE(a4) = *(_BYTE *)(a1 + 634) & 1;
      v11 = InetResolveSockAddrPairToPathAndAf(
              (int)v10 + 240,
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(v10 + 224),
              a4,
              (SOCKADDR_IN6 *)(v10 + 128),
              v10 + 156,
              *(_QWORD *)(a1 + 712),
              0LL,
              0LL,
              v10 + 194,
              v10 + 240,
              v10 + 200,
              a2);
      if ( (v11 & 0x80000000) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v12 = *(_QWORD *)(a1 + 520);
        *(_QWORD *)&v66[15] = 0LL;
        *(_QWORD *)&v66[7] = a1;
        SOCKADDR_SIZE(*(_WORD *)(v12 + 156));
        v14 = SOCKADDR_SIZE(*v13);
        McTemplateK0qbr0qbr2qqqpx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE,
          (const GUID *)&v66[7],
          v14,
          v17,
          v15,
          v16,
          v11,
          0,
          0,
          a1,
          0);
      }
      return v11;
    }
    *(_WORD *)(v6 + 194) = *(_WORD *)(*(_QWORD *)(v6 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 520) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 96LL);
    v40 = *(_QWORD *)(a1 + 520);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v40 + 128) == 23 )
      {
        v41 = *(_DWORD *)(v40 + 152);
        v42 = 136LL;
      }
      else
      {
        v41 = 0;
        v42 = 132LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v66[7], (const IN_ADDR *)(v40 + v42), v41, *(_WORD *)(v40 + 130));
      v43 = *(_QWORD *)(a1 + 520);
      v44 = v68;
      v45 = v67;
      *(_OWORD *)(v43 + 128) = *(_OWORD *)&v66[7];
      *(_QWORD *)(v43 + 144) = v45;
      *(_DWORD *)(v43 + 152) = v44;
      v46 = *(_QWORD *)(a1 + 520);
      if ( *(_WORD *)(v46 + 156) == 23 )
      {
        v47 = *(_DWORD *)(v46 + 180);
        v48 = 164LL;
      }
      else
      {
        v47 = 0;
        v48 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v66[7], (const IN_ADDR *)(v46 + v48), v47, *(_WORD *)(v46 + 158));
      v49 = *(_QWORD *)(a1 + 520);
      v50 = v68;
      v51 = v67;
      *(_OWORD *)(v49 + 156) = *(_OWORD *)&v66[7];
      *(_QWORD *)(v49 + 172) = v51;
      *(_DWORD *)(v49 + 180) = v50;
      v40 = *(_QWORD *)(a1 + 520);
    }
    v30 = (_QWORD *)(a1 + 712);
    LOBYTE(a4) = *(_BYTE *)(a1 + 634) & 1;
    v11 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v40 + 64) + 192,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v40 + 224),
            a4,
            (SOCKADDR_IN6 *)(v40 + 128),
            v40 + 156,
            *(_QWORD *)(a1 + 712),
            *(_QWORD *)(v40 + 64) + 192LL,
            *(_QWORD *)(*(_QWORD *)(v40 + 64) + 24LL),
            (__int64)&v66[3],
            (__int64)v66,
            v40 + 200,
            a2);
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 520) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 520) + 200LL) )
        return v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*v30);
      v52 = *(_QWORD *)(a1 + 520);
      v53 = *(_QWORD **)(v52 + 64);
      v33 = *(_QWORD *)(v52 + 200);
      if ( v53[3] == v33 )
      {
        v4 = v53[24];
      }
      else if ( v33 == v53[27] )
      {
        v4 = v53[26];
      }
      goto LABEL_41;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v11;
    v34 = KfRaiseIrql(2u);
    v54 = *(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL);
    v36 = *(_DWORD *)(v54 + 12);
    v37 = *(_WORD *)(v54 + 106);
    v38 = *(_QWORD *)(v54 + 88);
    v39 = *(_QWORD *)(v54 + 24);
  }
  v55 = v36 >> 3;
  v56 = v34;
  LOBYTE(v55) = v55 & 1;
  InetFormatLocalSockAddrAtDispatchLevel(v39, v55, v38, v37);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v57 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 520) + 156LL);
    *(_QWORD *)&v66[15] = 0LL;
    *(_QWORD *)&v66[7] = a1;
    SOCKADDR_SIZE(*v57);
    v59 = SOCKADDR_SIZE(*v58);
    McTemplateK0qbr0qbr2qqqpx(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE,
      (const GUID *)&v66[7],
      v59,
      v62,
      v60,
      v61,
      v11,
      0,
      0,
      a1,
      0);
  }
  KeLowerIrql(v56);
  return v11;
}

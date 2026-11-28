/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C00F39E0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     InetInheritSessionInformationAf @ 0x1C01A41C4 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01A44C8 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPathAndAf(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned int v11; // esi
  ADDRESS_FAMILY *v12; // r10
  UCHAR v13; // al
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // r10
  __int64 v17; // r8
  __int16 v18; // cx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // xmm1_8
  __int64 v24; // rcx
  __int16 v25; // r9
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // xmm1_8
  _QWORD *v31; // r14
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // r10
  KIRQL v35; // al
  __int64 v36; // rcx
  unsigned int v37; // edx
  __int16 v38; // r9
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int16 v42; // cx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // xmm1_8
  __int64 v48; // rcx
  __int16 v49; // r9
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // xmm1_8
  __int64 v55; // rax
  _QWORD *v56; // rcx
  __int64 v57; // rcx
  int v58; // edx
  KIRQL v59; // r14
  __int64 v60; // r8
  ADDRESS_FAMILY *v61; // r10
  UCHAR v62; // al
  int v63; // edx
  __int64 v64; // r8
  __int64 v65; // r10
  unsigned __int8 v67; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v68[23]; // [rsp+81h] [rbp+8h] BYREF
  __int64 v69; // [rsp+98h] [rbp+1Fh]
  int v70; // [rsp+A0h] [rbp+27h]

  v4 = *(_QWORD *)(a1 + 504);
  v5 = 0LL;
  v67 = 0;
  v8 = *(_QWORD *)(v4 + 72);
  if ( v8 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v8 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 104LL);
    v17 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v17 + 72) + 28LL) & 8) != 0 )
    {
      v18 = *(_WORD *)(v17 + 128);
      if ( v18 == 23 )
        v19 = *(_DWORD *)(v17 + 152);
      else
        v19 = 0;
      v20 = 136LL;
      if ( v18 != 23 )
        v20 = 132LL;
      IN6ADDR_SETV4MAPPED((__int64)&v68[7], (const IN_ADDR *)(v17 + v20), v19, *(_WORD *)(v17 + 130));
      v21 = *(_QWORD *)(a1 + 504);
      v22 = v70;
      v23 = v69;
      *(_OWORD *)(v21 + 128) = *(_OWORD *)&v68[7];
      *(_QWORD *)(v21 + 144) = v23;
      *(_DWORD *)(v21 + 152) = v22;
      v24 = *(_QWORD *)(a1 + 504);
      v25 = *(_WORD *)(v24 + 156);
      if ( v25 == 23 )
        v26 = *(_DWORD *)(v24 + 180);
      else
        v26 = 0;
      v27 = 164LL;
      if ( v25 != 23 )
        v27 = 160LL;
      IN6ADDR_SETV4MAPPED((__int64)&v68[7], (const IN_ADDR *)(v24 + v27), v26, *(_WORD *)(v24 + 158));
      v28 = *(_QWORD *)(a1 + 504);
      v29 = v70;
      v30 = v69;
      *(_OWORD *)(v28 + 156) = *(_OWORD *)&v68[7];
      *(_QWORD *)(v28 + 172) = v30;
      *(_DWORD *)(v28 + 180) = v29;
      v17 = *(_QWORD *)(a1 + 504);
    }
    v31 = (_QWORD *)(a1 + 680);
    LOBYTE(a4) = (*(_BYTE *)(a1 + 610) & 4) != 0;
    v11 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v17 + 72) + 256,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v17 + 224),
            a4,
            (SOCKADDR_IN6 *)(v17 + 128),
            v17 + 156,
            *(_QWORD *)(a1 + 672),
            a1,
            *(_QWORD *)(a1 + 680),
            *(_QWORD *)(v17 + 72) + 256LL,
            *(_QWORD *)(*(_QWORD *)(v17 + 72) + 40LL),
            (__int64)&v68[3],
            (__int64)v68,
            v17 + 200,
            a2);
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v31);
      v32 = *(_QWORD *)(a1 + 504);
      v33 = *(_QWORD **)(v32 + 72);
      v34 = *(_QWORD *)(v32 + 200);
      if ( v33[5] == v34 )
      {
        v5 = v33[32];
      }
      else if ( v34 == v33[35] )
      {
        v5 = v33[34];
      }
LABEL_49:
      InetInheritSessionInformationAf(v34, v5, v31, &v67);
      *(_DWORD *)(a1 + 620) ^= (*(_DWORD *)(a1 + 620) ^ (v67 << 19)) & 0x80000;
      return v11;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v11;
    v35 = KfRaiseIrql(2u);
    v36 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL);
    v37 = *(_DWORD *)(v36 + 28);
    v38 = *(_WORD *)(v36 + 114);
    v39 = *(_QWORD *)(v36 + 96);
    v40 = *(_QWORD *)(v36 + 40);
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 64);
    if ( !v9 || (*(_DWORD *)(v9 + 12) & 1) == 0 )
    {
      *(_QWORD *)(v4 + 216) = 0LL;
      v10 = *(_QWORD *)(a1 + 504);
      LOBYTE(a4) = (*(_BYTE *)(a1 + 610) & 4) != 0;
      v11 = InetResolveSockAddrPairToPathAndAf(
              (int)v10 + 240,
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(v10 + 224),
              a4,
              (SOCKADDR_IN6 *)(v10 + 128),
              v10 + 156,
              *(_QWORD *)(a1 + 672),
              a1,
              *(_QWORD *)(a1 + 680),
              0LL,
              0LL,
              v10 + 194,
              v10 + 240,
              v10 + 200,
              a2);
      if ( (v11 & 0x80000000) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        *(_QWORD *)&v68[7] = a1;
        *(_QWORD *)&v68[15] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 504) + 156LL));
        v13 = SOCKADDR_SIZE(*v12);
        McTemplateK0qbqbqqqp(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE,
          (const GUID *)&v68[7],
          v13,
          v16,
          v14,
          v15,
          v11,
          0,
          0,
          a1);
      }
      return v11;
    }
    *(_WORD *)(v4 + 194) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 96LL);
    v41 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v41 + 64) + 12LL) & 8) != 0 )
    {
      v42 = *(_WORD *)(v41 + 128);
      if ( v42 == 23 )
        v43 = *(_DWORD *)(v41 + 152);
      else
        v43 = 0;
      v44 = 136LL;
      if ( v42 != 23 )
        v44 = 132LL;
      IN6ADDR_SETV4MAPPED((__int64)&v68[7], (const IN_ADDR *)(v41 + v44), v43, *(_WORD *)(v41 + 130));
      v45 = *(_QWORD *)(a1 + 504);
      v46 = v70;
      v47 = v69;
      *(_OWORD *)(v45 + 128) = *(_OWORD *)&v68[7];
      *(_QWORD *)(v45 + 144) = v47;
      *(_DWORD *)(v45 + 152) = v46;
      v48 = *(_QWORD *)(a1 + 504);
      v49 = *(_WORD *)(v48 + 156);
      if ( v49 == 23 )
        v50 = *(_DWORD *)(v48 + 180);
      else
        v50 = 0;
      v51 = 164LL;
      if ( v49 != 23 )
        v51 = 160LL;
      IN6ADDR_SETV4MAPPED((__int64)&v68[7], (const IN_ADDR *)(v48 + v51), v50, *(_WORD *)(v48 + 158));
      v52 = *(_QWORD *)(a1 + 504);
      v53 = v70;
      v54 = v69;
      *(_OWORD *)(v52 + 156) = *(_OWORD *)&v68[7];
      *(_QWORD *)(v52 + 172) = v54;
      *(_DWORD *)(v52 + 180) = v53;
      v41 = *(_QWORD *)(a1 + 504);
    }
    v31 = (_QWORD *)(a1 + 680);
    LOBYTE(a4) = (*(_BYTE *)(a1 + 610) & 4) != 0;
    v11 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v41 + 64) + 184,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v41 + 224),
            a4,
            (SOCKADDR_IN6 *)(v41 + 128),
            v41 + 156,
            *(_QWORD *)(a1 + 672),
            a1,
            *(_QWORD *)(a1 + 680),
            *(_QWORD *)(v41 + 64) + 184LL,
            *(_QWORD *)(*(_QWORD *)(v41 + 64) + 24LL),
            (__int64)&v68[3],
            (__int64)v68,
            v41 + 200,
            a2);
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v31);
      v55 = *(_QWORD *)(a1 + 504);
      v56 = *(_QWORD **)(v55 + 64);
      v34 = *(_QWORD *)(v55 + 200);
      if ( v56[3] == v34 )
      {
        v5 = v56[23];
      }
      else if ( v34 == v56[26] )
      {
        v5 = v56[25];
      }
      goto LABEL_49;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v11;
    v35 = KfRaiseIrql(2u);
    v57 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
    v37 = *(_DWORD *)(v57 + 12);
    v38 = *(_WORD *)(v57 + 106);
    v39 = *(_QWORD *)(v57 + 88);
    v40 = *(_QWORD *)(v57 + 24);
  }
  v58 = v37 >> 3;
  v59 = v35;
  LOBYTE(v58) = v58 & 1;
  InetFormatLocalSockAddrAtDispatchLevel(v40, v58, v39, v38);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v60 = *(_QWORD *)(a1 + 504);
    *(_QWORD *)&v68[15] = 0LL;
    *(_QWORD *)&v68[7] = a1;
    SOCKADDR_SIZE(*(_WORD *)(v60 + 156));
    v62 = SOCKADDR_SIZE(*v61);
    McTemplateK0qbqbqqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE,
      (const GUID *)&v68[7],
      v62,
      v65,
      v63,
      v64,
      v11,
      0,
      0,
      a1);
  }
  KeLowerIrql(v59);
  return v11;
}

/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013A73C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetInheritSessionInformationAf @ 0x1C01BAF48 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BB180 (InetResolveSockAddrPairToPathAndAf.c)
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
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // xmm1_8
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // xmm1_8
  _QWORD *v29; // r14
  __int64 v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // r10
  KIRQL v33; // al
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int16 v36; // r9
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // xmm1_8
  __int64 v45; // rdx
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // xmm1_8
  __int64 v51; // rax
  _QWORD *v52; // rcx
  __int64 v53; // rcx
  int v54; // edx
  KIRQL v55; // r14
  __int64 v56; // r8
  ADDRESS_FAMILY *v57; // r10
  UCHAR v58; // al
  int v59; // edx
  __int64 v60; // r8
  __int64 v61; // r10
  unsigned __int8 v63; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v64[23]; // [rsp+71h] [rbp+18h] BYREF
  __int64 v65; // [rsp+88h] [rbp+2Fh]
  int v66; // [rsp+90h] [rbp+37h]

  v4 = *(_QWORD *)(a1 + 568);
  v5 = 0LL;
  v63 = 0;
  v8 = *(_QWORD *)(v4 + 72);
  if ( v8 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v8 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 104LL);
    v17 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v17 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v17 + 128) == 23 )
      {
        v18 = *(_DWORD *)(v17 + 152);
        v19 = 136LL;
      }
      else
      {
        v18 = 0;
        v19 = 132LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v64[7], (const IN_ADDR *)(v19 + v17), v18, *(_WORD *)(v17 + 130));
      v20 = *(_QWORD *)(a1 + 568);
      v21 = v66;
      v22 = v65;
      *(_OWORD *)(v20 + 128) = *(_OWORD *)&v64[7];
      *(_QWORD *)(v20 + 144) = v22;
      *(_DWORD *)(v20 + 152) = v21;
      v23 = *(_QWORD *)(a1 + 568);
      if ( *(_WORD *)(v23 + 156) == 23 )
      {
        v24 = *(_DWORD *)(v23 + 180);
        v25 = 164LL;
      }
      else
      {
        v24 = 0;
        v25 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v64[7], (const IN_ADDR *)(v25 + v23), v24, *(_WORD *)(v23 + 158));
      v26 = *(_QWORD *)(a1 + 568);
      v27 = v66;
      v28 = v65;
      *(_OWORD *)(v26 + 156) = *(_OWORD *)&v64[7];
      *(_QWORD *)(v26 + 172) = v28;
      *(_DWORD *)(v26 + 180) = v27;
      v17 = *(_QWORD *)(a1 + 568);
    }
    v29 = (_QWORD *)(a1 + 752);
    LOBYTE(a4) = *(_BYTE *)(a1 + 682) & 1;
    v11 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v17 + 72) + 256,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v17 + 224),
            a4,
            (SOCKADDR_IN6 *)(v17 + 128),
            v17 + 156,
            *(_QWORD *)(a1 + 752),
            *(_QWORD *)(v17 + 72) + 256LL,
            *(_QWORD *)(*(_QWORD *)(v17 + 72) + 40LL),
            (__int64)&v64[3],
            (__int64)v64,
            v17 + 200,
            a2);
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
        return v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*v29);
      v30 = *(_QWORD *)(a1 + 568);
      v31 = *(_QWORD **)(v30 + 72);
      v32 = *(_QWORD *)(v30 + 200);
      if ( v31[5] == v32 )
      {
        v5 = v31[32];
      }
      else if ( v32 == v31[35] )
      {
        v5 = v31[34];
      }
LABEL_41:
      InetInheritSessionInformationAf(v32, v5, v29, &v63);
      *(_DWORD *)(a1 + 692) ^= (*(_DWORD *)(a1 + 692) ^ (v63 << 18)) & 0x40000;
      return v11;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v11;
    v33 = KfRaiseIrql(2u);
    v34 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL);
    v35 = *(_DWORD *)(v34 + 28);
    v36 = *(_WORD *)(v34 + 114);
    v37 = *(_QWORD *)(v34 + 96);
    v38 = *(_QWORD *)(v34 + 40);
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 64);
    if ( !v9 || (*(_DWORD *)(v9 + 12) & 1) == 0 )
    {
      *(_QWORD *)(v4 + 216) = 0LL;
      v10 = *(_QWORD *)(a1 + 568);
      LOBYTE(a4) = *(_BYTE *)(a1 + 682) & 1;
      v11 = InetResolveSockAddrPairToPathAndAf(
              (int)v10 + 240,
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(v10 + 224),
              a4,
              (SOCKADDR_IN6 *)(v10 + 128),
              v10 + 156,
              *(_QWORD *)(a1 + 752),
              0LL,
              0LL,
              v10 + 194,
              v10 + 240,
              v10 + 200,
              a2);
      if ( (v11 & 0x80000000) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        *(_QWORD *)&v64[7] = a1;
        *(_QWORD *)&v64[15] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 568) + 156LL));
        v13 = SOCKADDR_SIZE(*v12);
        McTemplateK0qbr0qbr2qqqpx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE,
          (const GUID *)&v64[7],
          v13,
          v16,
          v14,
          v15,
          v11,
          0,
          0,
          a1,
          0);
      }
      return v11;
    }
    *(_WORD *)(v4 + 194) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 96LL);
    v39 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v39 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v39 + 128) == 23 )
      {
        v40 = *(_DWORD *)(v39 + 152);
        v41 = 136LL;
      }
      else
      {
        v40 = 0;
        v41 = 132LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v64[7], (const IN_ADDR *)(v39 + v41), v40, *(_WORD *)(v39 + 130));
      v42 = *(_QWORD *)(a1 + 568);
      v43 = v66;
      v44 = v65;
      *(_OWORD *)(v42 + 128) = *(_OWORD *)&v64[7];
      *(_QWORD *)(v42 + 144) = v44;
      *(_DWORD *)(v42 + 152) = v43;
      v45 = *(_QWORD *)(a1 + 568);
      if ( *(_WORD *)(v45 + 156) == 23 )
      {
        v46 = *(_DWORD *)(v45 + 180);
        v47 = 164LL;
      }
      else
      {
        v46 = 0;
        v47 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v64[7], (const IN_ADDR *)(v47 + v45), v46, *(_WORD *)(v45 + 158));
      v48 = *(_QWORD *)(a1 + 568);
      v49 = v66;
      v50 = v65;
      *(_OWORD *)(v48 + 156) = *(_OWORD *)&v64[7];
      *(_QWORD *)(v48 + 172) = v50;
      *(_DWORD *)(v48 + 180) = v49;
      v39 = *(_QWORD *)(a1 + 568);
    }
    v29 = (_QWORD *)(a1 + 752);
    LOBYTE(a4) = *(_BYTE *)(a1 + 682) & 1;
    v11 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v39 + 64) + 184,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v39 + 224),
            a4,
            (SOCKADDR_IN6 *)(v39 + 128),
            v39 + 156,
            *(_QWORD *)(a1 + 752),
            *(_QWORD *)(v39 + 64) + 184LL,
            *(_QWORD *)(*(_QWORD *)(v39 + 64) + 24LL),
            (__int64)&v64[3],
            (__int64)v64,
            v39 + 200,
            a2);
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
        return v11;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*v29);
      v51 = *(_QWORD *)(a1 + 568);
      v52 = *(_QWORD **)(v51 + 64);
      v32 = *(_QWORD *)(v51 + 200);
      if ( v52[3] == v32 )
      {
        v5 = v52[23];
      }
      else if ( v32 == v52[26] )
      {
        v5 = v52[25];
      }
      goto LABEL_41;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v11;
    v33 = KfRaiseIrql(2u);
    v53 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL);
    v35 = *(_DWORD *)(v53 + 12);
    v36 = *(_WORD *)(v53 + 106);
    v37 = *(_QWORD *)(v53 + 88);
    v38 = *(_QWORD *)(v53 + 24);
  }
  v54 = v35 >> 3;
  v55 = v33;
  LOBYTE(v54) = v54 & 1;
  InetFormatLocalSockAddrAtDispatchLevel(v38, v54, v37, v36);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v56 = *(_QWORD *)(a1 + 568);
    *(_QWORD *)&v64[15] = 0LL;
    *(_QWORD *)&v64[7] = a1;
    SOCKADDR_SIZE(*(_WORD *)(v56 + 156));
    v58 = SOCKADDR_SIZE(*v57);
    McTemplateK0qbr0qbr2qqqpx(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_FAILED_ROUTE,
      (const GUID *)&v64[7],
      v58,
      v61,
      v59,
      v60,
      v11,
      0,
      0,
      a1,
      0);
  }
  KeLowerIrql(v55);
  return v11;
}

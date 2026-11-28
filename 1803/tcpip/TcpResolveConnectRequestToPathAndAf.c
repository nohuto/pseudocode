/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C00F39E0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C006BFE8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     InetInheritSessionInformationAf @ 0x1C01A41C4 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01A44C8 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // rcx
  _WORD *v12; // rbx
  int *v13; // r14
  char *v14; // r15
  __int64 *v15; // r9
  __int64 v16; // r10
  bool v17; // zf
  int v18; // r8d
  __int64 v19; // rdx
  bool v20; // r11
  __int64 v21; // r10
  __int16 v22; // cx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r15
  __int64 v26; // r14
  __int64 v27; // rax
  int v28; // r12d
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // ebx
  KIRQL v34; // r15
  __int64 v35; // r14
  __int64 v36; // r8
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  BOOLEAN v43; // al
  __int64 v44; // r8
  ADDRESS_FAMILY *v45; // r10
  UCHAR v46; // al
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // r10
  __int64 v50; // r8
  __int16 v51; // cx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // xmm1_8
  __int64 v57; // rdx
  __int64 v58; // rax
  _QWORD *v59; // rcx
  __int64 v60; // r10
  KIRQL v61; // r14
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  ADDRESS_FAMILY *v65; // r10
  UCHAR v66; // al
  int v67; // edx
  __int64 v68; // r8
  __int64 v69; // r10
  __int16 v70; // cx
  __int16 v71; // r9
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // xmm1_8
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  ADDRESS_FAMILY *v81; // r10
  UCHAR v82; // al
  int v83; // edx
  __int64 v84; // r8
  __int64 v85; // r10
  char v86[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v87; // [rsp+88h] [rbp-78h]
  int v88; // [rsp+90h] [rbp-70h]
  int *v89; // [rsp+98h] [rbp-68h]
  __int64 v90; // [rsp+A0h] [rbp-60h]
  __int64 v91; // [rsp+A8h] [rbp-58h]
  __int128 v92; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-40h]
  int v94; // [rsp+C8h] [rbp-38h]
  int v95; // [rsp+D0h] [rbp-30h]
  __int64 *v96; // [rsp+D8h] [rbp-28h]
  __int64 v97; // [rsp+E0h] [rbp-20h]
  __int64 v98; // [rsp+E8h] [rbp-18h]
  _QWORD *v99; // [rsp+F0h] [rbp-10h]
  _QWORD v100[3]; // [rsp+F8h] [rbp-8h] BYREF
  char v101; // [rsp+110h] [rbp+10h]
  _QWORD v102[20]; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v104[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v105[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v106[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v4 = *(_QWORD *)(a1 + 504);
  v5 = 0LL;
  v99 = (_QWORD *)a2;
  v86[0] = 0;
  v8 = *(_QWORD *)(v4 + 72);
  if ( v8 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v8 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 104LL);
    v50 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v50 + 72) + 28LL) & 8) != 0 )
    {
      v51 = *(_WORD *)(v50 + 156);
      if ( v51 == 23 )
        v52 = *(_DWORD *)(v50 + 180);
      else
        v52 = 0;
      v53 = 164LL;
      if ( v51 != 23 )
        v53 = 160LL;
      IN6ADDR_SETV4MAPPED((__int64)&v92, (const IN_ADDR *)(v50 + v53), v52, *(_WORD *)(v50 + 158));
      v54 = *(_QWORD *)(a1 + 504);
      v55 = v94;
      v56 = v93;
      *(_OWORD *)(v54 + 156) = v92;
      *(_QWORD *)(v54 + 172) = v56;
      *(_DWORD *)(v54 + 180) = v55;
      v50 = *(_QWORD *)(a1 + 504);
    }
    v57 = *(_QWORD *)(v50 + 72);
    v32 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (int)&TcpInetTransport,
            *(_WORD *)(v57 + 112),
            *(int **)(v50 + 224),
            *(_QWORD *)(v50 + 216),
            *(_QWORD *)(v57 + 96),
            (*(_DWORD *)(v57 + 28) & 8) != 0,
            v50 + 156,
            *(_QWORD *)(a1 + 672),
            a1,
            *(_QWORD *)(a1 + 680),
            (__int64 *)(v57 + 256),
            *(_QWORD *)(v57 + 40),
            (__int64 *)(v50 + 200),
            a2);
    if ( (v32 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v32;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 680));
      v58 = *(_QWORD *)(a1 + 504);
      v59 = *(_QWORD **)(v58 + 72);
      v60 = *(_QWORD *)(v58 + 200);
      if ( v59[5] == v60 )
      {
        v5 = v59[32];
      }
      else if ( v60 == v59[35] )
      {
        v5 = v59[34];
      }
      InetInheritSessionInformationAf(*(_QWORD *)(v58 + 200), v5, a1 + 680, v86);
      v42 = (unsigned __int8)v86[0];
      goto LABEL_59;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v32;
    v61 = KfRaiseIrql(2u);
    v62 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL);
    v63 = *(_DWORD *)(v62 + 28) >> 3;
    LOBYTE(v63) = (*(_DWORD *)(v62 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v62 + 40),
      v63,
      *(_QWORD *)(v62 + 96),
      *(unsigned __int16 *)(v62 + 114));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v64 = *(_QWORD *)(a1 + 504);
      v105[1] = 0LL;
      v105[0] = a1;
      SOCKADDR_SIZE(*(_WORD *)(v64 + 156));
      v66 = SOCKADDR_SIZE(*v65);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)v105,
        v66,
        v69,
        v67,
        v68,
        v32,
        0,
        0,
        a1);
    }
LABEL_117:
    KeLowerIrql(v61);
    return v32;
  }
  v9 = *(_QWORD *)(v4 + 64);
  if ( v9 && (*(_DWORD *)(v9 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 96LL);
    v10 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 64) + 12LL) & 8) != 0 )
    {
      v70 = *(_WORD *)(v10 + 156);
      v71 = *(_WORD *)(v10 + 158);
      if ( v70 == 23 )
      {
        v72 = *(_DWORD *)(v10 + 180);
      }
      else
      {
        v72 = 0;
        v95 = 0;
      }
      v73 = 164LL;
      if ( v70 != 23 )
        v73 = 160LL;
      IN6ADDR_SETV4MAPPED((__int64)&v92, (const IN_ADDR *)(v10 + v73), v72, v71);
      v74 = *(_QWORD *)(a1 + 504);
      v75 = v94;
      v76 = v93;
      *(_OWORD *)(v74 + 156) = v92;
      *(_QWORD *)(v74 + 172) = v76;
      *(_DWORD *)(v74 + 180) = v75;
      v10 = *(_QWORD *)(a1 + 504);
    }
    v11 = *(_QWORD *)(v10 + 64);
    v12 = (_WORD *)(v10 + 156);
    v13 = *(int **)(v10 + 224);
    v14 = 0LL;
    v98 = *(_QWORD *)(a1 + 672);
    v15 = (__int64 *)(v11 + 184);
    v16 = *(_QWORD *)(v11 + 88);
    v17 = (*(_DWORD *)(v11 + 12) & 8) == 0;
    v18 = *(_DWORD *)(v11 + 12) & 8;
    v90 = *(_QWORD *)(v11 + 24);
    v19 = *(_QWORD *)(a1 + 680);
    v20 = !v17;
    v97 = v16;
    v21 = *(_QWORD *)(v10 + 216);
    v88 = !v17;
    v96 = (__int64 *)(v11 + 184);
    v87 = v19;
    v91 = v21;
    v89 = v13;
    if ( !v13 )
    {
      v32 = -1073741808;
      goto LABEL_111;
    }
    v22 = *(_WORD *)(v11 + 104);
    if ( !v22 || v18 )
    {
      if ( *v12 == 23
        && !*(_WORD *)(v10 + 164)
        && !*(_WORD *)(v10 + 166)
        && !*(_WORD *)(v10 + 168)
        && !*(_WORD *)(v10 + 170)
        && !*(_WORD *)(v10 + 172)
        && *(_WORD *)(v10 + 174) == 0xFFFF )
      {
        if ( v17 )
        {
          v34 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01E9A98);
          if ( !KeTestSpinLock(&qword_1C01E9A90) )
          {
            _InterlockedDecrement(dword_1C01E9A98);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &LockHandle);
            _InterlockedIncrement(dword_1C01E9A98);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v35 = qword_1C01E9B88;
          if ( qword_1C01E9B88 )
          {
            v36 = *(_QWORD *)(qword_1C01E9B88 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v36
                                              + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01E9A98);
          KeLowerIrql(v34);
          v19 = v87;
          v15 = v96;
          v21 = v91;
          v20 = v88;
        }
        else
        {
          v35 = v21;
        }
        v24 = 16LL;
        *(_QWORD *)(v10 + 200) = v35;
        v25 = 20LL;
        goto LABEL_13;
      }
      if ( v18 || *(_WORD *)(v21 + 24) != *v12 )
      {
        *(_QWORD *)(v10 + 200) = 0LL;
LABEL_16:
        v26 = *(_QWORD *)(v10 + 200);
        if ( v26 )
        {
          v88 = *v89;
          if ( v20 || v21 != v26 )
            v89 = 0LL;
          if ( v19 )
          {
            if ( v21 == v26 )
              goto LABEL_24;
          }
          else if ( !v15 )
          {
            goto LABEL_51;
          }
          if ( v90 == v26 )
          {
            v27 = *v15;
LABEL_23:
            v87 = v27;
LABEL_24:
            if ( *v12 == 23 )
              v28 = *(_DWORD *)(v10 + 180);
            else
              v28 = 0;
            memset(v102, 0, 0x98uLL);
            v102[2] = v87;
            LODWORD(v102[3]) = 0;
            v102[4] = 0LL;
            LODWORD(v102[7]) = v28;
            v102[8] = v14;
            if ( v89 )
              v102[0] = v89;
            else
              LODWORD(v102[1]) = v88;
            if ( v97 )
            {
              v102[9] = v97;
            }
            else
            {
              v102[11] = 0LL;
              LODWORD(v102[10]) = scopeid_unspecified;
            }
            v29 = *(_QWORD *)(v26 + 40);
            v102[16] = v98;
            v30 = *(_QWORD *)(v26 + 48);
            v102[17] = a1;
            v32 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v30 + 72))(v29, v102);
            *v99 = v102[15];
            if ( (v32 & 0x80000000) == 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
                return v32;
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 680));
              v37 = *(_QWORD *)(a1 + 504);
              v38 = *(_QWORD **)(v37 + 64);
              v39 = *(_QWORD *)(v37 + 200);
              if ( v38[3] == v39 )
              {
                v40 = v38[23];
              }
              else if ( v39 == v38[26] )
              {
                v40 = v38[25];
              }
              else
              {
                v40 = 0LL;
              }
              v100[0] = *(_QWORD *)(v39 + 40);
              v41 = *(_QWORD *)(v39 + 48);
              v100[1] = v40;
              if ( (*(int (__fastcall **)(_QWORD *))(v41 + 304))(v100) < 0 )
              {
                *(_QWORD *)(a1 + 680) = 0LL;
              }
              else
              {
                LOBYTE(v5) = v101;
                *(_QWORD *)(a1 + 680) = v100[2];
              }
              v42 = (unsigned __int8)v5;
LABEL_59:
              *(_DWORD *)(a1 + 620) ^= (*(_DWORD *)(a1 + 620) ^ (v42 << 19)) & 0x80000;
              return v32;
            }
            v77 = *(_QWORD *)(v10 + 200);
            if ( v77 != v91 )
              InetDereferenceAf(v77, v31);
            goto LABEL_111;
          }
          if ( v26 == v15[3] )
          {
            v27 = v15[2];
            goto LABEL_23;
          }
LABEL_51:
          v87 = 0LL;
          goto LABEL_24;
        }
        v32 = -1073741305;
LABEL_111:
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
          return v32;
        v61 = KfRaiseIrql(2u);
        v78 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
        v79 = *(_DWORD *)(v78 + 12) >> 3;
        LOBYTE(v79) = (*(_DWORD *)(v78 + 12) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v78 + 24),
          v79,
          *(_QWORD *)(v78 + 88),
          *(unsigned __int16 *)(v78 + 106));
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v80 = *(_QWORD *)(a1 + 504);
          v106[1] = 0LL;
          v106[0] = a1;
          SOCKADDR_SIZE(*(_WORD *)(v80 + 156));
          v82 = SOCKADDR_SIZE(*v81);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
            (unsigned int)v106,
            v82,
            v85,
            v83,
            v84,
            v32,
            0,
            0,
            a1);
        }
        goto LABEL_117;
      }
      *(_QWORD *)(v10 + 200) = v21;
    }
    else
    {
      if ( v22 != *v12
        || v22 == 23
        && (*v12 != 23 ? (v43 = 0) : (v43 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v10 + 164)), v19 = v87), v43) )
      {
        v23 = 0LL;
      }
      else
      {
        v23 = v21;
      }
      *(_QWORD *)(v10 + 200) = v23;
    }
    v24 = 4LL;
    v25 = 8LL;
LABEL_13:
    if ( *v12 != 23 )
      v25 = v24;
    v14 = (char *)v12 + v25;
    goto LABEL_16;
  }
  *(_QWORD *)(v4 + 216) = 0LL;
  v44 = *(_QWORD *)(a1 + 504);
  LOBYTE(a4) = (*(_BYTE *)(a1 + 610) & 4) != 0;
  v32 = InetResolveSockAddrPairToPathAndAf(
          (int)v44 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v44 + 224),
          a4,
          (SOCKADDR_IN6 *)(v44 + 128),
          v44 + 156,
          *(_QWORD *)(a1 + 672),
          a1,
          *(_QWORD *)(a1 + 680),
          0LL,
          0LL,
          v44 + 194,
          v44 + 240,
          v44 + 200,
          a2);
  if ( (v32 & 0x80000000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v104[0] = a1;
    v104[1] = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 504) + 156LL));
    v46 = SOCKADDR_SIZE(*v45);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)v104,
      v46,
      v49,
      v47,
      v48,
      v32,
      0,
      0,
      a1);
  }
  return v32;
}

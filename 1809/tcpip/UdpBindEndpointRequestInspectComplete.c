/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C004DF90
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C004D1A4 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00AD5D0 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAlepAuthorizePortByFamily @ 0x1C004E73C (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C004F570 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C005E4A8 (InetFindAndReferenceLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     UdpBindEndpointInspectComplete @ 0x1C009D630 (UdpBindEndpointInspectComplete.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetWakeAcquirePort @ 0x1C00B09C4 (InetWakeAcquirePort.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C013624C (InetTraceFailData.c)
 *     McTemplateK0qbr0qp @ 0x1C014D684 (McTemplateK0qbr0qp.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // r15
  int *v11; // r13
  int v12; // eax
  __int16 v13; // r8
  ADDRESS_FAMILY v14; // r12
  ADDRESS_FAMILY v15; // cx
  bool v16; // dl
  __int64 v17; // rsi
  bool v18; // dl
  __int64 v19; // rcx
  int v20; // r10d
  __int64 v21; // rax
  int v22; // esi
  int v23; // ecx
  unsigned __int16 *v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rax
  __int16 v27; // cx
  PKSPIN_LOCK v28; // rbx
  unsigned int v29; // esi
  KSPIN_LOCK v30; // rsi
  int v31; // eax
  int v32; // eax
  __int64 v33; // rbx
  unsigned __int16 v34; // r15
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r15
  char *v38; // r13
  int v39; // edx
  _DWORD *v40; // rcx
  ULONG_PTR v41; // r8
  _RTL_DYNAMIC_HASH_TABLE *v42; // rcx
  __int64 v43; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v44; // r15
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r12d
  char v47; // r9
  unsigned __int32 v48; // edx
  __int16 v49; // ax
  ADDRESS_FAMILY v50; // cx
  int v51; // eax
  int v52; // r9d
  int v53; // edx
  _DWORD *v54; // r9
  int v55; // r8d
  __int64 v56; // rax
  __int128 v57; // xmm0
  __int64 v58; // rax
  bool v59; // zf
  __int64 v60; // rcx
  ADDRESS_FAMILY v61; // cx
  UCHAR v62; // al
  __int64 CompartmentUnderLock; // rax
  __int64 v64; // r8
  PERESOURCE *CompartmentContext; // rax
  KIRQL v66; // bl
  __int64 v67; // rdx
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // rcx
  UCHAR v71; // al
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // r9
  KIRQL v75; // r15
  ADDRESS_FAMILY v76; // bx
  __int64 v77; // rdx
  __int64 v78; // r9
  __int64 v79; // r8
  __int64 v80; // rcx
  UCHAR v81; // al
  __int64 v82; // rdx
  __int64 v83; // rax
  __int64 v84; // r10
  __int64 v85; // rdx
  __int64 v86; // r9
  __int64 v87; // r8
  UCHAR v88; // al
  __int64 v89; // rdx
  __int64 v90; // [rsp+38h] [rbp-C8h]
  __int64 v92; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v93; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v94; // [rsp+70h] [rbp-90h]
  _DWORD v95[3]; // [rsp+74h] [rbp-8Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  int v97; // [rsp+98h] [rbp-68h]
  int v98; // [rsp+9Ch] [rbp-64h]
  __int64 v99; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v101[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v102[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v103[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v104[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v105[2]; // [rsp+100h] [rbp+0h] BYREF

  if ( a2 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    v6 = a4;
    v99 = a1;
    v7 = a1;
    v8 = a1 + 52;
    if ( a3 )
    {
      v9 = a4 == v8;
      if ( a4 != v8 )
      {
        v57 = *(_OWORD *)a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *(_OWORD *)v8 = v57;
        }
        else
        {
          *(_OWORD *)v8 = v57;
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(a4 + 16);
          *(_DWORD *)(v8 + 24) = *(_DWORD *)(a4 + 24);
        }
        *(_BYTE *)(v7 + 80) = 1;
        *(_QWORD *)(v7 + 88) = a5;
        goto LABEL_6;
      }
    }
    else
    {
      v9 = a4 == v8;
    }
    if ( !v9 )
      v6 = v8;
LABEL_6:
    v10 = *(_QWORD *)(v5 + 32);
    v11 = *(int **)(v5 + 72);
    v12 = *(_DWORD *)(v5 + 20) & 0x10;
    *(_QWORD *)(v7 + 32) = 0LL;
    v13 = *(_WORD *)(v10 + 24);
    v14 = 23;
    v15 = *(_WORD *)v6;
    v94 = 23;
    if ( v13 == *(_WORD *)v6 )
    {
      v16 = v12 != 0;
    }
    else if ( v15 || (v16 = v12 != 0, v12) )
    {
      v22 = -1073741305;
      goto LABEL_138;
    }
    v17 = 20LL;
    if ( v13 == 23 && !v16 )
    {
      v49 = *(_WORD *)(v6 + 8);
      if ( !v49
        && !*(_WORD *)(v6 + 10)
        && !*(_WORD *)(v6 + 12)
        && !*(_WORD *)(v6 + 14)
        && !*(_WORD *)(v6 + 16)
        && *(_WORD *)(v6 + 18) == 0xFFFF )
      {
        *(_BYTE *)(v7 + 50) = 1;
        *(_WORD *)(v7 + 48) = 2;
        *(_QWORD *)(v7 + 40) = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
        v58 = 20LL;
        v19 = *(_QWORD *)(v7 + 40);
        if ( *(_WORD *)v6 != 23 )
          v58 = 16LL;
        v18 = *(_DWORD *)(v58 + v6) == 0;
        goto LABEL_14;
      }
      if ( !*(_DWORD *)(v6 + 24)
        && !v49
        && !*(_WORD *)(v6 + 10)
        && !*(_WORD *)(v6 + 12)
        && !*(_WORD *)(v6 + 14)
        && !*(_WORD *)(v6 + 16)
        && !*(_WORD *)(v6 + 18)
        && !*(_WORD *)(v6 + 20)
        && !*(_WORD *)(v6 + 22) )
      {
        *(_BYTE *)(v7 + 50) = 0;
        v18 = 1;
        *(_WORD *)(v7 + 48) = 0;
        goto LABEL_13;
      }
    }
    else
    {
      if ( v15 != 23 )
      {
        v18 = *(_DWORD *)(v6 + 4) == 0;
LABEL_12:
        *(_BYTE *)(v7 + 50) = 0;
        *(_WORD *)(v7 + 48) = *(_WORD *)(v10 + 24);
LABEL_13:
        *(_QWORD *)(v7 + 40) = v10;
        v19 = v10;
LABEL_14:
        if ( !v19 )
        {
LABEL_128:
          v22 = -1073741808;
          goto LABEL_138;
        }
        v20 = v19;
        if ( !v11 && *(_WORD *)(v7 + 48) )
        {
          if ( v19 != v10 )
            InetDereferenceAf(v19);
          goto LABEL_128;
        }
        if ( v18 )
        {
          *(_QWORD *)(v7 + 32) = 0LL;
LABEL_18:
          v21 = *(_QWORD *)(v7 + 32);
          if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
          {
            v22 = -1073741305;
          }
          else
          {
            v22 = 0;
            if ( a3 )
              *(_DWORD *)(v5 + 20) |= 0x2000u;
          }
LABEL_21:
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
          while ( *(_DWORD *)(v5 + 8) )
            ;
          if ( v22 < 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_49;
          }
          v23 = *(_DWORD *)(v5 + 20);
          if ( (v23 & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v22 = -1073741256;
LABEL_50:
            UdpBindEndpointInspectComplete(v7, (unsigned int)v22);
            return;
          }
          if ( (v23 & 0x10000) != 0 && *(_WORD *)(v6 + 2) )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v22 = -1073741811;
            goto LABEL_50;
          }
          v24 = (unsigned __int16 *)(v5 + 144);
          *(_WORD *)(v5 + 150) = *(_WORD *)(v7 + 48);
          *(_QWORD *)(v5 + 104) = *(_QWORD *)(v7 + 40);
          v25 = *(_QWORD *)(v7 + 32);
          *(_QWORD *)(v5 + 96) = v25;
          *(_DWORD *)(v5 + 20) = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(32 * *(_BYTE *)(v7 + 50))) & 0x20;
          v26 = 0LL;
          v27 = *(_WORD *)(v6 + 2);
          *(_WORD *)(v5 + 144) = v27;
          if ( v25 )
            v26 = *(_QWORD *)(v25 + 16);
          *(_QWORD *)(v5 + 152) = v26;
          *(_DWORD *)(v5 + 20) = *(_DWORD *)(v5 + 20) & 0xFFFFFFFD | (v27 != 0 ? 2 : 0);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( a5 || *(_QWORD *)(v5 + 248) )
          {
            CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                                 UdpCompartmentSet,
                                                 **(unsigned int **)(v5 + 72));
            v31 = InetAcquirePortFromReservation(
                    *CompartmentContext,
                    *(_QWORD *)(v5 + 48),
                    v5 + 144,
                    *(_WORD *)(v5 + 150),
                    *(_QWORD *)(v5 + 96),
                    v5 + 112,
                    1);
          }
          else
          {
            v28 = UdpCompartmentSet;
            v29 = **(_DWORD **)(v5 + 72);
            if ( v29 == 1 )
            {
              v30 = UdpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(UdpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v28, v29, 0LL);
              LOBYTE(v64) = a3;
              v30 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v28, v95[1], v64);
            }
            v31 = InetAcquirePort(
                    **(_QWORD **)(v30 + 32),
                    *(_QWORD *)(v5 + 48),
                    v5 + 144,
                    *(_WORD *)(v5 + 150),
                    *(_QWORD *)(v5 + 96),
                    v5 + 112,
                    1,
                    0);
          }
          v22 = v31;
          if ( v31 < 0 )
          {
            InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v31);
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
              goto LABEL_49;
            v66 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v67 = *(_DWORD *)(v5 + 20) & 0x20;
              if ( (*(_DWORD *)(v5 + 20) & 0x20) == 0 )
                v14 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
              v68 = *v24;
              v69 = *(_QWORD *)(v5 + 96);
              v70 = *(_QWORD *)(v5 + 32);
              v102[1] = 0LL;
              LOBYTE(v67) = (_DWORD)v67 != 0;
              v102[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v70, v67, v69, v68);
              v71 = SOCKADDR_SIZE(v14);
              McTemplateK0qbr0qp(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
                (unsigned int)v102,
                v71,
                v72,
                v22,
                v5);
            }
            goto LABEL_179;
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
          while ( *(_DWORD *)(v5 + 8) )
            ;
          *(_DWORD *)(v5 + 20) |= 1u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v32 = *(_DWORD *)(v5 + 20);
          if ( (v32 & 0x10000) != 0 && (v32 & 2) == 0 )
          {
            v73 = *(_QWORD *)(v5 + 96);
            if ( v73 )
              v74 = *(_QWORD *)(v73 + 8);
            else
              LODWORD(v74) = 0;
            v22 = InetWakeAcquirePort(*v24, *(_QWORD *)(v5 + 32), *(_QWORD *)(v5 + 104), v74, (__int64)UdpWakePortPool);
            if ( v22 >= 0 )
              goto LABEL_38;
            v75 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v76 = 23;
              v77 = *(_DWORD *)(v5 + 20) & 0x20;
              if ( (*(_DWORD *)(v5 + 20) & 0x20) == 0 )
                v76 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
              v78 = *v24;
              v79 = *(_QWORD *)(v5 + 96);
              v80 = *(_QWORD *)(v5 + 32);
              v103[1] = 0LL;
              LOBYTE(v77) = (_DWORD)v77 != 0;
              v103[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v80, v77, v79, v78);
              v81 = SOCKADDR_SIZE(v76);
              McTemplateK0qbr0qp(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
                (unsigned int)v103,
                v81,
                v82,
                v22,
                v5);
            }
            KeLowerIrql(v75);
            v22 = -1073741670;
          }
          if ( v22 < 0 )
            goto LABEL_49;
LABEL_38:
          v33 = *(_QWORD *)(v5 + 64);
          if ( !v33 )
            goto LABEL_49;
          v34 = *(_WORD *)(v5 + 150);
          v92 = *(_QWORD *)(v5 + 96);
          QimInspectBindEndpoint(*(_QWORD *)(v5 + 64), v34, *v24);
          v22 = 0;
          if ( v34 )
          {
            v35 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v33,
                    v92,
                    v34,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    v7,
                    0LL);
            if ( !v35 )
            {
              if ( v34 == 23 )
                _InterlockedOr((volatile signed __int32 *)(v33 + 32), 8u);
              goto LABEL_43;
            }
          }
          else
          {
            v35 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v33,
                    v92,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    v7,
                    0LL);
            v36 = 0LL;
            if ( !v35 )
            {
              v35 = WfpAlepAuthorizePortByFamily(
                      (PKSPIN_LOCK)v33,
                      v92,
                      23,
                      0,
                      (__int64)UdpBindEndpointInspectComplete,
                      v7,
                      0LL);
              if ( !v35 )
              {
LABEL_43:
                if ( *(_DWORD *)(v33 + 24) == 17 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v33 + 36), 0x40u);
                  if ( !*(_QWORD *)(v33 + 544) )
                  {
                    v37 = 384LL
                        * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                    v38 = (char *)endpointHandleTable + v37;
                    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v37 + 64), &v100);
                    v39 = 0;
                    if ( *((int *)v38 + 18) >= 0 )
                    {
                      v40 = v38 + 128;
                      do
                      {
                        while ( *v40 )
                          ;
                        ++v39;
                        v40 += 16;
                      }
                      while ( v39 <= *((_DWORD *)v38 + 18) );
                    }
                    if ( !_InterlockedCompareExchange64(
                            (volatile signed __int64 *)(v33 + 544),
                            *(_QWORD *)((char *)endpointHandleTable + v37 + 424),
                            0LL) )
                    {
                      *(_QWORD *)((char *)endpointHandleTable + v37 + 424) += *(unsigned int *)endpointHandleTable;
                      *(_QWORD *)(v33 + 536) = *(_QWORD *)(v33 + 544);
                      v41 = *(_QWORD *)(v33 + 536);
                      v42 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v37 + 384);
                      if ( !v41 )
                      {
                        v41 = -1LL;
                        *(_QWORD *)(v33 + 536) = -1LL;
                      }
                      if ( !RtlInsertEntryHashTable(v42, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v33 + 520), v41, 0LL) )
                      {
                        v83 = WfpReportSysErrorAsNtStatus(v43, "RtlCreateHashTable", 3221225495LL);
                        if ( v83 )
                          WfpReportError(v83, "WfpHashtableInsert");
                      }
                      v44 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v37 + 384);
                      TableSize = v44->TableSize;
                      NumEntries = v44->NumEntries;
                      if ( NumEntries > 3 * TableSize )
                      {
                        while ( RtlExpandHashTable(v44) && NumEntries > 3 * v44->TableSize )
                          ;
                      }
                      else if ( NumEntries < TableSize )
                      {
                        while ( RtlContractHashTable(v44) && NumEntries < v44->TableSize )
                          ;
                      }
                      v93 = (volatile signed __int32 *)(v33 + 104);
                      v47 = *(_BYTE *)(v33 + 109);
                      do
                        v48 = *v93;
                      while ( (*v93 & 2) == 0
                           && ((v48 & 1) != 0 || !v47 && v48 >= 4)
                           && v48 != _InterlockedCompareExchange(v93, v48 + 4, v48) );
                      v7 = v99;
                    }
                    KeReleaseInStackQueuedSpinLock(&v100);
                  }
                }
                goto LABEL_45;
              }
            }
          }
          v22 = WfpReportSysErrorAsNtStatus(v36, "WfpAlepAuthorizePortByFamily", v35);
LABEL_45:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
          {
            LODWORD(v90) = v22;
            v104[1] = 0LL;
            v104[0] = v5;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v104,
              v5,
              v33,
              9,
              v22 >= 0,
              v90);
          }
          if ( v22 >= 0 || (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
          {
LABEL_49:
            if ( v22 == 259 )
              return;
            goto LABEL_50;
          }
          v66 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v84 = *(_QWORD *)(v5 + 32);
            v85 = *(_DWORD *)(v5 + 20) & 0x20;
            if ( (*(_DWORD *)(v5 + 20) & 0x20) == 0 )
              v94 = *(_WORD *)(v84 + 24);
            v86 = *(unsigned __int16 *)(v5 + 144);
            v87 = *(_QWORD *)(v5 + 96);
            v105[1] = 0LL;
            LOBYTE(v85) = (_DWORD)v85 != 0;
            v105[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v84, v85, v87, v86);
            v88 = SOCKADDR_SIZE(v94);
            McTemplateK0qbr0qp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v105,
              v88,
              v89,
              v22,
              v5);
          }
LABEL_179:
          KeLowerIrql(v66);
          goto LABEL_49;
        }
        if ( v19 == v10 )
        {
          v50 = *(_WORD *)v6;
          if ( *(_WORD *)v6 == 23 )
          {
            v51 = *(_DWORD *)(v6 + 24);
          }
          else
          {
            v51 = 0;
            v97 = 0;
          }
          v52 = 8;
          v53 = (int)v11;
          if ( v50 != 23 )
            v52 = 4;
          LODWORD(v54) = v6 + v52;
          v55 = 0;
        }
        else
        {
          v59 = *(_WORD *)v6 == 23;
          v55 = *v11;
          if ( *(_WORD *)v6 != 23 )
            v17 = 16LL;
          v95[0] = *(_DWORD *)(v17 + v6);
          if ( v59 )
          {
            v51 = *(_DWORD *)(v6 + 24);
          }
          else
          {
            v51 = 0;
            v98 = 0;
          }
          v54 = v95;
          v53 = 0;
        }
        v56 = InetFindAndReferenceLocalAddressAf(v20, v53, v55, (_DWORD)v54, v51);
        *(_QWORD *)(v7 + 32) = v56;
        if ( v56 )
          goto LABEL_18;
        v60 = *(_QWORD *)(v7 + 40);
        v22 = -1073741305;
        if ( !v60 )
        {
LABEL_139:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v61 = *(_WORD *)v6;
            v101[1] = 0LL;
            v101[0] = v5;
            v62 = SOCKADDR_SIZE(v61);
            McTemplateK0qbr0qp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)v101,
              v62,
              v6,
              v22,
              v5);
          }
          goto LABEL_21;
        }
        if ( v60 != v10 )
          InetDereferenceAf(v60);
LABEL_138:
        *(_QWORD *)(v7 + 40) = 0LL;
        goto LABEL_139;
      }
      if ( !*(_DWORD *)(v6 + 24)
        && !*(_WORD *)(v6 + 8)
        && !*(_WORD *)(v6 + 10)
        && !*(_WORD *)(v6 + 12)
        && !*(_WORD *)(v6 + 14)
        && !*(_WORD *)(v6 + 16)
        && !*(_WORD *)(v6 + 18)
        && !*(_WORD *)(v6 + 20)
        && !*(_WORD *)(v6 + 22) )
      {
        v18 = 1;
        goto LABEL_12;
      }
    }
    v18 = 0;
    goto LABEL_12;
  }
}

/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C001AF50
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C001A084 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C008E5D0 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C001B714 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C001C4D0 (QimInspectBindEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C001C660 (UdpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C00926FC (InetFindAndReferenceLocalAddressAf.c)
 *     InetWakeAcquirePort @ 0x1C0093478 (InetWakeAcquirePort.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetAcquirePortFromReservation @ 0x1C00C8C88 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     InetTraceFailData @ 0x1C0138784 (InetTraceFailData.c)
 *     McTemplateK0qbr0qp @ 0x1C014E784 (McTemplateK0qbr0qp.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, _OWORD *a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbx
  _OWORD *v8; // rcx
  bool v9; // zf
  __int64 v10; // r15
  int *v11; // r13
  int v12; // eax
  __int64 v13; // r8
  ADDRESS_FAMILY v14; // r12
  ADDRESS_FAMILY v15; // cx
  bool v16; // dl
  __int64 v17; // rsi
  bool v18; // dl
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // esi
  int v22; // ecx
  unsigned __int16 *v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rax
  __int16 v26; // cx
  PKSPIN_LOCK v27; // rdi
  unsigned int v28; // esi
  KSPIN_LOCK v29; // rsi
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdi
  unsigned __int16 v33; // r15
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r15
  char *v37; // r13
  int v38; // edx
  _DWORD *v39; // rcx
  ULONG_PTR v40; // r8
  _RTL_DYNAMIC_HASH_TABLE *v41; // rcx
  __int64 v42; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v43; // r15
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r12d
  char v46; // r9
  unsigned __int32 v47; // edx
  __int16 v48; // ax
  int v49; // eax
  int v50; // r9d
  int v51; // edx
  _DWORD *v52; // r9
  int v53; // r8d
  __int64 v54; // rax
  __int128 v55; // xmm0
  __int64 v56; // rax
  bool v57; // zf
  __int64 v58; // rcx
  ADDRESS_FAMILY v59; // cx
  UCHAR v60; // al
  __int64 CompartmentUnderLock; // rax
  __int64 v62; // r8
  PERESOURCE *CompartmentContext; // rax
  KIRQL v64; // di
  __int64 v65; // rdx
  __int64 v66; // r9
  __int64 v67; // r8
  __int64 v68; // rcx
  UCHAR v69; // al
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // r9
  KIRQL v73; // r15
  ADDRESS_FAMILY v74; // di
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r9
  __int64 v78; // r8
  UCHAR v79; // al
  __int64 v80; // rdx
  __int64 v81; // rax
  __int64 v82; // r10
  __int64 v83; // rdx
  __int64 v84; // r9
  __int64 v85; // r8
  UCHAR v86; // al
  __int64 v87; // rdx
  __int64 v89; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v90; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v91; // [rsp+70h] [rbp-90h]
  _DWORD v92[3]; // [rsp+74h] [rbp-8Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  __int64 v94; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v97; // [rsp+C0h] [rbp-40h]
  __int64 v98; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-30h]
  __int64 v100; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v101; // [rsp+E0h] [rbp-20h]
  _QWORD v102[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v103[2]; // [rsp+F8h] [rbp-8h] BYREF

  v5 = a1;
  v94 = a1;
  v6 = (__int64)a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(a1 + 8);
  if ( a2 >= 0 )
  {
    v8 = (_OWORD *)(a1 + 52);
    if ( a3 )
    {
      v9 = a4 == v8;
      if ( a4 != v8 )
      {
        v55 = *a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *v8 = v55;
        }
        else
        {
          *v8 = v55;
          *(_QWORD *)(v5 + 68) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v5 + 76) = *((_DWORD *)a4 + 6);
        }
        *(_BYTE *)(v5 + 80) = 1;
        *(_QWORD *)(v5 + 88) = a5;
        goto LABEL_6;
      }
    }
    else
    {
      v9 = a4 == v8;
    }
    if ( !v9 )
      v6 = v5 + 52;
LABEL_6:
    v10 = *(_QWORD *)(v7 + 32);
    v11 = *(int **)(v7 + 72);
    v12 = *(_DWORD *)(v7 + 20) & 0x10;
    *(_QWORD *)(v5 + 32) = 0LL;
    v13 = *(unsigned __int16 *)(v10 + 24);
    v14 = 23;
    v15 = *(_WORD *)v6;
    v91 = 23;
    if ( (_WORD)v13 == *(_WORD *)v6 )
    {
      v16 = v12 != 0;
    }
    else if ( v15 || (v16 = v12 != 0, v12) )
    {
      v21 = -1073741305;
      goto LABEL_138;
    }
    v17 = 20LL;
    if ( (_WORD)v13 == 23 && !v16 )
    {
      v48 = *(_WORD *)(v6 + 8);
      if ( !v48
        && !*(_WORD *)(v6 + 10)
        && !*(_WORD *)(v6 + 12)
        && !*(_WORD *)(v6 + 14)
        && !*(_WORD *)(v6 + 16)
        && *(_WORD *)(v6 + 18) == 0xFFFF )
      {
        *(_BYTE *)(v5 + 50) = 1;
        *(_WORD *)(v5 + 48) = 2;
        *(_QWORD *)(v5 + 40) = InetFindAndReferenceAf(&UdpInetTransport, 2LL, v13, 0LL);
        v56 = 20LL;
        v19 = *(_QWORD *)(v5 + 40);
        if ( *(_WORD *)v6 != 23 )
          v56 = 16LL;
        v18 = *(_DWORD *)(v56 + v6) == 0;
        goto LABEL_14;
      }
      if ( !*(_DWORD *)(v6 + 24)
        && !v48
        && !*(_WORD *)(v6 + 10)
        && !*(_WORD *)(v6 + 12)
        && !*(_WORD *)(v6 + 14)
        && !*(_WORD *)(v6 + 16)
        && !*(_WORD *)(v6 + 18)
        && !*(_WORD *)(v6 + 20)
        && !*(_WORD *)(v6 + 22) )
      {
        *(_BYTE *)(v5 + 50) = 0;
        v18 = 1;
        *(_WORD *)(v5 + 48) = 0;
        goto LABEL_13;
      }
    }
    else
    {
      if ( v15 != 23 )
      {
        v18 = *(_DWORD *)(v6 + 4) == 0;
LABEL_12:
        *(_BYTE *)(v5 + 50) = 0;
        *(_WORD *)(v5 + 48) = *(_WORD *)(v10 + 24);
LABEL_13:
        *(_QWORD *)(v5 + 40) = v10;
        v19 = v10;
LABEL_14:
        if ( !v19 )
        {
LABEL_128:
          v21 = -1073741808;
          goto LABEL_138;
        }
        if ( !v11 && *(_WORD *)(v5 + 48) )
        {
          if ( v19 != v10 )
            InetDereferenceAf(v19);
          goto LABEL_128;
        }
        if ( v18 )
        {
          *(_QWORD *)(v5 + 32) = 0LL;
LABEL_18:
          v20 = *(_QWORD *)(v5 + 32);
          if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
          {
            v21 = -1073741305;
          }
          else
          {
            v21 = 0;
            if ( a3 )
              *(_DWORD *)(v7 + 20) |= 0x2000u;
          }
LABEL_21:
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
          while ( *(_DWORD *)(v7 + 8) )
            ;
          if ( v21 < 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_65;
          }
          v22 = *(_DWORD *)(v7 + 20);
          if ( (v22 & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v21 = -1073741256;
LABEL_66:
            UdpBindEndpointInspectComplete(v5, (unsigned int)v21);
            return;
          }
          if ( (v22 & 0x10000) != 0 && *(_WORD *)(v6 + 2) )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v21 = -1073741811;
            goto LABEL_66;
          }
          v23 = (unsigned __int16 *)(v7 + 128);
          *(_WORD *)(v7 + 132) = *(_WORD *)(v5 + 48);
          *(_QWORD *)(v7 + 104) = *(_QWORD *)(v5 + 40);
          v24 = *(_QWORD *)(v5 + 32);
          *(_QWORD *)(v7 + 96) = v24;
          *(_DWORD *)(v7 + 20) = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(32 * *(_BYTE *)(v5 + 50))) & 0x20;
          v25 = 0LL;
          v26 = *(_WORD *)(v6 + 2);
          *(_WORD *)(v7 + 128) = v26;
          if ( v24 )
            v25 = *(_QWORD *)(v24 + 16);
          *(_QWORD *)(v7 + 136) = v25;
          *(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 20) & 0xFFFFFFFD | (v26 != 0 ? 2 : 0);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( a5 || *(_QWORD *)(v7 + 232) )
          {
            CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                                 UdpCompartmentSet,
                                                 **(unsigned int **)(v7 + 72));
            v30 = InetAcquirePortFromReservation(
                    *CompartmentContext,
                    *(_QWORD *)(v7 + 48),
                    v7 + 128,
                    *(_WORD *)(v7 + 132),
                    *(_QWORD *)(v7 + 96),
                    v7 + 112,
                    1);
          }
          else
          {
            v27 = UdpCompartmentSet;
            v28 = **(_DWORD **)(v7 + 72);
            if ( v28 == 1 )
            {
              v29 = UdpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(UdpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v27, v28, 0LL);
              LOBYTE(v62) = a3;
              v29 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v27, v92[1], v62);
            }
            v30 = InetAcquirePort(
                    **(_QWORD **)(v29 + 32),
                    *(_QWORD *)(v7 + 48),
                    v7 + 128,
                    *(_WORD *)(v7 + 132),
                    *(_QWORD *)(v7 + 96),
                    v7 + 112,
                    1,
                    0);
          }
          v21 = v30;
          if ( v30 < 0 )
          {
            InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v30);
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
              goto LABEL_65;
            v64 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v99 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v65 = *(_DWORD *)(v7 + 20) & 0x20;
                if ( (*(_DWORD *)(v7 + 20) & 0x20) == 0 )
                  v14 = *(_WORD *)(*(_QWORD *)(v7 + 32) + 24LL);
                v66 = *v23;
                v67 = *(_QWORD *)(v7 + 96);
                v68 = *(_QWORD *)(v7 + 32);
                LOBYTE(v65) = (_DWORD)v65 != 0;
                v99 = 0LL;
                v98 = v7;
                InetFormatLocalSockAddrAtDispatchLevel(v68, v65, v67, v66);
                v69 = SOCKADDR_SIZE(v14);
                McTemplateK0qbr0qp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
                  (unsigned int)&v98,
                  v69,
                  v70,
                  v21,
                  v7);
              }
            }
            goto LABEL_179;
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
          while ( *(_DWORD *)(v7 + 8) )
            ;
          *(_DWORD *)(v7 + 20) |= 1u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v31 = *(_DWORD *)(v7 + 20);
          if ( (v31 & 0x10000) != 0 && (v31 & 2) == 0 )
          {
            v71 = *(_QWORD *)(v7 + 96);
            if ( v71 )
              v72 = *(_QWORD *)(v71 + 8);
            else
              LODWORD(v72) = 0;
            v21 = InetWakeAcquirePort(*v23, *(_QWORD *)(v7 + 32), *(_QWORD *)(v7 + 104), v72, (__int64)UdpWakePortPool);
            if ( v21 >= 0 )
              goto LABEL_38;
            v73 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v96 = 0LL;
              v97 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v74 = 23;
                v75 = *(_QWORD *)(v7 + 32);
                v76 = *(_DWORD *)(v7 + 20) & 0x20;
                if ( (*(_DWORD *)(v7 + 20) & 0x20) == 0 )
                  v74 = *(_WORD *)(v75 + 24);
                v77 = *v23;
                v78 = *(_QWORD *)(v7 + 96);
                v97 = 0LL;
                LOBYTE(v76) = (_DWORD)v76 != 0;
                v96 = v7;
                InetFormatLocalSockAddrAtDispatchLevel(v75, v76, v78, v77);
                v79 = SOCKADDR_SIZE(v74);
                McTemplateK0qbr0qp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
                  (unsigned int)&v96,
                  v79,
                  v80,
                  v21,
                  v7);
              }
            }
            KeLowerIrql(v73);
            v21 = -1073741670;
          }
          if ( v21 < 0 )
            goto LABEL_65;
LABEL_38:
          v32 = *(_QWORD *)(v7 + 64);
          if ( !v32 )
            goto LABEL_65;
          v33 = *(_WORD *)(v7 + 132);
          v89 = *(_QWORD *)(v7 + 96);
          QimInspectBindEndpoint(*(_QWORD *)(v7 + 64), v33, *v23);
          v21 = 0;
          if ( v33 )
          {
            v34 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v32,
                    v89,
                    v33,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    v5,
                    0LL);
            if ( !v34 )
            {
              if ( v33 == 23 )
                _InterlockedOr((volatile signed __int32 *)(v32 + 32), 8u);
              goto LABEL_43;
            }
          }
          else
          {
            v34 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v32,
                    v89,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    v5,
                    0LL);
            v35 = 0LL;
            if ( !v34 )
            {
              v34 = WfpAlepAuthorizePortByFamily(
                      (PKSPIN_LOCK)v32,
                      v89,
                      23,
                      0,
                      (__int64)UdpBindEndpointInspectComplete,
                      v5,
                      0LL);
              if ( !v34 )
              {
LABEL_43:
                if ( *(_DWORD *)(v32 + 24) == 17 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v32 + 36), 0x40u);
                  if ( !*(_QWORD *)(v32 + 544) )
                  {
                    memset(&v95, 0, sizeof(v95));
                    v36 = 384LL
                        * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                    v37 = (char *)endpointHandleTable + v36;
                    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v36 + 64), &v95);
                    v38 = 0;
                    if ( *((int *)v37 + 18) >= 0 )
                    {
                      v39 = v37 + 128;
                      do
                      {
                        while ( *v39 )
                          ;
                        ++v38;
                        v39 += 16;
                      }
                      while ( v38 <= *((_DWORD *)v37 + 18) );
                    }
                    if ( !_InterlockedCompareExchange64(
                            (volatile signed __int64 *)(v32 + 544),
                            *(_QWORD *)((char *)endpointHandleTable + v36 + 424),
                            0LL) )
                    {
                      *(_QWORD *)((char *)endpointHandleTable + v36 + 424) += *(unsigned int *)endpointHandleTable;
                      *(_QWORD *)(v32 + 536) = *(_QWORD *)(v32 + 544);
                      v40 = *(_QWORD *)(v32 + 536);
                      v41 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v36 + 384);
                      if ( !v40 )
                      {
                        v40 = -1LL;
                        *(_QWORD *)(v32 + 536) = -1LL;
                      }
                      if ( !RtlInsertEntryHashTable(v41, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v32 + 520), v40, 0LL) )
                      {
                        v81 = WfpReportSysErrorAsNtStatus(v42, "RtlCreateHashTable", 3221225495LL);
                        if ( v81 )
                          WfpReportError(v81, (int)"WfpHashtableInsert");
                      }
                      v43 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v36 + 384);
                      TableSize = v43->TableSize;
                      NumEntries = v43->NumEntries;
                      if ( NumEntries > 3 * TableSize )
                      {
                        while ( RtlExpandHashTable(v43) && NumEntries > 3 * v43->TableSize )
                          ;
                      }
                      else if ( NumEntries < TableSize )
                      {
                        while ( RtlContractHashTable(v43) && NumEntries < v43->TableSize )
                          ;
                      }
                      v90 = (volatile signed __int32 *)(v32 + 104);
                      v46 = *(_BYTE *)(v32 + 109);
                      do
                        v47 = *v90;
                      while ( (*v90 & 2) == 0
                           && ((v47 & 1) != 0 || !v46 && v47 >= 4)
                           && v47 != _InterlockedCompareExchange(v90, v47 + 4, v47) );
                      v5 = v94;
                    }
                    KeReleaseInStackQueuedSpinLock(&v95);
                  }
                }
                goto LABEL_61;
              }
            }
          }
          v21 = WfpReportSysErrorAsNtStatus(v35, "WfpAlepAuthorizePortByFamily", v34);
LABEL_61:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
          {
            v103[1] = 0LL;
            v103[0] = v7;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v103,
              v7,
              v32,
              9,
              v21 >= 0,
              v21);
          }
          if ( v21 >= 0 || (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
          {
LABEL_65:
            if ( v21 == 259 )
              return;
            goto LABEL_66;
          }
          v64 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v101 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v82 = *(_QWORD *)(v7 + 32);
              v83 = *(_DWORD *)(v7 + 20) & 0x20;
              if ( (*(_DWORD *)(v7 + 20) & 0x20) == 0 )
                v91 = *(_WORD *)(v82 + 24);
              v84 = *(unsigned __int16 *)(v7 + 128);
              v101 = 0LL;
              v85 = *(_QWORD *)(v7 + 96);
              LOBYTE(v83) = (_DWORD)v83 != 0;
              v100 = v7;
              InetFormatLocalSockAddrAtDispatchLevel(v82, v83, v85, v84);
              v86 = SOCKADDR_SIZE(v91);
              McTemplateK0qbr0qp(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)&v100,
                v86,
                v87,
                v21,
                v7);
            }
          }
LABEL_179:
          KeLowerIrql(v64);
          goto LABEL_65;
        }
        if ( v19 == v10 )
        {
          if ( *(_WORD *)v6 == 23 )
            v49 = *(_DWORD *)(v6 + 24);
          else
            v49 = 0;
          v50 = 8;
          v51 = (int)v11;
          if ( *(_WORD *)v6 != 23 )
            v50 = 4;
          LODWORD(v52) = v6 + v50;
          v53 = 0;
        }
        else
        {
          v57 = *(_WORD *)v6 == 23;
          v53 = *v11;
          if ( *(_WORD *)v6 != 23 )
            v17 = 16LL;
          v92[0] = *(_DWORD *)(v17 + v6);
          if ( v57 )
            v49 = *(_DWORD *)(v6 + 24);
          else
            v49 = 0;
          v52 = v92;
          v51 = 0;
        }
        v54 = InetFindAndReferenceLocalAddressAf(v19, v51, v53, (_DWORD)v52, v49);
        *(_QWORD *)(v5 + 32) = v54;
        if ( v54 )
          goto LABEL_18;
        v58 = *(_QWORD *)(v5 + 40);
        v21 = -1073741305;
        if ( !v58 )
        {
LABEL_139:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v59 = *(_WORD *)v6;
            v102[1] = 0LL;
            v102[0] = v7;
            v60 = SOCKADDR_SIZE(v59);
            McTemplateK0qbr0qp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)v102,
              v60,
              v6,
              v21,
              v7);
          }
          goto LABEL_21;
        }
        if ( v58 != v10 )
          InetDereferenceAf(v58);
LABEL_138:
        *(_QWORD *)(v5 + 40) = 0LL;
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

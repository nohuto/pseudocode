/*
 * XREFs of TcpCloseTcb @ 0x1C004CD18
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C004CCF0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C004E498 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0phqp @ 0x1C0138874 (McTemplateK0phqp.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpCloseTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // r12
  _QWORD *v7; // rax
  unsigned __int16 v8; // si
  char *v9; // r15
  unsigned int v10; // edi
  struct _KPROCESS *v11; // rbx
  void (__fastcall *v12)(_QWORD, __int64 *, __int64, _QWORD); // r13
  char **v13; // rcx
  char *v14; // r12
  PKSPIN_LOCK v15; // r15
  int v16; // eax
  __int64 result; // rax
  unsigned int *v18; // rcx
  unsigned __int16 v19; // cx
  PKSPIN_LOCK v20; // rdi
  unsigned int v21; // esi
  KSPIN_LOCK v22; // rsi
  __int64 *v23; // rax
  unsigned __int16 v24; // si
  __int64 v25; // rdi
  int v26; // eax
  unsigned __int16 v27; // cx
  __int64 v28; // rdi
  __int64 v29; // rdx
  unsigned int v30; // ecx
  KSPIN_LOCK v31; // rax
  ADDRESS_FAMILY v32; // r15
  KSPIN_LOCK v33; // r10
  ADDRESS_FAMILY v34; // di
  int v35; // ecx
  KSPIN_LOCK v36; // rdx
  bool v37; // bl
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rsi
  UCHAR v42; // al
  __int64 v43; // rdx
  int v44; // edi
  UCHAR v45; // al
  __int64 v46; // rdx
  __int64 *v47; // rdx
  int v48; // ecx
  __int64 v49; // r8
  int v50; // ecx
  signed __int64 v51; // r12
  _DWORD *v52; // rdx
  __int64 v53; // rcx
  signed __int64 v54; // r15
  __int64 v55; // rax
  unsigned __int16 v56; // dx
  int v57; // eax
  unsigned __int16 v58; // cx
  PERESOURCE *CompartmentContext; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v61; // r8
  unsigned __int16 **v62; // r8
  char v63; // [rsp+30h] [rbp-D8h]
  unsigned __int16 v64; // [rsp+68h] [rbp-A0h]
  unsigned int v65; // [rsp+6Ch] [rbp-9Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v67; // [rsp+90h] [rbp-78h] BYREF
  __int64 v68; // [rsp+98h] [rbp-70h]
  __int64 v69; // [rsp+A0h] [rbp-68h]
  int v70; // [rsp+A8h] [rbp-60h]
  unsigned __int16 *v71; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-50h]
  unsigned __int16 *v73; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v75; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-30h]
  _DWORD v77[14]; // [rsp+E0h] [rbp-28h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 29) | 0x40000000;
  v6 = v4;
  *((_DWORD *)SpinLock + 29) = v5;
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 63) = *a2;
    *((_QWORD *)SpinLock + 64) = a2[1];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v71 = 0LL;
      v72 = 0LL;
      if ( (byte_1C020ACB1 & 1) != 0 )
      {
        v31 = *((_QWORD *)SpinLock + 2);
        v32 = 23;
        v33 = v31;
        v34 = 23;
        v35 = v5 & 0x10;
        if ( !v35 )
        {
          v34 = *(_WORD *)(v31 + 24);
          v32 = v34;
          v33 = *((_QWORD *)SpinLock + 2);
        }
        v36 = *((_QWORD *)SpinLock + 3);
        v37 = v35 != 0;
        v38 = *(_DWORD *)(v36 + 8);
        v39 = *(_QWORD *)(v36 + 16);
        LOBYTE(v36) = v35 != 0;
        v40 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v33 + 24), v36, 1, v39, v38, SpinLock[57]);
        v72 = 0LL;
        v41 = v40;
        v71 = SpinLock;
        v42 = SOCKADDR_SIZE(v34);
        LOBYTE(v43) = v37;
        v44 = v42;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v43,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v45 = SOCKADDR_SIZE(v32);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)&v71,
          v45,
          v46,
          v44,
          v41,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( (SpinLock[60] & 2) == 0 )
  {
    if ( (SpinLock[321] & 2) != 0 )
      TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      TcpShutdownTcb((unsigned int *)SpinLock, 0xC0000241, 0, 0xEu);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v7 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  if ( v7 )
  {
    v8 = SpinLock[325];
    if ( v8 )
    {
      v9 = (char *)v7[2];
      v10 = 1549;
      v11 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 84);
      v12 = (void (__fastcall *)(_QWORD, __int64 *, __int64, _QWORD))qword_1C020AA80;
      LOWORD(v65) = SpinLock[57];
      v64 = SpinLock[56];
      v13 = *(char ***)(*v7 + 16LL);
      v67 = 0LL;
      v68 = 0LL;
      v69 = 0LL;
      v14 = *v13;
      v70 = 0;
      memset(v77, 0, 0x34uLL);
      if ( qword_1C020AA80 )
      {
        if ( v8 == 2 )
        {
          if ( v11 )
            LODWORD(v67) = (unsigned int)PsGetProcessId(v11);
          v47 = &v67;
          v48 = *(_DWORD *)v14;
          v49 = 28LL;
          HIDWORD(v67) = 0;
          v70 = 0;
          HIDWORD(v69) = 0;
          WORD1(v69) = v64;
          HIDWORD(v68) = v48;
          v50 = *(_DWORD *)v9;
          LOWORD(v69) = v65;
          LODWORD(v68) = v50;
        }
        else
        {
          if ( dword_1C020A730 == 6 )
            v10 = 1565;
          if ( v11 )
            v77[0] = (unsigned int)PsGetProcessId(v11);
          v77[1] = 0;
          v51 = v14 - (char *)&v77[6];
          v52 = &v77[6];
          v53 = 4LL;
          v54 = v9 - (char *)&v77[6];
          do
          {
            *v52 = *(_DWORD *)((char *)v52 + v51);
            *(v52 - 4) = *(_DWORD *)((char *)v52 + v54);
            ++v52;
            --v53;
          }
          while ( v53 );
          v49 = 52LL;
          v77[12] = 0;
          v47 = (__int64 *)v77;
          v77[11] = 0;
          HIWORD(v77[10]) = v64;
          LOWORD(v77[10]) = v65;
        }
        v12(v10, v47, v49, 0LL);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 268);
  v15 = (PKSPIN_LOCK)(SpinLock + 268);
  *((_QWORD *)SpinLock + 67) = 0LL;
  v16 = *((_DWORD *)SpinLock + 29);
  if ( (v16 & 1) != 0 )
  {
    v18 = (unsigned int *)*((_QWORD *)SpinLock + 115);
    if ( v18 )
    {
      if ( (v16 & 2) == 0
        || (v55 = InetGetCompartmentContext(TcpCompartmentSet, *v18),
            v56 = __ROR2__(SpinLock[56], 8),
            v57 = *(_DWORD *)(*(_QWORD *)v55 + 148LL),
            (v58 = __ROR2__(v57, 8)) != 0)
        && v56 >= v58
        && v56 <= (unsigned __int16)(v58 + HIWORD(v57) - 1) )
      {
        v19 = SpinLock[56];
        if ( !v19 )
          goto LABEL_11;
        v20 = TcpCompartmentSet;
        v21 = **((_DWORD **)SpinLock + 115);
        if ( v21 == 1 )
        {
          v22 = TcpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(TcpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
          LOBYTE(v61) = v64;
          v22 = CompartmentUnderLock;
          RtlReleaseScalableReadLock(v20, v65, v61);
          v19 = SpinLock[56];
        }
        v23 = *(__int64 **)(v22 + 32);
        v24 = __ROR2__(v19, 8);
        v25 = *v23;
        memset(&LockHandle, 0, sizeof(LockHandle));
        v26 = *(_DWORD *)(v25 + 148);
        v27 = __ROR2__(v26, 8);
        if ( !v27 || v24 < v27 || v24 > (unsigned __int16)(v27 + HIWORD(v26) - 1) )
        {
          v28 = *(_QWORD *)(v25 + 8 * ((unsigned __int64)v24 >> 8) + 224);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v28, &LockHandle);
          while ( *(_DWORD *)(v28 + 8) )
            ;
          v29 = *(_QWORD *)(v28 + 24);
          v30 = *(_DWORD *)(v29 + 24LL * (unsigned __int8)v24) & 0x1F | (32
                                                                       * ((*(_DWORD *)(v29 + 24LL * (unsigned __int8)v24) >> 5)
                                                                        - 1));
          *(_DWORD *)(v29 + 24LL * (unsigned __int8)v24) = v30;
          if ( v30 < 0x20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v28 + 24), 0);
            *(_QWORD *)(v28 + 24) = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (SpinLock[321] & 0x200) == 0 )
        {
          goto LABEL_11;
        }
        v75 = 0LL;
        v76 = 0LL;
        if ( byte_1C020ACB5 >= 0 )
          goto LABEL_11;
        v62 = &v75;
        v63 = 1;
        v76 = 0LL;
        v75 = SpinLock;
      }
      else
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                             TcpCompartmentSet,
                                             **((unsigned int **)SpinLock + 115));
        InetReleasePort(*CompartmentContext);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (SpinLock[321] & 0x200) == 0 )
        {
          goto LABEL_11;
        }
        v73 = 0LL;
        v74 = 0LL;
        if ( byte_1C020ACB5 >= 0 )
          goto LABEL_11;
        v62 = &v73;
        v63 = 0;
        v74 = 0LL;
        v73 = SpinLock;
      }
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v62,
        (_DWORD)SpinLock,
        __ROR2__(SpinLock[56], 8),
        v63,
        0);
    }
  }
LABEL_11:
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v15);
    }
    else
    {
      *v15 = 0LL;
      return TcpCleanupTcbWorkQueueRoutine(v15);
    }
  }
  return result;
}

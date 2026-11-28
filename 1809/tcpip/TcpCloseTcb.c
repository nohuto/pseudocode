/*
 * XREFs of TcpCloseTcb @ 0x1C003D408
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpAbortTcb @ 0x1C003CA18 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003D3E0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C003C7C4 (TcpRemoveTcbTuple.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0139188 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpCloseTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // r10d
  KIRQL v6; // r12
  KSPIN_LOCK v7; // rax
  ADDRESS_FAMILY v8; // r15
  KSPIN_LOCK v9; // rcx
  ADDRESS_FAMILY v10; // bx
  int v11; // r10d
  KSPIN_LOCK v12; // rdx
  bool v13; // di
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rsi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  _QWORD *v22; // rax
  unsigned __int16 v23; // dx
  char *v24; // rdi
  unsigned int v25; // ebx
  void (__fastcall *v26)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  unsigned __int16 v27; // r12
  unsigned __int16 v28; // r13
  char *v29; // rsi
  struct _KPROCESS *v30; // rcx
  int v31; // ecx
  _DWORD *v32; // rdx
  __int64 v33; // r8
  signed __int64 v34; // rsi
  _DWORD *v35; // rdx
  __int64 v36; // rcx
  signed __int64 v37; // rdi
  __int64 result; // rax
  PKSPIN_LOCK v39; // r15
  int v40; // eax
  unsigned int *v41; // rcx
  __int64 v42; // rax
  unsigned __int16 v43; // dx
  int v44; // eax
  unsigned __int16 v45; // cx
  PERESOURCE *CompartmentContext; // rax
  _QWORD *v47; // r8
  unsigned __int16 v48; // cx
  PKSPIN_LOCK v49; // rdi
  unsigned int v50; // esi
  KSPIN_LOCK v51; // rsi
  __int64 CompartmentUnderLock; // rax
  __int64 v53; // r8
  __int64 *v54; // rax
  unsigned __int16 v55; // si
  __int64 v56; // rdi
  int v57; // eax
  unsigned __int16 v58; // cx
  __int64 v59; // rdi
  __int64 v60; // rdx
  unsigned int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rcx
  char v64; // [rsp+30h] [rbp-D8h]
  char v65; // [rsp+68h] [rbp-A0h]
  unsigned int v66; // [rsp+6Ch] [rbp-9Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v68[24]; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v69[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v70; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v71; // [rsp+BAh] [rbp-4Eh]
  __int64 v72; // [rsp+BCh] [rbp-4Ch]
  _QWORD v73[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v74[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v75[2]; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD v76[6]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v77[16]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int16 v78; // [rsp+120h] [rbp+18h]
  unsigned __int16 v79; // [rsp+122h] [rbp+1Ah]
  __int64 v80; // [rsp+124h] [rbp+1Ch]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 29) | 0x40000000;
  v6 = v4;
  *((_DWORD *)SpinLock + 29) = v5;
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 69) = *a2;
    *((_QWORD *)SpinLock + 70) = a2[1];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F31 & 1) != 0 )
    {
      v7 = *((_QWORD *)SpinLock + 2);
      v8 = 23;
      v9 = v7;
      v10 = 23;
      v11 = v5 & 0x10;
      if ( !v11 )
      {
        v10 = *(_WORD *)(v7 + 24);
        v8 = v10;
        v9 = *((_QWORD *)SpinLock + 2);
      }
      v12 = *((_QWORD *)SpinLock + 3);
      v13 = v11 != 0;
      v14 = *(_DWORD *)(v12 + 8);
      v15 = *(_QWORD *)(v12 + 16);
      LOBYTE(v12) = v11 != 0;
      v16 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v9 + 24), v12, 1, v15, v14, SpinLock[57]);
      v73[0] = SpinLock;
      v73[1] = 0LL;
      v17 = SOCKADDR_SIZE(v10);
      LOBYTE(v18) = v13;
      v19 = v17;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v18, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v20 = SOCKADDR_SIZE(v8);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CLOSE_TCB_REQUEST,
        (unsigned int)v73,
        v20,
        v21,
        v19,
        v16,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  if ( (SpinLock[60] & 2) == 0 )
  {
    if ( (SpinLock[345] & 2) != 0 )
      TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      TcpShutdownTcb(SpinLock, -1073741247, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v22 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  if ( v22 )
  {
    v23 = SpinLock[349];
    if ( v23 )
    {
      v24 = (char *)v22[2];
      v25 = 1549;
      v26 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0206D20;
      v27 = SpinLock[57];
      v28 = SpinLock[56];
      v29 = **(char ***)(*v22 + 16LL);
      v30 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
      if ( qword_1C0206D20 )
      {
        if ( v23 == 2 )
        {
          if ( v30 )
            v69[0] = (unsigned int)PsGetProcessId(v30);
          else
            v69[0] = 0;
          v31 = *(_DWORD *)v29;
          v32 = v69;
          v69[1] = 0;
          v71 = v28;
          v69[3] = v31;
          v69[2] = *(_DWORD *)v24;
          v33 = 28LL;
          v70 = v27;
          v72 = 0LL;
        }
        else
        {
          if ( dword_1C02069D0 == 6 )
            v25 = 1565;
          if ( v30 )
            v76[0] = (unsigned int)PsGetProcessId(v30);
          else
            v76[0] = 0;
          v76[1] = 0;
          v34 = v29 - v77;
          v35 = v77;
          v36 = 4LL;
          v37 = v24 - v77;
          do
          {
            *v35 = *(_DWORD *)((char *)v35 + v34);
            *(v35 - 4) = *(_DWORD *)((char *)v35 + v37);
            ++v35;
            --v36;
          }
          while ( v36 );
          v79 = v28;
          v33 = 52LL;
          v78 = v27;
          v80 = 0LL;
          v32 = v76;
        }
        v26(v25, v32, v33, 0LL);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 292);
  v39 = (PKSPIN_LOCK)(SpinLock + 292);
  *((_QWORD *)SpinLock + 73) = 0LL;
  v40 = *((_DWORD *)SpinLock + 29);
  if ( (v40 & 1) != 0 )
  {
    v41 = (unsigned int *)*((_QWORD *)SpinLock + 120);
    if ( v41 )
    {
      if ( (v40 & 2) == 0
        || (v42 = InetGetCompartmentContext(TcpCompartmentSet, *v41),
            v43 = __ROR2__(SpinLock[56], 8),
            v44 = *(_DWORD *)(*(_QWORD *)v42 + 148LL),
            (v45 = __ROR2__(v44, 8)) != 0)
        && v43 >= v45
        && v43 <= (unsigned __int16)(v45 + HIWORD(v44) - 1) )
      {
        v48 = SpinLock[56];
        if ( !v48 )
          goto LABEL_63;
        v49 = TcpCompartmentSet;
        v50 = **((_DWORD **)SpinLock + 120);
        if ( v50 == 1 )
        {
          v51 = TcpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(TcpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v49, v50, 0LL);
          LOBYTE(v53) = v65;
          v51 = CompartmentUnderLock;
          RtlReleaseScalableReadLock(v49, v66, v53);
          v48 = SpinLock[56];
        }
        v54 = *(__int64 **)(v51 + 32);
        v55 = __ROR2__(v48, 8);
        v56 = *v54;
        v57 = *(_DWORD *)(*v54 + 148);
        v58 = __ROR2__(v57, 8);
        if ( !v58 || v55 < v58 || v55 > (unsigned __int16)(v58 + HIWORD(v57) - 1) )
        {
          v59 = *(_QWORD *)(v56 + 8 * ((unsigned __int64)v55 >> 8) + 224);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v59, &LockHandle);
          while ( *(_DWORD *)(v59 + 8) )
            ;
          v60 = *(_QWORD *)(v59 + 24);
          v61 = *(_DWORD *)(v60 + 24LL * (unsigned __int8)v55) & 0x1F | (32
                                                                       * ((*(_DWORD *)(v60 + 24LL * (unsigned __int8)v55) >> 5)
                                                                        - 1));
          *(_DWORD *)(v60 + 24LL * (unsigned __int8)v55) = v61;
          if ( v61 < 0x20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v59 + 24), 0);
            *(_QWORD *)(v59 + 24) = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (SpinLock[345] & 0x200) == 0
          || byte_1C0206F35 >= 0 )
        {
          goto LABEL_63;
        }
        v75[1] = 0LL;
        v47 = v75;
        v75[0] = SpinLock;
        v64 = 1;
      }
      else
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                             TcpCompartmentSet,
                                             **((unsigned int **)SpinLock + 120));
        InetReleasePort(*CompartmentContext);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (SpinLock[345] & 0x200) == 0
          || byte_1C0206F35 >= 0 )
        {
          goto LABEL_63;
        }
        v74[1] = 0LL;
        v47 = v74;
        v74[0] = SpinLock;
        v64 = 0;
      }
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v47,
        (_DWORD)SpinLock,
        __ROR2__(SpinLock[56], 8),
        v64,
        0);
    }
  }
LABEL_63:
  if ( (SpinLock[61] & 0x2000) != 0 )
  {
    v62 = TcpGetAndWriteLockPartition(*((_QWORD *)SpinLock + 7), v68);
    TcpRemoveTcbTuple((__int64)SpinLock, v62);
    AleReleaseEndpointLock(v63, v68);
  }
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v39);
    }
    else
    {
      *v39 = 0LL;
      return TcpCleanupTcbWorkQueueRoutine(v39);
    }
  }
  return result;
}

/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C004C4C8
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C004C3F0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     InetInspectSocketPropertyValue @ 0x1C00420F4 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0042B80 (InetInspectSocketOption.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetResolveSetSockOptSs @ 0x1C0048D70 (InetResolveSetSockOptSs.c)
 *     TcpSetSioLevelOption @ 0x1C004B694 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C004B948 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C004BA90 (TcpSetSoLevelOption.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C009B680 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C009B6BC (TcpDereferenceEndpoint.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00D5090 (TcpPortReservationWorkQueueRoutine.c)
 *     InetInspectFirewallSystemPort @ 0x1C00DAE80 (InetInspectFirewallSystemPort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqpq @ 0x1C01366D4 (McTemplateK0pqpq.c)
 *     TcpEndpointSoAccessCheck @ 0x1C0144C84 (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0144D80 (TcpHandleSockOptSioWakeEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C016B748 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016B8B0 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01BC950 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        void *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  KIRQL v12; // r15
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int16 v16; // r8
  int v17; // eax
  KSPIN_LOCK v18; // rdx
  int v19; // edi
  int *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // r15
  KSPIN_LOCK v23; // rdi
  KSPIN_LOCK v24; // r14
  __int64 v25; // rax
  int v26; // r14d
  __int64 v27; // r8
  __int64 v28; // rcx
  int v29; // eax
  KIRQL v30; // dl
  KSPIN_LOCK *v31; // rcx
  PKSPIN_LOCK v33; // rdi
  unsigned int v34; // r13d
  KSPIN_LOCK v35; // r14
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 CompartmentUnderLock; // rax
  __int64 v40; // r8
  __int64 v41; // r13
  int v42; // edx
  _QWORD *v43; // r15
  KIRQL v44; // bl
  __int64 v45; // rcx
  int v46; // eax
  KSPIN_LOCK v47; // r8
  char v48; // r14
  KSPIN_LOCK v49; // rcx
  int v50; // eax
  int v51; // eax
  int v52; // ecx
  KIRQL v53; // al
  _QWORD *v54; // rdx
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  char v56; // [rsp+51h] [rbp-AFh]
  unsigned int v58; // [rsp+58h] [rbp-A8h]
  int v59; // [rsp+5Ch] [rbp-A4h]
  __int64 v62; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v63; // [rsp+80h] [rbp-80h]
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v66; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v67[20]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v68[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v69[4]; // [rsp+150h] [rbp+50h] BYREF

  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v12 = NewIrql;
  if ( a4 == 6 )
  {
    v29 = TcpSetTcpLevelOption((_BYTE *)(SpinLock + 144), a5, (char *)Source2, a7, 0LL);
    goto LABEL_53;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
      if ( a7 >= 4 )
      {
        if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
        {
          v19 = 0;
          *(_BYTE *)(SpinLock + 179) = *(_BYTE *)(SpinLock + 179) & 0xDF | (*(_DWORD *)Source2 != 0 ? 0x20 : 0);
          goto LABEL_54;
        }
        goto LABEL_142;
      }
LABEL_141:
      v19 = -1073741306;
      goto LABEL_54;
    }
    if ( a5 == 12295 )
    {
      if ( a7 )
      {
        if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
        {
          if ( *(char *)(SpinLock + 179) < 0
            || (*(_BYTE *)(SpinLock + 178) & 0x20) != 0
            || (*(_BYTE *)(SpinLock + 181) & 0x10) != 0 )
          {
            v19 = 0;
          }
          else
          {
            v33 = TcpCompartmentSet;
            v34 = **(_DWORD **)(SpinLock + 80);
            if ( v34 == 1 )
            {
              v35 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v33, v34, 0LL);
              LOBYTE(v40) = v56;
              v35 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v33, v58, v40);
            }
            v19 = 0;
            if ( *(_WORD *)(**(_QWORD **)(v35 + 32) + 148LL) )
              *(_BYTE *)(SpinLock + 181) = *(_BYTE *)(SpinLock + 181) & 0xF7 | (*(_BYTE *)Source2 != 0 ? 8 : 0);
          }
          goto LABEL_54;
        }
        goto LABEL_142;
      }
      goto LABEL_141;
    }
    v29 = TcpSetSoLevelOption((_BYTE *)(SpinLock + 144), a5, (char *)Source2, a7, 0LL);
LABEL_53:
    v19 = v29;
LABEL_54:
    v30 = v12;
LABEL_55:
    v31 = (KSPIN_LOCK *)SpinLock;
LABEL_56:
    KeReleaseSpinLock(v31, v30);
    return (unsigned int)v19;
  }
  if ( a4 != 65532 )
  {
    if ( a4 != 41 || a5 != 27 )
      goto LABEL_22;
    if ( a7 >= 4 )
    {
      if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
      {
        *(_BYTE *)(SpinLock + 178) = *(_BYTE *)(SpinLock + 178) & 0xFE | (*(_DWORD *)Source2 != 0);
        v19 = 0;
        goto LABEL_54;
      }
LABEL_142:
      v19 = -1073741256;
      goto LABEL_54;
    }
    goto LABEL_141;
  }
  if ( a5 == -1744830164 )
    goto LABEL_58;
  if ( a5 + 1744830460 <= 0x10 )
  {
    v13 = 77825;
    if ( _bittest(&v13, a5 + 1744830460) )
      goto LABEL_58;
  }
  if ( a5 == -1744830446 )
    goto LABEL_132;
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_58:
    if ( a5 != -1744830446 )
    {
      if ( a5 != -1744830444 )
        goto LABEL_60;
      v19 = -1073741637;
LABEL_136:
      if ( v19 < 0 )
        goto LABEL_54;
LABEL_60:
      v19 = TcpSetSioLevelOption(SpinLock + 144, a5, (char *)Source2, a7, (__int64)a8, a9, 0LL);
      if ( v19 >= 0 && a5 == -1744830446 && (*(_BYTE *)(SpinLock + 180) & 8) != 0 )
      {
        v69[0] = (unsigned int)PsGetProcessId(*(PEPROCESS *)(SpinLock + 32));
        v19 = NetioNcmNotificationChannelContextRequest(v69, 0LL, 2LL);
        if ( v19 < 0 )
          *(_BYTE *)(SpinLock + 180) &= ~8u;
      }
      goto LABEL_54;
    }
LABEL_132:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    v51 = TcpEndpointSoAccessCheck(*(PEPROCESS *)(SpinLock + 32));
    v52 = 0;
    if ( v51 < 0 )
      v52 = -1073741790;
    v19 = v52;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    goto LABEL_136;
  }
  switch ( a5 )
  {
    case 0x98000013:
      LOBYTE(v41) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v19 = ObReferenceObjectByHandle(*((HANDLE *)Source2 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v19 >= 0 )
          {
            v43 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v41 = v43[3];
              v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
              v19 = NetioNrtAssociateContext(SpinLock, 0LL, v41, SpinLock + 264);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v44);
            }
            else
            {
              v19 = -1073741816;
            }
            ObfDereferenceObject(v43);
          }
        }
        else
        {
          v19 = -1073741637;
        }
      }
      else
      {
        v19 = -1073741306;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F39 < 0 )
      {
        v68[1] = 0LL;
        v68[0] = SpinLock;
        McTemplateK0pqpq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v42, (unsigned int)v68, SpinLock, 0, v41, v19);
      }
      return (unsigned int)v19;
    case 0x8800000B:
    case 0x8800001A:
      v31 = (KSPIN_LOCK *)SpinLock;
      if ( *(_QWORD *)(SpinLock + 72) )
      {
        _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
        v49 = *(_QWORD *)(SpinLock + 72);
        if ( a5 == -2013265909 )
          v50 = QimInspectSetQoS(v49, Source2, a7);
        else
          v50 = QimInspectAssociateQoS(v49, Source2, a7);
        v19 = v50;
        TcpDereferenceEndpoint(SpinLock);
        return (unsigned int)v19;
      }
      v19 = -1073741808;
      goto LABEL_127;
    case 0x98000022:
      v29 = InetInspectFirewallSystemPort(*(_QWORD *)(SpinLock + 72), Source2, a7);
      goto LABEL_53;
  }
  if ( a5 + 1744830264 <= 0x1F && (v14 = -2143289315, _bittest(&v14, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    return (unsigned int)InetInspectSocketOption(
                           SpinLock,
                           *(KSPIN_LOCK **)(SpinLock + 72),
                           a5,
                           (__int64)Source2,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    v45 = *(_QWORD *)(SpinLock + 72);
    v19 = 0;
    if ( v45 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle(v45);
      if ( a10 )
        *a10 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v19;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    v37 = FsbAllocate(TcpEndpointWorkQueueContextPool);
    v38 = v37;
    v31 = (KSPIN_LOCK *)SpinLock;
    if ( v37 )
    {
      *(_QWORD *)(v37 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      *(_QWORD *)(v38 + 16) = a2;
      *(_QWORD *)(v38 + 24) = a3;
      *(_QWORD *)(v38 + 48) = a7;
      *(_QWORD *)(v38 + 64) = a9;
      *(_DWORD *)(v38 + 32) = a5;
      *(_QWORD *)(v38 + 40) = Source2;
      *(_QWORD *)(v38 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v38);
      }
      else
      {
        *(_QWORD *)v38 = 0LL;
        TcpPortReservationWorkQueueRoutine(v38);
      }
      return 259;
    }
    v19 = -1073741801;
LABEL_127:
    v30 = NewIrql;
    goto LABEL_56;
  }
  switch ( a5 )
  {
    case 0x580000D2u:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( a9 )
      {
        v19 = 0;
        *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( a10 )
          *a10 = 1LL;
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v19;
    case 0x980000E8:
      v46 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
      v30 = NewIrql;
      v19 = v46;
      goto LABEL_55;
    case 0x980000E9:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      v47 = *(_QWORD *)(SpinLock + 24);
      if ( *(_WORD *)(v47 + 24) != 23 || (v48 = 1, (*(_BYTE *)(SpinLock + 178) & 1) != 0) )
        v48 = 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v47,
                             *(_QWORD *)(SpinLock + 96),
                             *(_QWORD *)(SpinLock + 80),
                             v48,
                             (__int64)TcpWakePortPool);
  }
LABEL_22:
  v15 = *(_QWORD *)(SpinLock + 24);
  if ( (*(_DWORD *)(SpinLock + 12) & 1) != 0 )
  {
    v16 = *(_WORD *)(SpinLock + 104);
  }
  else
  {
    v16 = *(_WORD *)(v15 + 24);
    if ( v16 == 23 && (*(_BYTE *)(SpinLock + 178) & 1) == 0 )
      v16 = 0;
  }
  v17 = InetResolveSetSockOptSs(
          (_QWORD *)(SpinLock + 184),
          v15,
          (__int64)&TcpInetTransport,
          v16,
          (*(_DWORD *)(SpinLock + 12) & 8) != 0,
          a4,
          &v62,
          &v65,
          &v66);
  v18 = 0LL;
  v19 = v17;
  if ( v17 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
  {
    v19 = InetInspectSocketPropertyValue(*(_QWORD *)(SpinLock + 72), (int *)Source2, a7);
    v18 = 0LL;
  }
  v20 = *(int **)(SpinLock + 80);
  if ( v20 )
  {
    v59 = *v20;
    if ( v62 == *(_QWORD *)(SpinLock + 24) )
      v18 = *(_QWORD *)(SpinLock + 80);
  }
  else
  {
    v59 = 1;
  }
  v63 = v18;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  if ( v19 >= 0 )
  {
    v21 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
    v22 = v21;
    if ( !v21 )
      return (unsigned int)-1073741801;
    v21[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
    v21[2] = a2;
    v21[3] = a3;
    v23 = *(_QWORD *)(SpinLock + 88);
    v24 = *(_QWORD *)(SpinLock + 72);
    memset(v67, 0, 0x98uLL);
    v67[0] = *(_QWORD *)(v62 + 40);
    v67[2] = v63;
    LODWORD(v67[3]) = v59;
    if ( v23 )
      v67[4] = *(_QWORD *)(v23 + 8);
    else
      v67[4] = 0LL;
    v67[1] = 0LL;
    v67[6] = v65;
    v67[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v67[7] = __PAIR64__(a5, a4);
    LODWORD(v67[9]) = a7;
    LODWORD(v67[11]) = a9;
    v25 = *(_QWORD *)(v62 + 48);
    v67[10] = a8;
    v67[12] = v22;
    v67[8] = Source2;
    v67[15] = v24;
    v26 = (*(__int64 (__fastcall **)(_QWORD *))(v25 + 264))(v67);
    if ( v26 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v67[11]);
      if ( v66 )
        *v66 = v67[14];
    }
    v19 = v26;
    if ( v26 != 259 )
    {
      if ( v26 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v53 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *(_BYTE *)(SpinLock + 179) |= 2u;
        *(_BYTE *)(SpinLock + 179) = (*(_BYTE *)Source2 < 2u) | *(_BYTE *)(SpinLock + 179) & 0xFE;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v53);
      }
      if ( a10 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v22[2])(v22[3], (unsigned int)v26, *a10);
        v28 = v22[1];
        if ( !*(_DWORD *)(v28 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 8), 0xFFFFFFFF) == 1 )
        {
          v54 = (_QWORD *)(v28 + 120);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v54);
          }
          else
          {
            *v54 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v28 + 120), (__int64)v54, v27);
          }
        }
        FsbFree(v22);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v22, (unsigned int)v26, 0LL);
      }
      return 259;
    }
  }
  return (unsigned int)v19;
}

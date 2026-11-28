/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C0009B08
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009A30 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C0008994 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0008F70 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00090B8 (TcpSetSoLevelOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C0040B58 (InetInspectSocketPropertyValue.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007CB10 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C007FE60 (TcpDereferenceEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     WfpAleProcessSocketOption @ 0x1C00A3F18 (WfpAleProcessSocketOption.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C62A0 (TcpPortReservationWorkQueueRoutine.c)
 *     InetInspectFirewallSystemPort @ 0x1C00CCB04 (InetInspectFirewallSystemPort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqpq @ 0x1C013927C (McTemplateK0pqpq.c)
 *     TcpEndpointSoAccessCheck @ 0x1C0146FE8 (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C01470F4 (TcpHandleSockOptSioWakeEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D8A8 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01C0610 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        void *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  KIRQL v12; // r12
  int v13; // eax
  int v14; // edi
  KIRQL v15; // dl
  KSPIN_LOCK *v16; // rcx
  int v18; // ecx
  int v19; // ecx
  KSPIN_LOCK *v20; // r15
  int v21; // eax
  PKSPIN_LOCK v22; // rdi
  unsigned int v23; // r15d
  KSPIN_LOCK v24; // r14
  KSPIN_LOCK v25; // rax
  __int16 v26; // dx
  __int64 v27; // r15
  int v28; // ecx
  bool v29; // dl
  PKSPIN_LOCK v30; // rdx
  KSPIN_LOCK *v31; // rcx
  KSPIN_LOCK v32; // r15
  __int64 v33; // rax
  int v34; // eax
  KSPIN_LOCK v35; // rdx
  int *v36; // rax
  KSPIN_LOCK v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // r15
  KSPIN_LOCK v41; // rdi
  KSPIN_LOCK v42; // r14
  __int64 v43; // rax
  int v44; // r14d
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdi
  __int64 CompartmentUnderLock; // rax
  __int64 v49; // r8
  char v50; // bl
  int v51; // edx
  _QWORD *v52; // r15
  __int64 v53; // rdi
  KIRQL v54; // bl
  int v55; // eax
  KSPIN_LOCK v56; // r8
  char v57; // r14
  KSPIN_LOCK v58; // rcx
  int v59; // eax
  struct _KPROCESS *v60; // rcx
  __int64 v61; // rax
  KIRQL v62; // al
  _QWORD *v63; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  char v65; // [rsp+41h] [rbp-BFh]
  KSPIN_LOCK v67; // [rsp+48h] [rbp-B8h]
  KSPIN_LOCK *v68; // [rsp+50h] [rbp-B0h]
  int v69; // [rsp+50h] [rbp-B0h]
  unsigned int v70; // [rsp+58h] [rbp-A8h]
  PKSPIN_LOCK v71; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK *v72; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK v73; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v74; // [rsp+70h] [rbp-90h]
  char v75; // [rsp+70h] [rbp-90h]
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  __int64 v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v80; // [rsp+A8h] [rbp-58h]
  _QWORD v81[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v82[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v83[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v84[2]; // [rsp+170h] [rbp+70h] BYREF

  v78 = a3;
  v77 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = NewIrql;
  if ( a4 == 6 )
  {
    v13 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 152, a5, (char *)Source2, a7, 0LL);
    goto LABEL_6;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 12293 )
    {
      if ( a5 != 12295 )
      {
        v13 = TcpSetSoLevelOption((_BYTE *)SpinLock + 152, a5, (char *)Source2, a7, 0LL);
LABEL_6:
        v14 = v13;
LABEL_7:
        v15 = v12;
LABEL_8:
        v16 = SpinLock;
LABEL_9:
        KeReleaseSpinLock(v16, v15);
        return (unsigned int)v14;
      }
      if ( a7 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          if ( *((char *)SpinLock + 187) < 0
            || (*((_BYTE *)SpinLock + 186) & 0x20) != 0
            || (*((_BYTE *)SpinLock + 189) & 0x10) != 0 )
          {
            v14 = 0;
          }
          else
          {
            v22 = TcpCompartmentSet;
            v23 = *(_DWORD *)SpinLock[10];
            if ( v23 == 1 )
            {
              v24 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v22, v23, 0LL);
              LOBYTE(v49) = v65;
              v24 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v22, v70, v49);
            }
            v14 = 0;
            if ( *(_WORD *)(**(_QWORD **)(v24 + 32) + 148LL) )
              *((_BYTE *)SpinLock + 189) = *((_BYTE *)SpinLock + 189) & 0xF7 | (*(_BYTE *)Source2 != 0 ? 8 : 0);
          }
          goto LABEL_7;
        }
        goto LABEL_160;
      }
LABEL_159:
      v14 = -1073741306;
      goto LABEL_7;
    }
    if ( a7 < 4 )
      goto LABEL_159;
    if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
    {
      v14 = 0;
      *((_BYTE *)SpinLock + 187) = *((_BYTE *)SpinLock + 187) & 0xDF | (*(_DWORD *)Source2 != 0 ? 0x20 : 0);
      goto LABEL_7;
    }
LABEL_160:
    v14 = -1073741256;
    goto LABEL_7;
  }
  if ( a4 != 65532 )
  {
    if ( a5 == 27 && a4 == 41 )
    {
      if ( a7 < 4 )
        goto LABEL_159;
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        *((_BYTE *)SpinLock + 186) = *((_BYTE *)SpinLock + 186) & 0xFE | (*(_DWORD *)Source2 != 0);
        v14 = 0;
        goto LABEL_7;
      }
      goto LABEL_160;
    }
    goto LABEL_53;
  }
  if ( a5 == -1744830164 )
    goto LABEL_36;
  if ( a5 + 1744830460 <= 0x10 )
  {
    v18 = 77825;
    if ( _bittest(&v18, a5 + 1744830460) )
      goto LABEL_36;
  }
  if ( a5 == -1744830446 )
    goto LABEL_150;
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_36:
    if ( a5 != -1744830446 )
    {
      if ( a5 != -1744830444 )
        goto LABEL_38;
      v14 = -1073741637;
LABEL_154:
      if ( v14 < 0 )
        goto LABEL_7;
LABEL_38:
      v14 = TcpSetSioLevelOption((__int64)(SpinLock + 19), a5, (char *)Source2, a7, (__int64)a8, a9, 0LL);
      if ( v14 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 188) & 8) != 0 )
      {
        v60 = (struct _KPROCESS *)SpinLock[4];
        v82[0] = 0LL;
        v82[1] = 0LL;
        LODWORD(v82[0]) = (unsigned int)PsGetProcessId(v60);
        v14 = NetioNcmNotificationChannelContextRequest(v82, 0LL, 2LL);
        if ( v14 < 0 )
          *((_BYTE *)SpinLock + 188) &= ~8u;
      }
      goto LABEL_7;
    }
LABEL_150:
    KeReleaseSpinLock(SpinLock, NewIrql);
    v14 = 0;
    if ( (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]) < 0 )
      v14 = -1073741790;
    v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_154;
  }
  switch ( a5 )
  {
    case 0x98000013:
      v50 = 0;
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v14 = ObReferenceObjectByHandle(*((HANDLE *)Source2 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v14 >= 0 )
          {
            v52 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v53 = v52[3];
              v75 = v53;
              v54 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              v14 = NetioNrtAssociateContext(SpinLock, 0LL, v53, SpinLock + 34);
              KeReleaseSpinLock(SpinLock, v54);
              v50 = v75;
            }
            else
            {
              v14 = -1073741816;
            }
            ObfDereferenceObject(v52);
          }
        }
        else
        {
          v14 = -1073741637;
        }
      }
      else
      {
        v14 = -1073741306;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC99 < 0 )
      {
        v83[1] = 0LL;
        v83[0] = SpinLock;
        McTemplateK0pqpq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v51,
          (unsigned int)v83,
          (_DWORD)SpinLock,
          0,
          v50,
          v14);
      }
      return (unsigned int)v14;
    case 0x8800000B:
    case 0x8800001A:
      v16 = SpinLock;
      if ( SpinLock[9] )
      {
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
        KeReleaseSpinLock(SpinLock, NewIrql);
        v58 = SpinLock[9];
        if ( a5 == -2013265909 )
          v59 = QimInspectSetQoS(v58, Source2, a7);
        else
          v59 = QimInspectAssociateQoS(v58, Source2, a7);
        v14 = v59;
        TcpDereferenceEndpoint(SpinLock);
        return (unsigned int)v14;
      }
      v14 = -1073741808;
LABEL_145:
      v15 = NewIrql;
      goto LABEL_9;
    case 0x98000022:
      v13 = InetInspectFirewallSystemPort(SpinLock[9], Source2, a7);
      goto LABEL_6;
  }
  if ( a5 + 1744830264 <= 0x1F && (v19 = -2143289315, _bittest(&v19, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
    v20 = (KSPIN_LOCK *)SpinLock[9];
    v21 = WfpAleProcessSocketOption(v20, (__int64)a8, a9, (__int64)a10);
    v14 = v21;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
    {
      v84[1] = 0LL;
      v84[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v84,
        (_DWORD)SpinLock,
        (char)v20,
        19,
        v21 >= 0,
        v21);
    }
    return (unsigned int)v14;
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
    v14 = 0;
    if ( SpinLock[9] && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle();
      if ( a10 )
        *a10 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v14;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    v46 = FsbAllocate(TcpEndpointWorkQueueContextPool, 2550136850LL);
    v47 = v46;
    v16 = SpinLock;
    if ( v46 )
    {
      *(_QWORD *)(v46 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
      KeReleaseSpinLock(SpinLock, NewIrql);
      *(_QWORD *)(v47 + 16) = v77;
      *(_QWORD *)(v47 + 24) = v78;
      *(_QWORD *)(v47 + 48) = a7;
      *(_QWORD *)(v47 + 64) = a9;
      *(_DWORD *)(v47 + 32) = a5;
      *(_QWORD *)(v47 + 40) = Source2;
      *(_QWORD *)(v47 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v47);
      }
      else
      {
        *(_QWORD *)v47 = 0LL;
        TcpPortReservationWorkQueueRoutine(v47);
      }
      return 259;
    }
    v14 = -1073741801;
    goto LABEL_145;
  }
  switch ( a5 )
  {
    case 0x580000D2u:
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( a9 )
      {
        v14 = 0;
        *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( a10 )
          *a10 = 1LL;
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v14;
    case 0x980000E8:
      v55 = TcpHandleSockOptSioWakeEndpoint(SpinLock);
      v15 = NewIrql;
      v14 = v55;
      goto LABEL_8;
    case 0x980000E9:
      KeReleaseSpinLock(SpinLock, NewIrql);
      v56 = SpinLock[3];
      if ( *(_WORD *)(v56 + 24) != 23 || (v57 = 1, (*((_BYTE *)SpinLock + 186) & 1) != 0) )
        v57 = 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v56,
                             SpinLock[12],
                             SpinLock[10],
                             v57,
                             (__int64)TcpWakePortPool);
  }
LABEL_53:
  v25 = SpinLock[3];
  v67 = v25;
  if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
  {
    v26 = *((_WORD *)SpinLock + 52);
  }
  else if ( *(_WORD *)(v25 + 24) != 23 || (*((_BYTE *)SpinLock + 186) & 1) != 0 )
  {
    v26 = *(_WORD *)(v25 + 24);
    v67 = SpinLock[3];
  }
  else
  {
    v26 = 0;
  }
  v27 = 1LL;
  v28 = *((_DWORD *)SpinLock + 3) & 8;
  if ( v26 )
  {
    v29 = v28 != 0;
    if ( !v28 )
    {
LABEL_62:
      v30 = SpinLock + 24;
      goto LABEL_63;
    }
  }
  else
  {
    v29 = v28 != 0;
  }
  if ( a4 )
  {
    if ( v29 )
    {
      v32 = 0LL;
      v67 = 0LL;
      v72 = 0LL;
      goto LABEL_165;
    }
    v67 = SpinLock[3];
    goto LABEL_62;
  }
  v67 = SpinLock[27];
  if ( !v67 )
  {
    v61 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
    SpinLock[27] = v61;
    v67 = v61;
  }
  v30 = SpinLock + 26;
  v27 = 4LL;
LABEL_63:
  v31 = &SpinLock[v27 + 24];
  v71 = v30;
  v32 = v67;
  v68 = v31;
  v72 = v31;
  if ( v67 )
  {
    v73 = *v30;
    if ( *v30 )
    {
      v34 = 0;
    }
    else
    {
      v79 = *(_QWORD *)(v67 + 40);
      v33 = *(_QWORD *)(v67 + 48);
      v80 = 0LL;
      v34 = (*(__int64 (__fastcall **)(__int64 *))(v33 + 248))(&v79);
      v35 = 0LL;
      if ( v34 >= 0 )
        v35 = v80;
      v73 = v35;
      *v71 = v35;
      if ( v34 < 0 )
        v73 = (KSPIN_LOCK)Object;
      v31 = v68;
    }
    v72 = v31;
    v14 = v34;
    if ( v34 >= 0 )
    {
      if ( !a4 || (v72 = v31, a4 == 41) )
      {
        v72 = v31;
        if ( a5 == 23 )
        {
          v14 = InetInspectSocketPropertyValue(SpinLock[9], Source2, a7);
          v72 = v68;
        }
      }
    }
    goto LABEL_73;
  }
LABEL_165:
  v14 = -1073741808;
  v73 = (KSPIN_LOCK)Object;
LABEL_73:
  v36 = (int *)SpinLock[10];
  if ( v36 )
  {
    v69 = *v36;
    v37 = 0LL;
    if ( v32 == SpinLock[3] )
      v37 = SpinLock[10];
    v74 = v37;
  }
  else
  {
    v74 = 0LL;
    v69 = 1;
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  if ( v14 >= 0 )
  {
    v39 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool, v38);
    v40 = v39;
    if ( !v39 )
      return (unsigned int)-1073741801;
    v39[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    v39[2] = v77;
    v39[3] = v78;
    v41 = SpinLock[11];
    v42 = SpinLock[9];
    memset(v81, 0, 0x98uLL);
    v81[0] = *(_QWORD *)(v67 + 40);
    v81[2] = v74;
    LODWORD(v81[3]) = v69;
    if ( v41 )
      v81[4] = *(_QWORD *)(v41 + 8);
    else
      v81[4] = 0LL;
    v81[6] = v73;
    v81[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v81[7] = __PAIR64__(a5, a4);
    LODWORD(v81[9]) = a7;
    LODWORD(v81[11]) = a9;
    v43 = *(_QWORD *)(v67 + 48);
    v81[12] = v40;
    v81[8] = Source2;
    v81[10] = a8;
    v81[15] = v42;
    v81[1] = 0LL;
    v44 = (*(__int64 (__fastcall **)(_QWORD *))(v43 + 264))(v81);
    if ( v44 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v81[11]);
      if ( v72 )
        *(_DWORD *)v72 = v81[14];
    }
    v14 = v44;
    if ( v44 != 259 )
    {
      if ( v44 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v62 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        *((_BYTE *)SpinLock + 187) |= 2u;
        *((_BYTE *)SpinLock + 187) = (*(_BYTE *)Source2 < 2u) | *((_BYTE *)SpinLock + 187) & 0xFE;
        KeReleaseSpinLock(SpinLock, v62);
      }
      if ( a10 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v40[2])(v40[3], (unsigned int)v44, *a10);
        v45 = v40[1];
        if ( !*(_DWORD *)(v45 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 8), 0xFFFFFFFF) == 1 )
        {
          v63 = (_QWORD *)(v45 + 128);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v63);
          }
          else
          {
            *v63 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine(v63);
          }
        }
        FsbFree(v40);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v40, (unsigned int)v44, 0LL);
      }
      return 259;
    }
  }
  return (unsigned int)v14;
}

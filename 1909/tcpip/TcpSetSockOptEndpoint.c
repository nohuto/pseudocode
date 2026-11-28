/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C00192E8
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0019210 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C0018174 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0018750 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0018898 (TcpSetSoLevelOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C0065C28 (InetInspectSocketPropertyValue.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007D9A0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C0080E10 (TcpDereferenceEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     WfpAleProcessSocketOption @ 0x1C00A55E8 (WfpAleProcessSocketOption.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C8950 (TcpPortReservationWorkQueueRoutine.c)
 *     InetInspectFirewallSystemPort @ 0x1C00CF454 (InetInspectFirewallSystemPort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqpq @ 0x1C0138C0C (McTemplateK0pqpq.c)
 *     TcpEndpointSoAccessCheck @ 0x1C0146978 (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0146A84 (TcpHandleSockOptSioWakeEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C016D12C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D298 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01C00D0 (InetHandleSockOptSioWakeIf.c)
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
  __int64 v12; // r8
  KIRQL v13; // r12
  int v14; // eax
  int v15; // edi
  KIRQL v16; // dl
  KSPIN_LOCK *v17; // rcx
  int v19; // ecx
  int v20; // ecx
  KSPIN_LOCK *v21; // r15
  int v22; // eax
  PKSPIN_LOCK v23; // rdi
  unsigned int v24; // r15d
  KSPIN_LOCK v25; // r14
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
  _QWORD *v38; // rax
  _QWORD *v39; // r15
  KSPIN_LOCK v40; // rdi
  KSPIN_LOCK v41; // r14
  __int64 v42; // rax
  int v43; // r14d
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rdi
  __int64 CompartmentUnderLock; // rax
  __int64 v48; // r8
  char v49; // bl
  int v50; // edx
  _QWORD *v51; // r15
  __int64 v52; // rdi
  KIRQL v53; // bl
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  KSPIN_LOCK v57; // rcx
  int v58; // eax
  KSPIN_LOCK v59; // r8
  char v60; // r14
  KSPIN_LOCK v61; // rcx
  int v62; // eax
  struct _KPROCESS *v63; // rcx
  __int64 v64; // rax
  KIRQL v65; // al
  _QWORD *v66; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  char v68; // [rsp+41h] [rbp-BFh]
  KSPIN_LOCK v70; // [rsp+48h] [rbp-B8h]
  KSPIN_LOCK *v71; // [rsp+50h] [rbp-B0h]
  int v72; // [rsp+50h] [rbp-B0h]
  unsigned int v73; // [rsp+58h] [rbp-A8h]
  PKSPIN_LOCK v74; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK *v75; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK v76; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v77; // [rsp+70h] [rbp-90h]
  char v78; // [rsp+70h] [rbp-90h]
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  __int64 v80; // [rsp+90h] [rbp-70h]
  __int64 v81; // [rsp+98h] [rbp-68h]
  __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v83; // [rsp+A8h] [rbp-58h]
  _QWORD v84[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v85[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v86[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v87[2]; // [rsp+170h] [rbp+70h] BYREF

  v81 = a3;
  v80 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v13 = NewIrql;
  if ( a4 == 6 )
  {
    v14 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 152, a5, (char *)Source2, a7, 0LL);
    goto LABEL_6;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 12293 )
    {
      if ( a5 != 12295 )
      {
        v14 = TcpSetSoLevelOption((_BYTE *)SpinLock + 152, a5, (char *)Source2, a7, 0LL);
LABEL_6:
        v15 = v14;
LABEL_7:
        v16 = v13;
LABEL_8:
        v17 = SpinLock;
LABEL_9:
        KeReleaseSpinLock(v17, v16);
        return (unsigned int)v15;
      }
      if ( a7 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          if ( *((char *)SpinLock + 187) < 0
            || (*((_BYTE *)SpinLock + 186) & 0x20) != 0
            || (*((_BYTE *)SpinLock + 189) & 0x10) != 0 )
          {
            v15 = 0;
          }
          else
          {
            v23 = TcpCompartmentSet;
            v24 = *(_DWORD *)SpinLock[10];
            if ( v24 == 1 )
            {
              v25 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v23, v24, 0LL);
              LOBYTE(v48) = v68;
              v25 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v23, v73, v48);
            }
            v15 = 0;
            if ( *(_WORD *)(**(_QWORD **)(v25 + 32) + 148LL) )
              *((_BYTE *)SpinLock + 189) = *((_BYTE *)SpinLock + 189) & 0xF7 | (*(_BYTE *)Source2 != 0 ? 8 : 0);
          }
          goto LABEL_7;
        }
        goto LABEL_160;
      }
LABEL_159:
      v15 = -1073741306;
      goto LABEL_7;
    }
    if ( a7 < 4 )
      goto LABEL_159;
    if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
    {
      v15 = 0;
      *((_BYTE *)SpinLock + 187) = *((_BYTE *)SpinLock + 187) & 0xDF | (*(_DWORD *)Source2 != 0 ? 0x20 : 0);
      goto LABEL_7;
    }
LABEL_160:
    v15 = -1073741256;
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
        v15 = 0;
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
    v19 = 77825;
    if ( _bittest(&v19, a5 + 1744830460) )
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
      v15 = -1073741637;
LABEL_154:
      if ( v15 < 0 )
        goto LABEL_7;
LABEL_38:
      v15 = TcpSetSioLevelOption((__int64)(SpinLock + 19), a5, (char *)Source2, a7, (__int64)a8, a9, 0LL);
      if ( v15 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 188) & 8) != 0 )
      {
        v63 = (struct _KPROCESS *)SpinLock[4];
        v85[0] = 0LL;
        v85[1] = 0LL;
        LODWORD(v85[0]) = (unsigned int)PsGetProcessId(v63);
        v15 = NetioNcmNotificationChannelContextRequest(v85, 0LL, 2LL);
        if ( v15 < 0 )
          *((_BYTE *)SpinLock + 188) &= ~8u;
      }
      goto LABEL_7;
    }
LABEL_150:
    KeReleaseSpinLock(SpinLock, NewIrql);
    v15 = 0;
    if ( (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]) < 0 )
      v15 = -1073741790;
    v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_154;
  }
  switch ( a5 )
  {
    case 0x98000013:
      v49 = 0;
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v15 = ObReferenceObjectByHandle(*((HANDLE *)Source2 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v15 >= 0 )
          {
            v51 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v52 = v51[3];
              v78 = v52;
              v53 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              v15 = NetioNrtAssociateContext(SpinLock, 0LL, v52, SpinLock + 34);
              KeReleaseSpinLock(SpinLock, v53);
              v49 = v78;
            }
            else
            {
              v15 = -1073741816;
            }
            ObfDereferenceObject(v51);
          }
        }
        else
        {
          v15 = -1073741637;
        }
      }
      else
      {
        v15 = -1073741306;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB9 < 0 )
      {
        v86[1] = 0LL;
        v86[0] = SpinLock;
        McTemplateK0pqpq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v50,
          (unsigned int)v86,
          (_DWORD)SpinLock,
          0,
          v49,
          v15);
      }
      return (unsigned int)v15;
    case 0x8800000B:
    case 0x8800001A:
      v17 = SpinLock;
      if ( SpinLock[9] )
      {
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
        KeReleaseSpinLock(SpinLock, NewIrql);
        v61 = SpinLock[9];
        if ( a5 == -2013265909 )
          v62 = QimInspectSetQoS(v61, Source2, a7);
        else
          v62 = QimInspectAssociateQoS(v61, Source2, a7);
        v15 = v62;
        TcpDereferenceEndpoint(SpinLock);
        return (unsigned int)v15;
      }
      v15 = -1073741808;
LABEL_145:
      v16 = NewIrql;
      goto LABEL_9;
    case 0x98000022:
      v14 = InetInspectFirewallSystemPort(SpinLock[9], Source2, a7);
      goto LABEL_6;
  }
  if ( a5 + 1744830264 <= 0x1F && (v20 = -2143289315, _bittest(&v20, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
    v21 = (KSPIN_LOCK *)SpinLock[9];
    v22 = WfpAleProcessSocketOption(v21, (__int64)a8, a9, (__int64)a10);
    v15 = v22;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
    {
      v87[1] = 0LL;
      v87[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v87,
        (_DWORD)SpinLock,
        (char)v21,
        19,
        v22 >= 0,
        v22);
    }
    return (unsigned int)v15;
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
    v57 = SpinLock[9];
    v15 = 0;
    if ( v57 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle(v57, v54, v55, v56);
      if ( a10 )
        *a10 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v15;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    v45 = FsbAllocate(TcpEndpointWorkQueueContextPool);
    v46 = v45;
    v17 = SpinLock;
    if ( v45 )
    {
      *(_QWORD *)(v45 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
      KeReleaseSpinLock(SpinLock, NewIrql);
      *(_QWORD *)(v46 + 16) = v80;
      *(_QWORD *)(v46 + 24) = v81;
      *(_QWORD *)(v46 + 48) = a7;
      *(_QWORD *)(v46 + 64) = a9;
      *(_DWORD *)(v46 + 32) = a5;
      *(_QWORD *)(v46 + 40) = Source2;
      *(_QWORD *)(v46 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v46);
      }
      else
      {
        *(_QWORD *)v46 = 0LL;
        TcpPortReservationWorkQueueRoutine(v46);
      }
      return 259;
    }
    v15 = -1073741801;
    goto LABEL_145;
  }
  switch ( a5 )
  {
    case 0x580000D2u:
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( a9 )
      {
        v15 = 0;
        *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( a10 )
          *a10 = 1LL;
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v15;
    case 0x980000E8:
      v58 = TcpHandleSockOptSioWakeEndpoint(SpinLock);
      v16 = NewIrql;
      v15 = v58;
      goto LABEL_8;
    case 0x980000E9:
      KeReleaseSpinLock(SpinLock, NewIrql);
      v59 = SpinLock[3];
      if ( *(_WORD *)(v59 + 24) != 23 || (v60 = 1, (*((_BYTE *)SpinLock + 186) & 1) != 0) )
        v60 = 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v59,
                             SpinLock[12],
                             SpinLock[10],
                             v60,
                             (__int64)TcpWakePortPool);
  }
LABEL_53:
  v70 = SpinLock[3];
  if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
  {
    v26 = *((_WORD *)SpinLock + 52);
  }
  else
  {
    v12 = *(unsigned __int16 *)(SpinLock[3] + 24);
    if ( (_WORD)v12 != 23 || (*((_BYTE *)SpinLock + 186) & 1) != 0 )
    {
      v26 = *(_WORD *)(SpinLock[3] + 24);
      v70 = SpinLock[3];
    }
    else
    {
      v26 = 0;
    }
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
      v70 = 0LL;
      v75 = 0LL;
      goto LABEL_165;
    }
    v70 = SpinLock[3];
    goto LABEL_62;
  }
  v70 = SpinLock[27];
  if ( !v70 )
  {
    v64 = InetFindAndReferenceAf(&TcpInetTransport, 2LL, v12, 0LL);
    SpinLock[27] = v64;
    v70 = v64;
  }
  v30 = SpinLock + 26;
  v27 = 4LL;
LABEL_63:
  v31 = &SpinLock[v27 + 24];
  v74 = v30;
  v32 = v70;
  v71 = v31;
  v75 = v31;
  if ( v70 )
  {
    v76 = *v30;
    if ( *v30 )
    {
      v34 = 0;
    }
    else
    {
      v82 = *(_QWORD *)(v70 + 40);
      v33 = *(_QWORD *)(v70 + 48);
      v83 = 0LL;
      v34 = (*(__int64 (__fastcall **)(__int64 *))(v33 + 248))(&v82);
      v35 = 0LL;
      if ( v34 >= 0 )
        v35 = v83;
      v76 = v35;
      *v74 = v35;
      if ( v34 < 0 )
        v76 = (KSPIN_LOCK)Object;
      v31 = v71;
    }
    v75 = v31;
    v15 = v34;
    if ( v34 >= 0 )
    {
      if ( !a4 || (v75 = v31, a4 == 41) )
      {
        v75 = v31;
        if ( a5 == 23 )
        {
          v15 = InetInspectSocketPropertyValue(SpinLock[9], Source2, a7);
          v75 = v71;
        }
      }
    }
    goto LABEL_73;
  }
LABEL_165:
  v15 = -1073741808;
  v76 = (KSPIN_LOCK)Object;
LABEL_73:
  v36 = (int *)SpinLock[10];
  if ( v36 )
  {
    v72 = *v36;
    v37 = 0LL;
    if ( v32 == SpinLock[3] )
      v37 = SpinLock[10];
    v77 = v37;
  }
  else
  {
    v77 = 0LL;
    v72 = 1;
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  if ( v15 >= 0 )
  {
    v38 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
    v39 = v38;
    if ( !v38 )
      return (unsigned int)-1073741801;
    v38[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    v38[2] = v80;
    v38[3] = v81;
    v40 = SpinLock[11];
    v41 = SpinLock[9];
    memset(v84, 0, 0x98uLL);
    v84[0] = *(_QWORD *)(v70 + 40);
    v84[2] = v77;
    LODWORD(v84[3]) = v72;
    if ( v40 )
      v84[4] = *(_QWORD *)(v40 + 8);
    else
      v84[4] = 0LL;
    v84[6] = v76;
    v84[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v84[7] = __PAIR64__(a5, a4);
    LODWORD(v84[9]) = a7;
    LODWORD(v84[11]) = a9;
    v42 = *(_QWORD *)(v70 + 48);
    v84[12] = v39;
    v84[8] = Source2;
    v84[10] = a8;
    v84[15] = v41;
    v84[1] = 0LL;
    v43 = (*(__int64 (__fastcall **)(_QWORD *))(v42 + 264))(v84);
    if ( v43 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v84[11]);
      if ( v75 )
        *(_DWORD *)v75 = v84[14];
    }
    v15 = v43;
    if ( v43 != 259 )
    {
      if ( v43 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v65 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        *((_BYTE *)SpinLock + 187) |= 2u;
        *((_BYTE *)SpinLock + 187) = (*(_BYTE *)Source2 < 2u) | *((_BYTE *)SpinLock + 187) & 0xFE;
        KeReleaseSpinLock(SpinLock, v65);
      }
      if ( a10 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v39[2])(v39[3], (unsigned int)v43, *a10);
        v44 = v39[1];
        if ( !*(_DWORD *)(v44 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 8), 0xFFFFFFFF) == 1 )
        {
          v66 = (_QWORD *)(v44 + 128);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v66);
          }
          else
          {
            *v66 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine(v66);
          }
        }
        FsbFree(v39);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v39, (unsigned int)v43, 0LL);
      }
      return 259;
    }
  }
  return (unsigned int)v15;
}

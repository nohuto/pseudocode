/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C0045DB8
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0045CE0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002800 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     TcpSetSioLevelOption @ 0x1C0043E84 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C00441E4 (TcpSetTcpLevelOption.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     TcpSetSoLevelOption @ 0x1C0077FEC (TcpSetSoLevelOption.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0079EA0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C00E9B44 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0pqpq @ 0x1C00F1580 (McTemplateK0pqpq.c)
 *     TcpEndpointSoAccessCheck @ 0x1C01075DC (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C01076A8 (TcpHandleSockOptSioWakeEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01079A0 (TcpPortReservationWorkQueueRoutine.c)
 *     QimInspectAssociateQoS @ 0x1C01394A0 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C01395DC (QimInspectSetQoS.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  __int64 v12; // rdx
  KIRQL v13; // r14
  int v14; // ecx
  int v15; // edi
  int v16; // eax
  KIRQL v17; // dl
  KSPIN_LOCK *v18; // rcx
  PKSPIN_LOCK v20; // rdi
  unsigned int v21; // r12d
  __int64 CompartmentUnderLock; // r13
  int v23; // ecx
  KSPIN_LOCK v24; // r13
  __int16 v25; // ax
  int v26; // ecx
  PKSPIN_LOCK v27; // rdi
  PKSPIN_LOCK v28; // rax
  __int64 v29; // rcx
  KSPIN_LOCK *v30; // r12
  int v31; // eax
  KSPIN_LOCK v32; // rdx
  int *v33; // rax
  KSPIN_LOCK v34; // r12
  _QWORD *v35; // rax
  _QWORD *v36; // r14
  KSPIN_LOCK v37; // rdi
  __int64 v38; // rax
  _QWORD *v39; // r13
  int v40; // r12d
  __int64 v41; // rcx
  __int64 v42; // r12
  int v43; // edx
  _QWORD *v44; // r14
  KIRQL v45; // bl
  __int64 v46; // rdx
  KSPIN_LOCK v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdi
  int v50; // eax
  KSPIN_LOCK v51; // rcx
  int v52; // eax
  __int64 v53; // rax
  KIRQL v54; // al
  _QWORD *v55; // rdx
  int Object; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KIRQL v58; // [rsp+41h] [rbp-BFh]
  PKSPIN_LOCK v59; // [rsp+48h] [rbp-B8h]
  KSPIN_LOCK *v60; // [rsp+48h] [rbp-B8h]
  int v62; // [rsp+54h] [rbp-ACh]
  unsigned int v63; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK v64; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK v66; // [rsp+68h] [rbp-98h]
  PVOID v67; // [rsp+70h] [rbp-90h] BYREF
  __int64 v68; // [rsp+78h] [rbp-88h]
  _QWORD *v69; // [rsp+80h] [rbp-80h]
  __int64 v70; // [rsp+88h] [rbp-78h] BYREF
  KSPIN_LOCK v71; // [rsp+90h] [rbp-70h]
  _QWORD *v72; // [rsp+98h] [rbp-68h]
  _QWORD v73[20]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v74[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v75[4]; // [rsp+150h] [rbp+50h] BYREF

  v72 = a8;
  v69 = a10;
  v68 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v13 = NewIrql;
  if ( a4 == 6 )
  {
    v16 = TcpSetTcpLevelOption((_BYTE *)(SpinLock + 144), a5, Source2, a7, 0LL);
    goto LABEL_19;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
      if ( a7 >= 4 )
      {
        if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
        {
          v15 = 0;
          *(_BYTE *)(SpinLock + 179) = *(_BYTE *)(SpinLock + 179) & 0x7F | (*(_DWORD *)Source2 != 0 ? 0x80 : 0);
          goto LABEL_20;
        }
        goto LABEL_149;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v16 = TcpSetSoLevelOption((int)SpinLock + 144, a5, (_DWORD)Source2, a7, 0LL);
        goto LABEL_19;
      }
      if ( a7 )
      {
        if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
        {
          if ( (*(_BYTE *)(SpinLock + 180) & 2) != 0
            || *(char *)(SpinLock + 178) < 0
            || (*(_BYTE *)(SpinLock + 181) & 0x10) != 0 )
          {
            v15 = 0;
          }
          else
          {
            v20 = TcpCompartmentSet;
            v21 = **(_DWORD **)(SpinLock + 80);
            if ( v21 == 1 )
            {
              CompartmentUnderLock = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
              RtlReleaseScalableReadLock((__int64)v20, v63, v58);
            }
            v15 = 0;
            if ( *(_WORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL) )
              *(_BYTE *)(SpinLock + 181) = *(_BYTE *)(SpinLock + 181) & 0xF7 | (*Source2 != 0 ? 8 : 0);
          }
          goto LABEL_20;
        }
        goto LABEL_149;
      }
    }
LABEL_148:
    v15 = -1073741306;
    goto LABEL_20;
  }
  if ( a4 != 65532 )
  {
    if ( a4 != 41 || a5 != 27 )
      goto LABEL_49;
    if ( a7 >= 4 )
    {
      if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
      {
        *(_BYTE *)(SpinLock + 178) = *(_BYTE *)(SpinLock + 178) & 0xFB | (*(_DWORD *)Source2 != 0 ? 4 : 0);
        v16 = 0;
LABEL_19:
        v15 = v16;
LABEL_20:
        v17 = v13;
LABEL_21:
        v18 = (KSPIN_LOCK *)SpinLock;
LABEL_22:
        KeReleaseSpinLock(v18, v17);
        return (unsigned int)v15;
      }
LABEL_149:
      v15 = -1073741256;
      goto LABEL_20;
    }
    goto LABEL_148;
  }
  v12 = 2550136850LL;
  if ( a5 == -1744830164 )
    goto LABEL_9;
  if ( a5 + 1744830460 <= 0x10 )
  {
    v14 = 77825;
    if ( _bittest(&v14, a5 + 1744830460) )
      goto LABEL_9;
  }
  if ( a5 == -1744830446 )
    goto LABEL_139;
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_9:
    if ( a5 != -1744830446 )
    {
      if ( a5 != -1744830444 )
        goto LABEL_11;
      v15 = -1073741637;
LABEL_143:
      if ( v15 < 0 )
        goto LABEL_20;
LABEL_11:
      v15 = TcpSetSioLevelOption(SpinLock + 144, a5, Source2, a7, (__int64)a8, a9, 0LL);
      if ( v15 >= 0 && a5 == -1744830446 && (*(_BYTE *)(SpinLock + 180) & 0x20) != 0 )
      {
        v75[0] = (unsigned int)PsGetProcessId(*(PEPROCESS *)(SpinLock + 32));
        v15 = NetioNcmNotificationChannelContextRequest(v75, 0LL, 2LL);
        if ( v15 < 0 )
          *(_BYTE *)(SpinLock + 180) &= ~0x20u;
      }
      goto LABEL_20;
    }
LABEL_139:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    v15 = 0;
    if ( (int)TcpEndpointSoAccessCheck(*(PEPROCESS *)(SpinLock + 32)) < 0 )
      v15 = -1073741790;
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    goto LABEL_143;
  }
  switch ( a5 )
  {
    case 0x98000013:
      LOBYTE(v42) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v15 = ObReferenceObjectByHandle(*((HANDLE *)Source2 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &v67, 0LL);
          if ( v15 >= 0 )
          {
            v44 = v67;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v67 + 1)) )
            {
              v42 = v44[3];
              v45 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
              v15 = NetioNrtAssociateContext(SpinLock, 0LL, v42, SpinLock + 272, Object);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v45);
            }
            else
            {
              v15 = -1073741816;
            }
            ObfDereferenceObject(v44);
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x10000) != 0 )
      {
        v74[1] = 0LL;
        v74[0] = SpinLock;
        McTemplateK0pqpq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v43, (unsigned int)v74, SpinLock, 0, v42, v15);
      }
      return (unsigned int)v15;
    case 0x8800000B:
    case 0x8800001A:
      v18 = (KSPIN_LOCK *)SpinLock;
      if ( *(_QWORD *)(SpinLock + 72) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 8));
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
        v51 = *(_QWORD *)(SpinLock + 72);
        if ( a5 == -2013265909 )
          v52 = QimInspectSetQoS(v51, Source2, a7);
        else
          v52 = QimInspectAssociateQoS(v51, Source2, a7);
        v15 = v52;
        TcpDereferenceEndpoint(SpinLock);
        return (unsigned int)v15;
      }
      v15 = -1073741808;
      goto LABEL_134;
    case 0x98000022:
      v16 = InetInspectFirewallSystemPort(*(_QWORD *)(SpinLock + 72), Source2, a7);
      goto LABEL_19;
  }
  if ( a5 + 1744830264 <= 0x1F && (v23 = -2143289315, _bittest(&v23, a5 + 1744830264)) || a5 == -671088439 )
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
    v47 = *(_QWORD *)(SpinLock + 72);
    v15 = 0;
    if ( v47 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle(v47, v46);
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
    v48 = FsbAllocate(TcpEndpointWorkQueueContextPool);
    v18 = (KSPIN_LOCK *)SpinLock;
    v49 = v48;
    if ( v48 )
    {
      *(_QWORD *)(v48 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 8));
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      *(_QWORD *)(v49 + 16) = v68;
      *(_QWORD *)(v49 + 24) = a3;
      *(_QWORD *)(v49 + 48) = a7;
      *(_QWORD *)(v49 + 64) = a9;
      *(_DWORD *)(v49 + 32) = a5;
      *(_QWORD *)(v49 + 40) = Source2;
      *(_QWORD *)(v49 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v49);
      }
      else
      {
        *(_QWORD *)v49 = 0LL;
        TcpPortReservationWorkQueueRoutine(v49);
      }
      return 259;
    }
    v15 = -1073741801;
LABEL_134:
    v17 = NewIrql;
    goto LABEL_22;
  }
  if ( a5 == 1476395218 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( a9 )
    {
      *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
      v15 = 0;
      if ( a10 )
        *a10 = 1LL;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
    return (unsigned int)v15;
  }
  if ( a5 == -1744830232 )
  {
    v50 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
    v17 = NewIrql;
    v15 = v50;
    goto LABEL_21;
  }
LABEL_49:
  v24 = *(_QWORD *)(SpinLock + 24);
  if ( (*(_DWORD *)(SpinLock + 12) & 1) != 0 )
  {
    v25 = *(_WORD *)(SpinLock + 104);
  }
  else
  {
    v12 = *(unsigned __int16 *)(v24 + 24);
    if ( (_WORD)v12 != 23 || (*(_BYTE *)(SpinLock + 178) & 4) != 0 )
      v25 = *(_WORD *)(v24 + 24);
    else
      v25 = 0;
  }
  v26 = *(_DWORD *)(SpinLock + 12) & 8;
  v27 = (PKSPIN_LOCK)(SpinLock + 184);
  LOBYTE(v12) = v26 != 0;
  if ( !v25 || v26 )
  {
    if ( !a4 )
    {
      v24 = *(_QWORD *)(SpinLock + 208);
      if ( !v24 )
      {
        v53 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
        *(_QWORD *)(SpinLock + 208) = v53;
        v24 = v53;
      }
      v28 = (PKSPIN_LOCK)(SpinLock + 200);
      v29 = 4LL;
      goto LABEL_57;
    }
    if ( v26 )
    {
      v24 = 0LL;
      v60 = 0LL;
      goto LABEL_156;
    }
  }
  v28 = (PKSPIN_LOCK)(SpinLock + 184);
  v29 = 1LL;
LABEL_57:
  v59 = v28;
  v30 = &v27[v29];
  if ( v24 )
  {
    v64 = *v28;
    if ( *v28 )
    {
      v31 = 0;
    }
    else
    {
      v71 = 0LL;
      v70 = *(_QWORD *)(v24 + 40);
      v31 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*(_QWORD *)(v24 + 48) + 272LL))(&v70, v12, 0LL);
      v32 = 0LL;
      if ( v31 >= 0 )
        v32 = v71;
      v64 = v32;
      *v59 = v32;
      if ( v31 < 0 )
        v64 = (KSPIN_LOCK)v67;
    }
    v60 = v30;
    v15 = v31;
    if ( v31 >= 0 )
    {
      if ( !a4 || (v60 = v30, a4 == 41) )
      {
        v60 = v30;
        if ( a5 == 23 )
        {
          v15 = InetInspectSocketPropertyValue(*(_QWORD *)(SpinLock + 72), (int *)Source2, a7);
          v60 = v30;
        }
      }
    }
    goto LABEL_66;
  }
  v60 = &v27[v29];
LABEL_156:
  v15 = -1073741808;
  v64 = (KSPIN_LOCK)v67;
LABEL_66:
  v33 = *(int **)(SpinLock + 80);
  v34 = 0LL;
  if ( v33 )
  {
    if ( v24 == *(_QWORD *)(SpinLock + 24) )
      v34 = *(_QWORD *)(SpinLock + 80);
    v62 = *v33;
  }
  else
  {
    v62 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  if ( v15 >= 0 )
  {
    v35 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
    v36 = v35;
    if ( !v35 )
      return (unsigned int)-1073741801;
    v35[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 8));
    v35[2] = v68;
    v35[3] = a3;
    v37 = *(_QWORD *)(SpinLock + 88);
    v66 = *(_QWORD *)(SpinLock + 72);
    memset(v73, 0, 0x98uLL);
    v73[0] = *(_QWORD *)(v24 + 40);
    LODWORD(v73[3]) = v62;
    v73[2] = v34;
    if ( v37 )
      v73[4] = *(_QWORD *)(v37 + 8);
    else
      v73[4] = 0LL;
    v73[6] = v64;
    v73[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v73[7] = __PAIR64__(a5, a4);
    LODWORD(v73[9]) = a7;
    v73[10] = v72;
    LODWORD(v73[11]) = a9;
    v73[15] = v66;
    v38 = *(_QWORD *)(v24 + 48);
    v73[12] = v36;
    v73[8] = Source2;
    v73[1] = 0LL;
    v39 = v69;
    v40 = (*(__int64 (__fastcall **)(_QWORD *))(v38 + 288))(v73);
    if ( v40 >= 0 )
    {
      if ( v69 )
        *v69 = LODWORD(v73[11]);
      if ( v60 )
        *(_DWORD *)v60 = v73[14];
    }
    v15 = v40;
    if ( v40 != 259 )
    {
      if ( v40 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *(_BYTE *)(SpinLock + 179) |= 8u;
        *(_BYTE *)(SpinLock + 179) = (*Source2 < 2u ? 4 : 0) | *(_BYTE *)(SpinLock + 179) & 0xFB;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v54);
      }
      if ( v39 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v36[2])(v36[3], (unsigned int)v40, *v39);
        v41 = v36[1];
        if ( !*(_DWORD *)(v41 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 8), 0xFFFFFFFF) == 1 )
        {
          v55 = (_QWORD *)(v41 + 120);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v55);
          }
          else
          {
            *v55 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine(v41 + 120);
          }
        }
        FsbFree(v36);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v36, (unsigned int)v40, 0LL);
      }
      return 259;
    }
  }
  return (unsigned int)v15;
}

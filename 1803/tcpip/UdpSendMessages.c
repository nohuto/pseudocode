/*
 * XREFs of UdpSendMessages @ 0x1C00258B0
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0025880 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C0070100 (UdpTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetInspectAncillaryData @ 0x1C008563C (InetInspectAncillaryData.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpGetTimestampIdFromAncillaryData @ 0x1C00936DC (UdpGetTimestampIdFromAncillaryData.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbqbq @ 0x1C01167B0 (McTemplateK0pqbqbq.c)
 *     AleBfeEngineAccessCheck @ 0x1C0127F48 (AleBfeEngineAccessCheck.c)
 *     InetCreateSendContext @ 0x1C01A40A8 (InetCreateSendContext.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  __int64 result; // rax
  KSPIN_LOCK v5; // r14
  KSPIN_LOCK v6; // r13
  KIRQL v7; // r12
  ADDRESS_FAMILY *v8; // rbx
  _QWORD *v9; // rcx
  __int64 (__fastcall *v10)(); // rax
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  KSPIN_LOCK v13; // rdx
  _DWORD *v14; // r12
  KSPIN_LOCK v15; // r15
  __int64 (__fastcall *v16)(); // rax
  int v17; // ebx
  KSPIN_LOCK v18; // rbx
  ADDRESS_FAMILY v19; // cx
  unsigned int v20; // ebx
  ADDRESS_FAMILY v21; // r9
  int v22; // eax
  char v23; // al
  char v24; // r10
  char v25; // cl
  KSPIN_LOCK v26; // r11
  __int16 v27; // r8
  char v28; // dl
  ADDRESS_FAMILY *v29; // r8
  __int64 v30; // r8
  ADDRESS_FAMILY *v31; // rax
  unsigned int v32; // ecx
  int v33; // r11d
  KSPIN_LOCK *v34; // r10
  KSPIN_LOCK *v35; // r9
  int v36; // eax
  int v37; // eax
  KSPIN_LOCK v38; // rcx
  void *v39; // rax
  KSPIN_LOCK v40; // r12
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  KSPIN_LOCK v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  unsigned int v48; // r15d
  KSPIN_LOCK v49; // r9
  PKSPIN_LOCK v50; // rdx
  int v51; // ebx
  __int64 v52; // rdx
  __int64 v53; // r10
  UCHAR v54; // al
  __int64 v55; // r8
  __int64 SendContext; // rax
  ADDRESS_FAMILY v57; // cx
  int v58; // ebx
  __int64 v59; // rdx
  __int64 v60; // r10
  UCHAR v61; // al
  __int64 v62; // r8
  int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // r10
  UCHAR v66; // al
  __int64 v67; // r8
  int v68; // [rsp+38h] [rbp-C8h]
  KIRQL v69; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY v70; // [rsp+82h] [rbp-7Eh]
  int TimestampIdFromAncillaryData; // [rsp+88h] [rbp-78h]
  int v72; // [rsp+88h] [rbp-78h]
  ADDRESS_FAMILY v73; // [rsp+90h] [rbp-70h]
  KIRQL v74; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v75; // [rsp+90h] [rbp-70h]
  ADDRESS_FAMILY v76; // [rsp+90h] [rbp-70h]
  ADDRESS_FAMILY v77; // [rsp+90h] [rbp-70h]
  ADDRESS_FAMILY v78; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v79; // [rsp+98h] [rbp-68h]
  void *v80; // [rsp+A0h] [rbp-60h]
  unsigned int v81; // [rsp+A8h] [rbp-58h] BYREF
  ADDRESS_FAMILY *v82; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY *v83; // [rsp+B8h] [rbp-48h]
  __int64 v84; // [rsp+C0h] [rbp-40h]
  int v85; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v87[20]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v91[3]; // [rsp+1D8h] [rbp+D8h] BYREF
  KSPIN_LOCK v92; // [rsp+1F0h] [rbp+F0h]
  _BYTE v93[120]; // [rsp+210h] [rbp+110h] BYREF
  _DWORD *v94; // [rsp+288h] [rbp+188h]
  __int64 v95; // [rsp+290h] [rbp+190h]
  __int64 v96; // [rsp+2A0h] [rbp+1A0h]
  _QWORD v97[18]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v98[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v99[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v100[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v101[2]; // [rsp+370h] [rbp+270h] BYREF

  result = 0LL;
  v81 = -1;
  v5 = 0LL;
  v6 = 0LL;
  TimestampIdFromAncillaryData = 0;
  v80 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return result;
  v7 = KfRaiseIrql(2u);
  v69 = v7;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  if ( *((_QWORD *)SpinLock + 41) )
  {
    v47 = *(unsigned int *)(a2 + 56);
    if ( (_DWORD)v47 )
    {
      TimestampIdFromAncillaryData = UdpGetTimestampIdFromAncillaryData(*(_QWORD *)(a2 + 48), v47, &v81);
      v48 = TimestampIdFromAncillaryData;
      if ( TimestampIdFromAncillaryData < 0 )
      {
LABEL_114:
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v7);
        return v48;
      }
    }
  }
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v82 = v8;
  if ( !v8 )
  {
    if ( !*((_QWORD *)SpinLock + 30) )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v7);
      return 3221225485LL;
    }
    v5 = *((_QWORD *)SpinLock + 33);
    if ( *(_DWORD *)(a2 + 56) )
    {
      TimestampIdFromAncillaryData = InetInspectAncillaryData(
                                       *((_QWORD *)SpinLock + 8),
                                       *(unsigned __int16 *)(v5 + 24),
                                       *(_QWORD *)(a2 + 48));
      v48 = TimestampIdFromAncillaryData;
      if ( TimestampIdFromAncillaryData < 0 )
        goto LABEL_114;
    }
    if ( v5 != *((_QWORD *)SpinLock + 13) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
    v9 = *(_QWORD **)(v5 + 40);
    v94 = (_DWORD *)*((_QWORD *)SpinLock + 30);
    v10 = *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 72LL);
    if ( v10 == IpNlpJoinPath )
    {
      v11 = v9[5];
      v12 = *v9 + ((unsigned __int64)*(unsigned __int16 *)(v11 + 4) << 6);
      v96 = *(_QWORD *)(v11 + 136);
      if ( (*(_BYTE *)(v9[5] + 8LL) & 0x10) != 0 )
        v95 = *(_QWORD *)(v12 + 560);
      IppJoinPath(*v9, v93);
    }
    else
    {
      ((void (__fastcall *)(_QWORD *, _BYTE *))v10)(v9, v93);
    }
    v14 = v94;
    if ( v94[7] == *((_DWORD *)SpinLock + 63) && v94[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v94 + 8LL) + 20LL) )
    {
      v15 = *((_QWORD *)SpinLock + 32);
      if ( v15 )
      {
        v16 = *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 152LL);
        if ( v16 == IpNlpReferenceNextHop )
        {
          if ( *(_DWORD *)v15 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1LL);
          }
          else if ( *(_DWORD *)v15 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD))v16)(*((_QWORD *)SpinLock + 32));
        }
      }
    }
    else
    {
      memset(v97, 0, 0x88uLL);
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v89);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v49 = *((_QWORD *)SpinLock + 8);
      v97[14] = *((_QWORD *)SpinLock + 32);
      InetQueryPathInfoAf(v5, (_DWORD)v94, 0, v49, (__int64)v97, 0LL);
      v15 = v97[14];
      if ( v97[14] )
        *((_DWORD *)SpinLock + 63) = HIDWORD(v97[15]);
      *((_QWORD *)SpinLock + 32) = v15;
      if ( v15 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 152LL))(v15);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
      RtlAcquireReadLockAtDpcLevel(SpinLock);
    }
    v73 = *((_WORD *)SpinLock + 116);
    v79 = 0LL;
    if ( *((_QWORD *)SpinLock + 4) == v5 )
    {
      v6 = *((_QWORD *)SpinLock + 23);
    }
    else if ( v5 == *((_QWORD *)SpinLock + 26) )
    {
      v6 = *((_QWORD *)SpinLock + 25);
    }
    _InterlockedIncrement(SpinLock + 4);
    _InterlockedDecrement(SpinLock + 2);
    v17 = TimestampIdFromAncillaryData;
    goto LABEL_25;
  }
  _InterlockedIncrement(SpinLock + 4);
  v21 = *v8;
  v14 = 0LL;
  v15 = 0LL;
  if ( *v8 == 23 )
  {
    v84 = *((unsigned int *)v8 + 6);
  }
  else
  {
    v84 = 0LL;
    v85 = 0;
  }
  v70 = v8[1];
  v22 = *((_DWORD *)SpinLock + 5);
  if ( (v22 & 0x80u) == 0 && v21 != 23 && *((_DWORD *)v8 + 1) == -1 )
  {
    TimestampIdFromAncillaryData = -1073741790;
    goto LABEL_172;
  }
  if ( (v22 & 0x20) != 0 )
  {
    v23 = 1;
    v24 = 1;
    v25 = 1;
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
  }
  v26 = *((_QWORD *)SpinLock + 13);
  if ( !*((_QWORD *)SpinLock + 9) )
  {
    TimestampIdFromAncillaryData = -1073741808;
    goto LABEL_172;
  }
  v27 = *((_WORD *)SpinLock + 62);
  v28 = v25;
  if ( !v27 || (v28 = v25, v24) )
  {
    if ( v21 != 23 || (v29 = v8 + 4, v28 = v25, v8[4]) || v8[5] || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
    {
      if ( v28 || *(_WORD *)(v26 + 24) != v21 )
      {
        v5 = 0LL;
        goto LABEL_171;
      }
      v46 = 2LL;
      v5 = *((_QWORD *)SpinLock + 13);
      if ( v21 == 23 )
        v46 = 4LL;
      v31 = &v8[v46];
    }
    else
    {
      if ( v23 )
      {
        v5 = *((_QWORD *)SpinLock + 13);
      }
      else
      {
        v74 = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01E8B58);
        if ( !KeTestSpinLock(&qword_1C01E8B50) )
        {
          _InterlockedDecrement(dword_1C01E8B58);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8B50, &v90);
          _InterlockedIncrement(dword_1C01E8B58);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
        }
        v5 = qword_1C01E8C48;
        if ( qword_1C01E8C48 )
        {
          v30 = *(_QWORD *)(qword_1C01E8C48 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v30
                                            + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C01E8B58);
        KeLowerIrql(v74);
        v29 = v8 + 4;
      }
      v21 = *v8;
      if ( *v8 != 23 )
        v29 = v8 + 2;
      v31 = v29 + 6;
    }
    v83 = v31;
  }
  else
  {
    if ( v27 != v21 || v27 == 23 && v21 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 4)) )
      v5 = 0LL;
    else
      v5 = v26;
    v44 = 4LL;
    if ( v21 != 23 )
      v44 = 2LL;
    v83 = &v8[v44];
  }
  if ( !v5 )
  {
LABEL_171:
    TimestampIdFromAncillaryData = -1073741305;
LABEL_172:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
        v78 = 23;
      else
        v78 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v101[0] = SpinLock;
      v101[1] = 0LL;
      v63 = SOCKADDR_SIZE(v21);
      InetFormatLocalSockAddrAtDispatchLevel(v65, v64, *((_QWORD *)SpinLock + 12), *((unsigned __int16 *)SpinLock + 60));
      v66 = SOCKADDR_SIZE(v78);
      McTemplateK0pqbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
        (unsigned int)v101,
        (_DWORD)SpinLock,
        v66,
        v67,
        v63,
        (__int64)v82,
        TimestampIdFromAncillaryData);
    }
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v69);
    v18 = 0LL;
    goto LABEL_179;
  }
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v6 = *((_QWORD *)SpinLock + 23);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 26) )
  {
    v6 = *((_QWORD *)SpinLock + 25);
  }
  v13 = *((_QWORD *)SpinLock + 12);
  if ( v13 )
  {
    if ( *(_DWORD *)(v13 + 24) != 1 )
    {
      v18 = 0LL;
      v79 = 0LL;
      goto LABEL_63;
    }
    v45 = *((_QWORD *)SpinLock + 13);
    v92 = *((_QWORD *)SpinLock + 12);
    v91[0] = *(_QWORD *)(v45 + 40);
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*(_QWORD *)(v45 + 48) + 192LL))(v91) )
    {
      v79 = v92;
      if ( v92 )
      {
        v18 = v92;
        goto LABEL_63;
      }
    }
    else
    {
      v79 = 0LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
        v77 = 23;
      else
        v77 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v57 = *v8;
      v100[1] = 0LL;
      v100[0] = SpinLock;
      v58 = SOCKADDR_SIZE(v57);
      InetFormatLocalSockAddrAtDispatchLevel(v60, v59, *((_QWORD *)SpinLock + 12), *((unsigned __int16 *)SpinLock + 60));
      v61 = SOCKADDR_SIZE(v77);
      McTemplateK0pqbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
        (unsigned int)v100,
        (_DWORD)SpinLock,
        v61,
        v62,
        v58,
        (__int64)v82,
        0);
    }
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v69);
    v18 = v79;
    TimestampIdFromAncillaryData = -1073741503;
    goto LABEL_179;
  }
  v79 = 0LL;
  v18 = 0LL;
LABEL_63:
  _InterlockedDecrement(SpinLock + 2);
  v32 = *(_DWORD *)(a2 + 56);
  if ( !v32 )
    goto LABEL_75;
  v33 = 0;
  v34 = *(KSPIN_LOCK **)(a2 + 48);
  if ( *(_WORD *)(v5 + 24) != 2 )
    v33 = 41;
  if ( v32 < 0x10 )
  {
LABEL_73:
    v37 = 0;
    goto LABEL_74;
  }
  while ( 1 )
  {
    v13 = *v34;
    v35 = v34;
    if ( *v34 < 0x10
      || ((v13 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL
      || v32 < ((v13 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16 )
    {
LABEL_117:
      TimestampIdFromAncillaryData = -1073741811;
      goto LABEL_179;
    }
    v34 = (KSPIN_LOCK *)((char *)v34 + ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL));
    v32 -= (v13 + 7) & 0xFFFFFFF8;
    v36 = *((_DWORD *)v35 + 2);
    if ( v36 == v33 )
      break;
    if ( v36 != 0xFFFF || *((_DWORD *)v35 + 3) != 12299 )
      goto LABEL_117;
LABEL_72:
    if ( v32 < 0x10 )
      goto LABEL_73;
  }
  if ( *((_DWORD *)v35 + 3) != 60 )
    goto LABEL_72;
  v37 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v13);
LABEL_74:
  v73 = v70;
  TimestampIdFromAncillaryData = v37;
  if ( v37 < 0 )
    goto LABEL_27;
LABEL_75:
  v72 = **((_DWORD **)SpinLock + 9);
  v38 = 0LL;
  if ( v5 == *((_QWORD *)SpinLock + 4) )
    v38 = *((_QWORD *)SpinLock + 9);
  v75 = v38;
  v39 = (void *)FsbAllocate(UdpJoinPathContextPool);
  v80 = v39;
  if ( !v39 )
  {
    TimestampIdFromAncillaryData = -1073741670;
LABEL_179:
    v19 = v70;
    goto LABEL_28;
  }
  memset(v39, 0, 0x50uLL);
  _InterlockedIncrement(SpinLock + 4);
  *((_QWORD *)v80 + 1) = SpinLock;
  *((_DWORD *)v80 + 4) = 259;
  v40 = *((_QWORD *)SpinLock + 8);
  memset(v87, 0, 0x98uLL);
  LODWORD(v87[3]) = *(_DWORD *)(a2 + 56);
  v87[4] = *(_QWORD *)(a2 + 48);
  LODWORD(v87[7]) = v84;
  v87[8] = v83;
  v87[2] = v6;
  if ( v75 )
    v87[0] = v75;
  else
    LODWORD(v87[1]) = v72;
  if ( v79 )
  {
    v87[9] = v79;
  }
  else
  {
    v87[11] = 0LL;
    LODWORD(v87[10]) = scopeid_unspecified;
  }
  v41 = *(_QWORD *)(v5 + 48);
  v42 = *(_QWORD *)(v5 + 40);
  v87[17] = v80;
  v87[16] = v40;
  v43 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v41 + 72))(v42, v87);
  v14 = (_DWORD *)v87[15];
  v17 = v43;
  TimestampIdFromAncillaryData = v43;
  if ( v43 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
  {
    v50 = (PKSPIN_LOCK)(SpinLock + 40);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v50);
    }
    else
    {
      *v50 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(SpinLock + 40);
    }
  }
  v19 = v70;
  v73 = v70;
  if ( v17 >= 0 )
  {
LABEL_25:
    if ( v17 == 259 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v86);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      TimestampIdFromAncillaryData = *((_DWORD *)v80 + 4);
      if ( TimestampIdFromAncillaryData != 259 )
      {
        v14 = *(_DWORD **)v80;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
        v19 = v73;
        v18 = v79;
        goto LABEL_28;
      }
      *((_BYTE *)v80 + 64) |= 1u;
      if ( *((_DWORD *)SpinLock + 78) != 1 )
      {
        SendContext = InetCreateSendContext(a2, v81);
        if ( !SendContext )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
          v18 = v79;
          v13 = 0LL;
          v19 = v73;
          v80 = 0LL;
          TimestampIdFromAncillaryData = -1073741670;
          goto LABEL_28;
        }
        *((_QWORD *)v80 + 5) = v5;
        *((_WORD *)v80 + 24) = v73;
        *((_QWORD *)v80 + 7) = v79;
        *(_QWORD *)(SendContext + 32) = v15;
        *((_QWORD *)v80 + 9) = SendContext;
        ++*((_DWORD *)SpinLock + 78);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
        KeLowerIrql(v69);
        return 259LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
      v80 = 0LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v99[1] = 0LL;
        v99[0] = SpinLock;
        McTemplateK0pqbqbq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_FULL_PENDING_JOIN_PATH_QUEUE,
          (unsigned int)v99,
          (_DWORD)SpinLock,
          0,
          0LL,
          0,
          0LL,
          0);
      }
      TimestampIdFromAncillaryData = -1073741670;
    }
    v18 = v79;
LABEL_27:
    v19 = v73;
    goto LABEL_28;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
      v76 = 23;
    else
      v76 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
    v98[0] = SpinLock;
    v98[1] = 0LL;
    v51 = SOCKADDR_SIZE(*v82);
    InetFormatLocalSockAddrAtDispatchLevel(v53, v52, *((_QWORD *)SpinLock + 12), *((unsigned __int16 *)SpinLock + 60));
    v54 = SOCKADDR_SIZE(v76);
    McTemplateK0pqbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
      (unsigned int)v98,
      (_DWORD)SpinLock,
      v54,
      v55,
      v51,
      (__int64)v82,
      TimestampIdFromAncillaryData);
    v19 = v70;
  }
  v18 = v79;
LABEL_28:
  LOBYTE(v13) = *(_QWORD *)(a2 + 32) == 0LL;
  LOWORD(v68) = v19;
  v20 = UdpSendMessagesOnPathCreation(
          (unsigned int)TimestampIdFromAncillaryData,
          v13,
          SpinLock,
          v5,
          v14,
          v18,
          v15,
          v68,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8),
          v6,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          *(_QWORD *)(a2 + 24),
          v81);
  KeLowerIrql(v69);
  if ( v80 )
    FsbFree(v80);
  return v20;
}

/*
 * XREFs of UdpSendMessages @ 0x1C0084F90
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0084F60 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C008C030 (UdpTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     InetInspectAncillaryData @ 0x1C00AFB34 (InetInspectAncillaryData.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     UdpGetTimestampIdFromAncillaryData @ 0x1C00D7370 (UdpGetTimestampIdFromAncillaryData.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3q @ 0x1C014F0E4 (McTemplateK0pqbr1qbr3q.c)
 *     AleBfeEngineAccessCheck @ 0x1C015B1E8 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  KSPIN_LOCK v2; // r13
  KSPIN_LOCK v3; // r14
  int TimestampIdFromAncillaryData; // r12d
  KIRQL v7; // bl
  __int64 v8; // r15
  __int64 v9; // rcx
  KSPIN_LOCK v10; // rdx
  int v11; // eax
  KSPIN_LOCK v12; // rbx
  __int16 v13; // cx
  unsigned int v14; // ebx
  ADDRESS_FAMILY v16; // cx
  int v17; // eax
  bool v18; // dl
  __int16 v19; // ax
  __int16 v20; // dx
  __int64 v21; // rax
  __int64 v22; // rax
  KSPIN_LOCK v23; // rcx
  unsigned int v24; // ecx
  KSPIN_LOCK v25; // rax
  KSPIN_LOCK v26; // r12
  bool v27; // zf
  char v28; // al
  int v29; // ebx
  KSPIN_LOCK *v30; // r9
  KSPIN_LOCK *v31; // r10
  unsigned __int64 v32; // r8
  int v33; // eax
  __int64 v34; // r12
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rdx
  ADDRESS_FAMILY v38; // cx
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // ebx
  __int64 v42; // r10
  UCHAR v43; // al
  __int64 v44; // r8
  ADDRESS_FAMILY v45; // cx
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // ebx
  __int64 v49; // r10
  UCHAR v50; // al
  __int64 v51; // r8
  UCHAR v52; // al
  __int64 v53; // rdx
  int v54; // ebx
  __int64 v55; // r10
  UCHAR v56; // al
  __int64 v57; // r8
  int v58; // [rsp+38h] [rbp-C8h]
  __int16 v59; // [rsp+80h] [rbp-80h]
  KIRQL v60; // [rsp+82h] [rbp-7Eh]
  ADDRESS_FAMILY v61; // [rsp+84h] [rbp-7Ch]
  KIRQL v62; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v63; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v64; // [rsp+98h] [rbp-68h]
  int v65; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v66; // [rsp+A8h] [rbp-58h]
  __int64 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+C0h] [rbp-40h]
  _QWORD v70[20]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v74[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  KSPIN_LOCK v75; // [rsp+1D0h] [rbp+D0h]
  char v76[120]; // [rsp+1F0h] [rbp+F0h] BYREF
  _DWORD *v77; // [rsp+268h] [rbp+168h]
  _QWORD v78[17]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v79[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v80[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v81[2]; // [rsp+340h] [rbp+240h] BYREF

  v2 = 0LL;
  v65 = -1;
  v3 = 0LL;
  v64 = 0LL;
  TimestampIdFromAncillaryData = 0;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v60 = v7;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_148;
  if ( *((_QWORD *)SpinLock + 42) )
  {
    v37 = *(unsigned int *)(a2 + 56);
    if ( (_DWORD)v37 )
    {
      TimestampIdFromAncillaryData = UdpGetTimestampIdFromAncillaryData(*(_QWORD *)(a2 + 48), v37, &v65);
      if ( TimestampIdFromAncillaryData < 0 )
        goto LABEL_113;
    }
  }
  v8 = *(_QWORD *)(a2 + 32);
  if ( v8 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v16 = *(_WORD *)v8;
    v66 = 0LL;
    if ( v16 == 23 )
    {
      v68 = *(unsigned int *)(v8 + 24);
    }
    else
    {
      v68 = 0LL;
      v69 = 0;
    }
    v59 = *(_WORD *)(v8 + 2);
    v17 = *((_DWORD *)SpinLock + 5);
    if ( (v17 & 0x80u) == 0 && v16 != 23 && *(_DWORD *)(v8 + 4) == -1 )
    {
      TimestampIdFromAncillaryData = -1073741790;
      v61 = 23;
      goto LABEL_110;
    }
    v18 = (v17 & 0x20) != 0;
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      TimestampIdFromAncillaryData = -1073741808;
      v61 = 23;
      goto LABEL_110;
    }
    v19 = *((_WORD *)SpinLock + 75);
    v61 = 23;
    if ( !v19 || v18 )
    {
      if ( v16 != 23
        || (v34 = v8 + 8, *(_WORD *)(v8 + 8))
        || *(_WORD *)(v8 + 10)
        || *(_WORD *)(v8 + 12)
        || *(_WORD *)(v8 + 14)
        || *(_WORD *)(v8 + 16)
        || *(_WORD *)(v8 + 18) != 0xFFFF )
      {
        if ( v18 || *(_WORD *)(*((_QWORD *)SpinLock + 13) + 24LL) != v16 )
        {
          v61 = 23;
LABEL_142:
          TimestampIdFromAncillaryData = -1073741305;
LABEL_110:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 4) != 0 )
          {
            if ( (SpinLock[5] & 0x20) == 0 )
              v61 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
            v81[0] = SpinLock;
            v81[1] = 0LL;
            v52 = SOCKADDR_SIZE(v16);
            LOBYTE(v53) = (_DWORD)v53 != 0;
            v54 = v52;
            InetFormatLocalSockAddrAtDispatchLevel(
              v55,
              v53,
              *((_QWORD *)SpinLock + 12),
              *((unsigned __int16 *)SpinLock + 72));
            v56 = SOCKADDR_SIZE(v61);
            McTemplateK0pqbr1qbr3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
              (unsigned int)v81,
              (_DWORD)SpinLock,
              v56,
              v57,
              v54,
              v8,
              TimestampIdFromAncillaryData);
            v7 = v60;
          }
          _InterlockedDecrement(SpinLock + 2);
          KeLowerIrql(v7);
          v13 = v59;
          v12 = 0LL;
          goto LABEL_18;
        }
        v3 = *((_QWORD *)SpinLock + 13);
        v36 = 4LL;
        if ( v16 == 23 )
          v36 = 8LL;
        v22 = v36 + v8;
      }
      else
      {
        if ( v18 )
        {
          v3 = *((_QWORD *)SpinLock + 13);
        }
        else
        {
          v62 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C0205BF8);
          if ( !KeTestSpinLock(&qword_1C0205BF0) )
          {
            _InterlockedDecrement(dword_1C0205BF8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0205BF0, &v73);
            _InterlockedIncrement(dword_1C0205BF8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
          }
          v3 = qword_1C0205CE8;
          if ( qword_1C0205CE8 )
          {
            v35 = *(_QWORD *)(qword_1C0205CE8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v35
                                              + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C0205BF8);
          KeLowerIrql(v62);
        }
        v16 = *(_WORD *)v8;
        if ( *(_WORD *)v8 != 23 )
          v34 = v8 + 4;
        v22 = v34 + 12;
      }
    }
    else
    {
      v20 = v16;
      if ( v19 == v16 )
      {
        if ( v19 != 23
          || (v16 != 23
            ? (v28 = 0, v20 = v16)
            : (*(_WORD *)(v8 + 8)
            || *(_WORD *)(v8 + 10)
            || *(_WORD *)(v8 + 12)
            || *(_WORD *)(v8 + 14)
            || *(_WORD *)(v8 + 16)
            || *(_WORD *)(v8 + 18) != 0xFFFF
             ? (v28 = 0)
             : (v28 = 1),
               v20 = 23),
              !v28) )
        {
          v3 = *((_QWORD *)SpinLock + 13);
        }
      }
      v21 = 8LL;
      if ( v20 != 23 )
        v21 = 4LL;
      v22 = v8 + v21;
    }
    v67 = v22;
    if ( v3 )
    {
      if ( *((_QWORD *)SpinLock + 4) == v3 )
      {
        v64 = *((_QWORD *)SpinLock + 26);
      }
      else if ( v3 == *((_QWORD *)SpinLock + 29) )
      {
        v64 = *((_QWORD *)SpinLock + 28);
      }
      else
      {
        v64 = 0LL;
      }
      v10 = *((_QWORD *)SpinLock + 12);
      if ( !v10
        || *(_DWORD *)(v10 + 24) != 1
        || (v23 = *((_QWORD *)SpinLock + 13),
            v75 = *((_QWORD *)SpinLock + 12),
            v74[0] = *(_QWORD *)(v23 + 40),
            (*(unsigned __int8 (__fastcall **)(__int64 *))(*(_QWORD *)(v23 + 48) + 168LL))(v74))
        && (v2 = v75) != 0 )
      {
        _InterlockedDecrement(SpinLock + 2);
        v24 = *(_DWORD *)(a2 + 56);
        if ( !v24 )
          goto LABEL_39;
        v29 = 0;
        v30 = *(KSPIN_LOCK **)(a2 + 48);
        if ( *(_WORD *)(v3 + 24) != 2 )
          v29 = 41;
        if ( v24 < 0x10 )
        {
LABEL_64:
          TimestampIdFromAncillaryData = 0;
          goto LABEL_65;
        }
        while ( 1 )
        {
          v10 = *v30;
          v31 = v30;
          if ( *v30 < 0x10 || (v32 = (v10 - 9) & 0xFFFFFFFFFFFFFFF8uLL, v32 >= 0xFFFFFFFFFFFFFFF0uLL) || v24 < v32 + 16 )
          {
LABEL_103:
            TimestampIdFromAncillaryData = -1073741811;
            goto LABEL_104;
          }
          v30 = (KSPIN_LOCK *)((char *)v30 + v32 + 16);
          v24 -= (v10 + 7) & 0xFFFFFFF8;
          v33 = *((_DWORD *)v31 + 2);
          if ( v33 == v29 )
          {
            if ( *((_DWORD *)v31 + 3) == 60 )
            {
              TimestampIdFromAncillaryData = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v10);
LABEL_65:
              v13 = v59;
              if ( TimestampIdFromAncillaryData < 0 )
              {
LABEL_46:
                v12 = 0LL;
                goto LABEL_18;
              }
LABEL_39:
              v25 = *((_QWORD *)SpinLock + 9);
              v26 = 0LL;
              v27 = v3 == *((_QWORD *)SpinLock + 4);
              v66 = (_DWORD *)v25;
              if ( v27 )
                v26 = v25;
              memset(v70, 0, 0x98uLL);
              v70[2] = v64;
              LODWORD(v70[3]) = *(_DWORD *)(a2 + 56);
              v70[4] = *(_QWORD *)(a2 + 48);
              LODWORD(v70[7]) = v68;
              v70[8] = v67;
              if ( v26 )
                v70[0] = v26;
              else
                LODWORD(v70[1]) = *v66;
              if ( v2 )
              {
                v70[9] = v2;
              }
              else
              {
                v70[11] = 0LL;
                LODWORD(v70[10]) = scopeid_unspecified;
              }
              TimestampIdFromAncillaryData = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v3 + 48) + 72LL))(
                                               *(_QWORD *)(v3 + 40),
                                               v70);
              v66 = (_DWORD *)v70[15];
              v13 = v59;
              if ( TimestampIdFromAncillaryData >= 0 )
                goto LABEL_46;
              v13 = v59;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F32 & 4) == 0 )
                goto LABEL_46;
              if ( (SpinLock[5] & 0x20) == 0 )
                v61 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
              v38 = *(_WORD *)v8;
              v79[1] = 0LL;
              v79[0] = SpinLock;
              v39 = SOCKADDR_SIZE(v38);
              LOBYTE(v40) = (_DWORD)v40 != 0;
              v41 = v39;
              InetFormatLocalSockAddrAtDispatchLevel(
                v42,
                v40,
                *((_QWORD *)SpinLock + 12),
                *((unsigned __int16 *)SpinLock + 72));
              v43 = SOCKADDR_SIZE(v61);
              McTemplateK0pqbr1qbr3q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                (unsigned int)v79,
                (_DWORD)SpinLock,
                v43,
                v44,
                v41,
                v8,
                TimestampIdFromAncillaryData);
LABEL_104:
              v13 = v59;
              goto LABEL_46;
            }
          }
          else if ( v33 != 0xFFFF || *((_DWORD *)v31 + 3) != 12299 )
          {
            goto LABEL_103;
          }
          if ( v24 < 0x10 )
            goto LABEL_64;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 4) != 0 )
      {
        if ( (SpinLock[5] & 0x20) == 0 )
          v61 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
        v45 = *(_WORD *)v8;
        v80[1] = 0LL;
        v80[0] = SpinLock;
        v46 = SOCKADDR_SIZE(v45);
        LOBYTE(v47) = (_DWORD)v47 != 0;
        v48 = v46;
        InetFormatLocalSockAddrAtDispatchLevel(
          v49,
          v47,
          *((_QWORD *)SpinLock + 12),
          *((unsigned __int16 *)SpinLock + 72));
        v50 = SOCKADDR_SIZE(v61);
        McTemplateK0pqbr1qbr3q(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
          (unsigned int)v80,
          (_DWORD)SpinLock,
          v50,
          v51,
          v48,
          v8,
          0);
        v7 = v60;
      }
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v7);
      TimestampIdFromAncillaryData = -1073741503;
      goto LABEL_104;
    }
    goto LABEL_142;
  }
  if ( *((_QWORD *)SpinLock + 33) )
  {
    v3 = *((_QWORD *)SpinLock + 36);
    if ( *(_DWORD *)(a2 + 56) )
    {
      TimestampIdFromAncillaryData = InetInspectAncillaryData(
                                       *((_QWORD *)SpinLock + 8),
                                       *(unsigned __int16 *)(v3 + 24),
                                       *(_QWORD *)(a2 + 48));
      if ( TimestampIdFromAncillaryData < 0 )
      {
LABEL_113:
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v7);
        return (unsigned int)TimestampIdFromAncillaryData;
      }
    }
    if ( v3 != *((_QWORD *)SpinLock + 13) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 16), 1LL);
    v9 = *(_QWORD *)(v3 + 40);
    v77 = (_DWORD *)*((_QWORD *)SpinLock + 33);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v3 + 48) + 72LL))(v9, v76);
    v10 = (KSPIN_LOCK)v77;
    v11 = *((_DWORD *)SpinLock + 69);
    v66 = v77;
    if ( v77[7] == v11 && v77[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v77 + 8LL) + 20LL) )
    {
      v63 = *((_QWORD *)SpinLock + 35);
      if ( v63 )
      {
        (*(void (**)(void))(*(_QWORD *)(v3 + 48) + 128LL))();
        v12 = v63;
      }
      else
      {
        v12 = 0LL;
      }
    }
    else
    {
      memset(v78, 0, sizeof(v78));
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v72);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v78[14] = *((_QWORD *)SpinLock + 35);
      InetQueryPathInfoAf(v3, (_DWORD)v77, 0, (unsigned int)v78, 0LL);
      v12 = v78[14];
      if ( v78[14] )
        *((_DWORD *)SpinLock + 69) = HIDWORD(v78[15]);
      *((_QWORD *)SpinLock + 35) = v12;
      if ( v12 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3 + 48) + 128LL))(v12);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
      RtlAcquireReadLockAtDpcLevel(SpinLock);
    }
    v13 = *((_WORD *)SpinLock + 128);
    if ( *((_QWORD *)SpinLock + 4) == v3 )
    {
      v64 = *((_QWORD *)SpinLock + 26);
    }
    else if ( v3 == *((_QWORD *)SpinLock + 29) )
    {
      v64 = *((_QWORD *)SpinLock + 28);
    }
    else
    {
      v64 = 0LL;
    }
    _InterlockedIncrement(SpinLock + 4);
    _InterlockedDecrement(SpinLock + 2);
LABEL_18:
    LOBYTE(v10) = *(_QWORD *)(a2 + 32) == 0LL;
    LOWORD(v58) = v13;
    v14 = UdpSendMessagesOnPath(
            (unsigned int)TimestampIdFromAncillaryData,
            v10,
            SpinLock,
            v3,
            v66,
            v2,
            v12,
            v58,
            *(_QWORD *)(a2 + 40),
            *(_QWORD *)a2,
            *(_QWORD *)(a2 + 8),
            v64,
            *(_QWORD *)(a2 + 48),
            *(_DWORD *)(a2 + 56),
            *(_QWORD *)(a2 + 24),
            v65);
    KeLowerIrql(v60);
    return v14;
  }
LABEL_148:
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v7);
  return 3221225485LL;
}

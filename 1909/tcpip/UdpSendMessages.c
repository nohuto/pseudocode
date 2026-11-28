/*
 * XREFs of UdpSendMessages @ 0x1C0053590
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0053560 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C005D180 (UdpTlProviderSendMessages.c)
 * Callees:
 *     UdpSendMessagesOnPath @ 0x1C0053CE0 (UdpSendMessagesOnPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetInspectAncillaryData @ 0x1C0090050 (InetInspectAncillaryData.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C00C28FC (InetChecksumPseudoHeaderAf.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqbr1qbr3q @ 0x1C01501D4 (McTemplateK0pqbr1qbr3q.c)
 *     AleBfeEngineAccessCheck @ 0x1C015C658 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  int v2; // edi
  KSPIN_LOCK v5; // r15
  KIRQL v6; // r13
  __int64 v7; // r8
  ADDRESS_FAMILY *v8; // rbx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // r13
  KSPIN_LOCK v14; // r12
  int v15; // eax
  ADDRESS_FAMILY v16; // cx
  KSPIN_LOCK v17; // rbx
  KIRQL v18; // di
  unsigned int v19; // ebx
  ADDRESS_FAMILY v21; // cx
  int v22; // eax
  bool v23; // dl
  __int16 v24; // ax
  __int16 v25; // dx
  __int64 v26; // rax
  ADDRESS_FAMILY *v27; // rax
  KSPIN_LOCK v28; // rdx
  KSPIN_LOCK v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // ecx
  int v32; // eax
  char v33; // al
  ADDRESS_FAMILY *v34; // rax
  __int64 v35; // r8
  __int64 *v36; // r10
  int v37; // eax
  __int64 *v38; // r9
  unsigned __int64 v39; // r8
  int v40; // eax
  int v41; // eax
  __int64 v42; // r8
  unsigned int v43; // eax
  int v44; // ecx
  __int16 v45; // ax
  int v46; // ecx
  UCHAR v47; // al
  __int64 v48; // rdx
  int v49; // ebx
  __int64 v50; // r10
  UCHAR v51; // al
  __int64 v52; // r8
  ADDRESS_FAMILY v53; // cx
  UCHAR v54; // al
  __int64 v55; // rdx
  int v56; // ebx
  __int64 v57; // r10
  UCHAR v58; // al
  __int64 v59; // r8
  ADDRESS_FAMILY v60; // di
  UCHAR v61; // al
  __int64 v62; // rdx
  int v63; // ebx
  __int64 v64; // r10
  UCHAR v65; // al
  __int64 v66; // r8
  int v67; // [rsp+38h] [rbp-C8h]
  KIRQL v68; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY v69; // [rsp+82h] [rbp-7Eh]
  int v70; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v71; // [rsp+88h] [rbp-78h]
  KIRQL v72; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v73; // [rsp+98h] [rbp-68h]
  ADDRESS_FAMILY v74; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v75; // [rsp+A8h] [rbp-58h]
  _DWORD *v76; // [rsp+B0h] [rbp-50h] BYREF
  ADDRESS_FAMILY *v77; // [rsp+B8h] [rbp-48h]
  ADDRESS_FAMILY *v78; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v82; // [rsp+110h] [rbp+10h] BYREF
  __int128 v83; // [rsp+118h] [rbp+18h]
  KSPIN_LOCK v84; // [rsp+128h] [rbp+28h]
  __int128 v85; // [rsp+130h] [rbp+30h]
  _QWORD v86[20]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v87[20]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v88[17]; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v89[2]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v90; // [rsp+318h] [rbp+218h]
  volatile signed __int32 *v91; // [rsp+328h] [rbp+228h] BYREF
  __int64 v92; // [rsp+330h] [rbp+230h]
  volatile signed __int32 *v93; // [rsp+338h] [rbp+238h] BYREF
  __int64 v94; // [rsp+340h] [rbp+240h]
  volatile signed __int32 *v95; // [rsp+348h] [rbp+248h] BYREF
  __int64 v96; // [rsp+350h] [rbp+250h]

  v2 = 0;
  v5 = 0LL;
  v75 = 0LL;
  v70 = 0;
  v90 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v6 = KfRaiseIrql(2u);
  v68 = v6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_150;
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v9 = *((_DWORD *)SpinLock + 82);
  v89[0] = -1;
  v89[1] = v9;
  v78 = v8;
  if ( v8 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v21 = *v8;
    v13 = 0LL;
    v14 = 0LL;
    if ( *v8 == 23 )
      v2 = *((_DWORD *)v8 + 6);
    v69 = v8[1];
    v22 = *((_DWORD *)SpinLock + 5);
    if ( (v22 & 0x80u) == 0 && v21 != 23 && *((_DWORD *)v8 + 1) == -1 )
    {
      v70 = -1073741790;
      goto LABEL_144;
    }
    v23 = (v22 & 0x20) != 0;
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v70 = -1073741808;
      goto LABEL_144;
    }
    v24 = *((_WORD *)SpinLock + 66);
    v74 = 23;
    if ( !v24 || v23 )
    {
      if ( v21 != 23 || (v34 = v8 + 4, v8[4]) || v8[5] || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
      {
        if ( v23 || *(_WORD *)(*((_QWORD *)SpinLock + 13) + 24LL) != v21 )
        {
LABEL_143:
          v70 = -1073741305;
LABEL_144:
          v60 = 23;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v96 = 0LL;
            if ( (byte_1C020ACB2 & 4) != 0 )
            {
              if ( (SpinLock[5] & 0x20) == 0 )
                v60 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
              v96 = 0LL;
              v95 = SpinLock;
              v61 = SOCKADDR_SIZE(v21);
              LOBYTE(v62) = (_DWORD)v62 != 0;
              v63 = v61;
              InetFormatLocalSockAddrAtDispatchLevel(
                v64,
                v62,
                *((_QWORD *)SpinLock + 12),
                *((unsigned __int16 *)SpinLock + 64));
              v65 = SOCKADDR_SIZE(v60);
              McTemplateK0pqbr1qbr3q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
                (unsigned int)&v95,
                (_DWORD)SpinLock,
                v65,
                v66,
                v63,
                (__int64)v78,
                v70);
            }
          }
          v18 = v68;
          _InterlockedDecrement(SpinLock + 2);
          KeLowerIrql(v68);
          v16 = v69;
          v17 = 0LL;
LABEL_18:
          LOBYTE(v12) = *(_QWORD *)(a2 + 32) == 0LL;
          LOWORD(v67) = v16;
          v19 = UdpSendMessagesOnPath(
                  (unsigned int)v70,
                  v12,
                  SpinLock,
                  v5,
                  v13,
                  v17,
                  v14,
                  v67,
                  *(_QWORD *)(a2 + 40),
                  *(_QWORD *)a2,
                  *(_QWORD *)(a2 + 8),
                  v75,
                  *(_QWORD *)(a2 + 48),
                  *(_DWORD *)(a2 + 56),
                  *(_QWORD *)(a2 + 24),
                  v89);
          KeLowerIrql(v18);
          return v19;
        }
        v5 = *((_QWORD *)SpinLock + 13);
        v35 = 2LL;
        if ( v21 == 23 )
          v35 = 4LL;
        v27 = &v8[v35];
      }
      else
      {
        if ( v23 )
        {
          v5 = *((_QWORD *)SpinLock + 13);
        }
        else
        {
          v72 = KfRaiseIrql(2u);
          memset(&v81, 0, sizeof(v81));
          _InterlockedIncrement(dword_1C0209AF8);
          if ( !KeTestSpinLock(&qword_1C0209AF0) )
          {
            _InterlockedDecrement(dword_1C0209AF8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209AF0, &v81);
            _InterlockedIncrement(dword_1C0209AF8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
          }
          v5 = qword_1C0209BE8;
          if ( qword_1C0209BE8 )
          {
            v42 = *(_QWORD *)(qword_1C0209BE8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v42
                                              + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C0209AF8);
          KeLowerIrql(v72);
          v34 = v8 + 4;
        }
        v21 = *v8;
        if ( *v8 != 23 )
          v34 = v8 + 2;
        v27 = v34 + 6;
      }
    }
    else
    {
      v25 = *v8;
      if ( v24 == v21 )
      {
        if ( v24 != 23
          || (v21 != 23
            ? (v33 = 0, v25 = *v8)
            : (v8[4] || v8[5] || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF ? (v33 = 0) : (v33 = 1), v25 = 23),
              !v33) )
        {
          v5 = *((_QWORD *)SpinLock + 13);
        }
      }
      v26 = 4LL;
      if ( v25 != 23 )
        v26 = 2LL;
      v27 = &v8[v26];
    }
    v77 = v27;
    if ( v5 )
    {
      if ( *((_QWORD *)SpinLock + 4) == v5 )
      {
        v75 = *((_QWORD *)SpinLock + 24);
      }
      else if ( v5 == *((_QWORD *)SpinLock + 27) )
      {
        v75 = *((_QWORD *)SpinLock + 26);
      }
      else
      {
        v75 = 0LL;
      }
      v28 = *((_QWORD *)SpinLock + 12);
      if ( v28 )
      {
        if ( *(_DWORD *)(v28 + 24) != 1 )
        {
          v17 = 0LL;
          v73 = 0LL;
          goto LABEL_39;
        }
        v29 = *((_QWORD *)SpinLock + 13);
        v84 = *((_QWORD *)SpinLock + 12);
        v83 = 0LL;
        v82 = *(_QWORD *)(v29 + 40);
        v30 = *(_QWORD *)(v29 + 48);
        v85 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(v30 + 168))(&v82) )
        {
          v73 = v84;
          if ( v84 )
          {
            v17 = v84;
LABEL_39:
            _InterlockedDecrement(SpinLock + 2);
            v31 = *(_DWORD *)(a2 + 56);
            if ( !v31 )
              goto LABEL_40;
            v12 = 41LL;
            v36 = *(__int64 **)(a2 + 48);
            v71 = *((_QWORD *)SpinLock + 8);
            v37 = 0;
            if ( *(_WORD *)(v5 + 24) != 2 )
              v37 = 41;
            LODWORD(v76) = v37;
            if ( v31 < 0x10 )
            {
LABEL_77:
              v41 = 0;
              goto LABEL_78;
            }
            while ( 1 )
            {
              v12 = *v36;
              v38 = v36;
              if ( (unsigned __int64)*v36 < 0x10
                || (v39 = (v12 - 9) & 0xFFFFFFFFFFFFFFF8uLL, v39 >= 0xFFFFFFFFFFFFFFF0uLL)
                || v31 < v39 + 16 )
              {
LABEL_131:
                v16 = v69;
                v70 = -1073741811;
                goto LABEL_17;
              }
              v36 = (__int64 *)((char *)v36 + v39 + 16);
              v31 -= (v12 + 7) & 0xFFFFFFF8;
              v40 = *((_DWORD *)v38 + 2);
              if ( v40 == (_DWORD)v76 )
              {
                if ( *((_DWORD *)v38 + 3) == 60 )
                {
                  v41 = AleBfeEngineAccessCheck(v71);
LABEL_78:
                  v16 = v69;
                  v70 = v41;
                  if ( v41 < 0 )
                  {
LABEL_17:
                    v18 = v68;
                    goto LABEL_18;
                  }
LABEL_40:
                  if ( v5 == *((_QWORD *)SpinLock + 4) )
                    v13 = (_QWORD *)*((_QWORD *)SpinLock + 9);
                  v76 = (_DWORD *)*((_QWORD *)SpinLock + 9);
                  memset(v86, 0, 0x98uLL);
                  v86[2] = v75;
                  LODWORD(v86[3]) = *(_DWORD *)(a2 + 56);
                  v86[4] = *(_QWORD *)(a2 + 48);
                  v86[8] = v77;
                  LODWORD(v86[7]) = v2;
                  if ( v13 )
                    v86[0] = v13;
                  else
                    LODWORD(v86[1]) = *v76;
                  if ( v73 )
                  {
                    v86[9] = v73;
                  }
                  else
                  {
                    v86[11] = 0LL;
                    LODWORD(v86[10]) = scopeid_unspecified;
                  }
                  v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v5 + 48) + 72LL))(
                          *(_QWORD *)(v5 + 40),
                          v86);
                  v12 = v69;
                  v13 = (_QWORD *)v86[15];
                  v16 = v69;
                  v70 = v32;
                  if ( v32 < 0 )
                  {
                    v16 = v69;
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                    {
                      v92 = 0LL;
                      if ( (byte_1C020ACB2 & 4) != 0 )
                      {
                        if ( (SpinLock[5] & 0x20) == 0 )
                          v74 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
                        v92 = 0LL;
                        v91 = SpinLock;
                        v47 = SOCKADDR_SIZE(*v78);
                        LOBYTE(v48) = (_DWORD)v48 != 0;
                        v49 = v47;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          v50,
                          v48,
                          *((_QWORD *)SpinLock + 12),
                          *((unsigned __int16 *)SpinLock + 64));
                        v51 = SOCKADDR_SIZE(v74);
                        McTemplateK0pqbr1qbr3q(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                          (unsigned int)&v91,
                          (_DWORD)SpinLock,
                          v51,
                          v52,
                          v49,
                          (__int64)v78,
                          v70);
                        v16 = v69;
                      }
                    }
                  }
                  v17 = v73;
                  goto LABEL_17;
                }
              }
              else if ( v40 != 0xFFFF || (unsigned int)(*((_DWORD *)v38 + 3) - 12299) > 1 )
              {
                goto LABEL_131;
              }
              if ( v31 < 0x10 )
                goto LABEL_77;
            }
          }
        }
        else
        {
          v73 = 0LL;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v94 = 0LL;
          if ( (byte_1C020ACB2 & 4) != 0 )
          {
            if ( (SpinLock[5] & 0x20) == 0 )
              v74 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
            v53 = *v8;
            v94 = 0LL;
            v93 = SpinLock;
            v54 = SOCKADDR_SIZE(v53);
            LOBYTE(v55) = (_DWORD)v55 != 0;
            v56 = v54;
            InetFormatLocalSockAddrAtDispatchLevel(
              v57,
              v55,
              *((_QWORD *)SpinLock + 12),
              *((unsigned __int16 *)SpinLock + 64));
            v58 = SOCKADDR_SIZE(v74);
            McTemplateK0pqbr1qbr3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
              (unsigned int)&v93,
              (_DWORD)SpinLock,
              v58,
              v59,
              v56,
              (__int64)v78,
              0);
          }
        }
        v18 = v68;
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v68);
        v16 = v69;
        v17 = v73;
        v70 = -1073741503;
        goto LABEL_18;
      }
      v73 = 0LL;
      v17 = 0LL;
      goto LABEL_39;
    }
    goto LABEL_143;
  }
  if ( !*((_QWORD *)SpinLock + 32) )
  {
LABEL_150:
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v6);
    return 3221225485LL;
  }
  v10 = *(unsigned int *)(a2 + 56);
  v5 = *((_QWORD *)SpinLock + 34);
  if ( !(_DWORD)v10
    || (v70 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 8), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(a2 + 48)),
        v70 >= 0) )
  {
    if ( v5 != *((_QWORD *)SpinLock + 13) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL, v7, v10);
    memset(v87, 0, 0x98uLL);
    v11 = *(_QWORD *)(v5 + 40);
    v87[15] = *((_QWORD *)SpinLock + 32);
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v5 + 48) + 72LL))(v11, v87);
    v13 = (_QWORD *)v87[15];
    if ( *(_DWORD *)(v87[15] + 28LL) == *((_DWORD *)SpinLock + 62)
      && *(_DWORD *)(v87[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v87[15] + 8LL) + 20LL) )
    {
      v14 = *((_QWORD *)SpinLock + 33);
      WORD4(v90) = *((_WORD *)SpinLock + 121);
      v15 = *((_DWORD *)SpinLock + 5);
      BYTE10(v90) = (v15 & 0x200000) != 0;
      BYTE11(v90) = (v15 & 0x400000) != 0;
      if ( v14 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 128LL))(v14);
    }
    else
    {
      memset(v88, 0, sizeof(v88));
      memset(&v80, 0, sizeof(v80));
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v80);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v88[14] = *((_QWORD *)SpinLock + 33);
      InetQueryPathInfoAf(v5, v87[15], 0, (unsigned int)v88, (__int64)&v76);
      v14 = v88[14];
      if ( v88[14] )
        *((_DWORD *)SpinLock + 62) = HIDWORD(v88[15]);
      v43 = (LOBYTE(v88[15]) != 0 ? 0x200000 : 0) | SpinLock[5] & 0xFFDFFFFF;
      *((_DWORD *)SpinLock + 5) = v43;
      if ( (_DWORD)v76 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v88[15]) )
        v44 = 0x400000;
      else
        v44 = 0;
      *((_QWORD *)SpinLock + 33) = v14;
      *((_DWORD *)SpinLock + 5) = v44 | v43 & 0xFFBFFFFF;
      if ( v14 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 128LL))(v14);
      v45 = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v13 + 16LL), v13[2], 17LL);
      v46 = *((_DWORD *)SpinLock + 5);
      *((_WORD *)SpinLock + 121) = v45;
      WORD4(v90) = v45;
      BYTE11(v90) = (v46 & 0x400000) != 0;
      BYTE10(v90) = (v46 & 0x200000) != 0;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v16 = *((_WORD *)SpinLock + 120);
    if ( *((_QWORD *)SpinLock + 4) == v5 )
    {
      v75 = *((_QWORD *)SpinLock + 24);
    }
    else if ( v5 == *((_QWORD *)SpinLock + 27) )
    {
      v75 = *((_QWORD *)SpinLock + 26);
    }
    else
    {
      v75 = 0LL;
    }
    _InterlockedIncrement(SpinLock + 4);
    _InterlockedDecrement(SpinLock + 2);
    v17 = 0LL;
    goto LABEL_17;
  }
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v6);
  return (unsigned int)v70;
}

/*
 * XREFs of UdpSendMessages @ 0x1C002E890
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C002E860 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C0038480 (UdpTlProviderSendMessages.c)
 * Callees:
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     InetQueryPathInfoAf @ 0x1C00411AC (InetQueryPathInfoAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetInspectAncillaryData @ 0x1C008E980 (InetInspectAncillaryData.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C00C09BC (InetChecksumPseudoHeaderAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqbr1qbr3q @ 0x1C0150804 (McTemplateK0pqbr1qbr3q.c)
 *     AleBfeEngineAccessCheck @ 0x1C015CC88 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  int v2; // edi
  KSPIN_LOCK v5; // r15
  KIRQL v6; // r13
  ADDRESS_FAMILY *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // r13
  KSPIN_LOCK v12; // r12
  int v13; // eax
  ADDRESS_FAMILY v14; // cx
  KSPIN_LOCK v15; // rbx
  KIRQL v16; // di
  unsigned int v17; // ebx
  ADDRESS_FAMILY v19; // cx
  int v20; // eax
  bool v21; // dl
  __int16 v22; // ax
  __int16 v23; // dx
  __int64 v24; // rax
  ADDRESS_FAMILY *v25; // rax
  KSPIN_LOCK v26; // rdx
  KSPIN_LOCK v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // ecx
  int v30; // eax
  char v31; // al
  ADDRESS_FAMILY *v32; // rax
  __int64 v33; // r8
  __int64 *v34; // r10
  int v35; // eax
  __int64 *v36; // r9
  unsigned __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  __int64 v40; // r8
  unsigned int v41; // eax
  int v42; // ecx
  __int16 v43; // ax
  int v44; // ecx
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ebx
  __int64 v48; // r10
  UCHAR v49; // al
  __int64 v50; // r8
  ADDRESS_FAMILY v51; // cx
  UCHAR v52; // al
  __int64 v53; // rdx
  int v54; // ebx
  __int64 v55; // r10
  UCHAR v56; // al
  __int64 v57; // r8
  ADDRESS_FAMILY v58; // di
  UCHAR v59; // al
  __int64 v60; // rdx
  int v61; // ebx
  __int64 v62; // r10
  UCHAR v63; // al
  __int64 v64; // r8
  int v65; // [rsp+38h] [rbp-C8h]
  KIRQL v66; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY v67; // [rsp+82h] [rbp-7Eh]
  int v68; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v69; // [rsp+88h] [rbp-78h]
  KIRQL v70; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v71; // [rsp+98h] [rbp-68h]
  ADDRESS_FAMILY v72; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v73; // [rsp+A8h] [rbp-58h]
  _DWORD *v74; // [rsp+B0h] [rbp-50h] BYREF
  ADDRESS_FAMILY *v75; // [rsp+B8h] [rbp-48h]
  ADDRESS_FAMILY *v76; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v80; // [rsp+110h] [rbp+10h] BYREF
  __int128 v81; // [rsp+118h] [rbp+18h]
  KSPIN_LOCK v82; // [rsp+128h] [rbp+28h]
  __int128 v83; // [rsp+130h] [rbp+30h]
  _QWORD v84[20]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v85[20]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v86[17]; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v87[2]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v88; // [rsp+318h] [rbp+218h]
  volatile signed __int32 *v89; // [rsp+328h] [rbp+228h] BYREF
  __int64 v90; // [rsp+330h] [rbp+230h]
  volatile signed __int32 *v91; // [rsp+338h] [rbp+238h] BYREF
  __int64 v92; // [rsp+340h] [rbp+240h]
  volatile signed __int32 *v93; // [rsp+348h] [rbp+248h] BYREF
  __int64 v94; // [rsp+350h] [rbp+250h]

  v2 = 0;
  v5 = 0LL;
  v73 = 0LL;
  v68 = 0;
  v88 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v6 = KfRaiseIrql(2u);
  v66 = v6;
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
  v7 = *(ADDRESS_FAMILY **)(a2 + 32);
  v8 = *((_DWORD *)SpinLock + 82);
  v87[0] = -1;
  v87[1] = v8;
  v76 = v7;
  if ( v7 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v19 = *v7;
    v11 = 0LL;
    v12 = 0LL;
    if ( *v7 == 23 )
      v2 = *((_DWORD *)v7 + 6);
    v67 = v7[1];
    v20 = *((_DWORD *)SpinLock + 5);
    if ( (v20 & 0x80u) == 0 && v19 != 23 && *((_DWORD *)v7 + 1) == -1 )
    {
      v68 = -1073741790;
      goto LABEL_144;
    }
    v21 = (v20 & 0x20) != 0;
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v68 = -1073741808;
      goto LABEL_144;
    }
    v22 = *((_WORD *)SpinLock + 66);
    v72 = 23;
    if ( !v22 || v21 )
    {
      if ( v19 != 23 || (v32 = v7 + 4, v7[4]) || v7[5] || v7[6] || v7[7] || v7[8] || v7[9] != 0xFFFF )
      {
        if ( v21 || *(_WORD *)(*((_QWORD *)SpinLock + 13) + 24LL) != v19 )
        {
LABEL_143:
          v68 = -1073741305;
LABEL_144:
          v58 = 23;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v94 = 0LL;
            if ( (byte_1C020AC92 & 4) != 0 )
            {
              if ( (SpinLock[5] & 0x20) == 0 )
                v58 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
              v94 = 0LL;
              v93 = SpinLock;
              v59 = SOCKADDR_SIZE(v19);
              LOBYTE(v60) = (_DWORD)v60 != 0;
              v61 = v59;
              InetFormatLocalSockAddrAtDispatchLevel(
                v62,
                v60,
                *((_QWORD *)SpinLock + 12),
                *((unsigned __int16 *)SpinLock + 64));
              v63 = SOCKADDR_SIZE(v58);
              McTemplateK0pqbr1qbr3q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
                (unsigned int)&v93,
                (_DWORD)SpinLock,
                v63,
                v64,
                v61,
                (__int64)v76,
                v68);
            }
          }
          v16 = v66;
          _InterlockedDecrement(SpinLock + 2);
          KeLowerIrql(v66);
          v14 = v67;
          v15 = 0LL;
LABEL_18:
          LOBYTE(v10) = *(_QWORD *)(a2 + 32) == 0LL;
          LOWORD(v65) = v14;
          v17 = UdpSendMessagesOnPath(
                  (unsigned int)v68,
                  v10,
                  SpinLock,
                  v5,
                  v11,
                  v15,
                  v12,
                  v65,
                  *(_QWORD *)(a2 + 40),
                  *(_QWORD *)a2,
                  *(_QWORD *)(a2 + 8),
                  v73,
                  *(_QWORD *)(a2 + 48),
                  *(_DWORD *)(a2 + 56),
                  *(_QWORD *)(a2 + 24),
                  v87);
          KeLowerIrql(v16);
          return v17;
        }
        v5 = *((_QWORD *)SpinLock + 13);
        v33 = 2LL;
        if ( v19 == 23 )
          v33 = 4LL;
        v25 = &v7[v33];
      }
      else
      {
        if ( v21 )
        {
          v5 = *((_QWORD *)SpinLock + 13);
        }
        else
        {
          v70 = KfRaiseIrql(2u);
          memset(&v79, 0, sizeof(v79));
          _InterlockedIncrement(dword_1C0209AD8);
          if ( !KeTestSpinLock(&::SpinLock) )
          {
            _InterlockedDecrement(dword_1C0209AD8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v79);
            _InterlockedIncrement(dword_1C0209AD8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
          }
          v5 = qword_1C0209BC8;
          if ( qword_1C0209BC8 )
          {
            v40 = *(_QWORD *)(qword_1C0209BC8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v40
                                              + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C0209AD8);
          KeLowerIrql(v70);
          v32 = v7 + 4;
        }
        v19 = *v7;
        if ( *v7 != 23 )
          v32 = v7 + 2;
        v25 = v32 + 6;
      }
    }
    else
    {
      v23 = *v7;
      if ( v22 == v19 )
      {
        if ( v22 != 23
          || (v19 != 23
            ? (v31 = 0, v23 = *v7)
            : (v7[4] || v7[5] || v7[6] || v7[7] || v7[8] || v7[9] != 0xFFFF ? (v31 = 0) : (v31 = 1), v23 = 23),
              !v31) )
        {
          v5 = *((_QWORD *)SpinLock + 13);
        }
      }
      v24 = 4LL;
      if ( v23 != 23 )
        v24 = 2LL;
      v25 = &v7[v24];
    }
    v75 = v25;
    if ( v5 )
    {
      if ( *((_QWORD *)SpinLock + 4) == v5 )
      {
        v73 = *((_QWORD *)SpinLock + 24);
      }
      else if ( v5 == *((_QWORD *)SpinLock + 27) )
      {
        v73 = *((_QWORD *)SpinLock + 26);
      }
      else
      {
        v73 = 0LL;
      }
      v26 = *((_QWORD *)SpinLock + 12);
      if ( v26 )
      {
        if ( *(_DWORD *)(v26 + 24) != 1 )
        {
          v15 = 0LL;
          v71 = 0LL;
          goto LABEL_39;
        }
        v27 = *((_QWORD *)SpinLock + 13);
        v82 = *((_QWORD *)SpinLock + 12);
        v81 = 0LL;
        v80 = *(_QWORD *)(v27 + 40);
        v28 = *(_QWORD *)(v27 + 48);
        v83 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(v28 + 168))(&v80) )
        {
          v71 = v82;
          if ( v82 )
          {
            v15 = v82;
LABEL_39:
            _InterlockedDecrement(SpinLock + 2);
            v29 = *(_DWORD *)(a2 + 56);
            if ( !v29 )
              goto LABEL_40;
            v10 = 41LL;
            v34 = *(__int64 **)(a2 + 48);
            v69 = *((_QWORD *)SpinLock + 8);
            v35 = 0;
            if ( *(_WORD *)(v5 + 24) != 2 )
              v35 = 41;
            LODWORD(v74) = v35;
            if ( v29 < 0x10 )
            {
LABEL_77:
              v39 = 0;
              goto LABEL_78;
            }
            while ( 1 )
            {
              v10 = *v34;
              v36 = v34;
              if ( (unsigned __int64)*v34 < 0x10
                || (v37 = (v10 - 9) & 0xFFFFFFFFFFFFFFF8uLL, v37 >= 0xFFFFFFFFFFFFFFF0uLL)
                || v29 < v37 + 16 )
              {
LABEL_131:
                v14 = v67;
                v68 = -1073741811;
                goto LABEL_17;
              }
              v34 = (__int64 *)((char *)v34 + v37 + 16);
              v29 -= (v10 + 7) & 0xFFFFFFF8;
              v38 = *((_DWORD *)v36 + 2);
              if ( v38 == (_DWORD)v74 )
              {
                if ( *((_DWORD *)v36 + 3) == 60 )
                {
                  v39 = AleBfeEngineAccessCheck(v69);
LABEL_78:
                  v14 = v67;
                  v68 = v39;
                  if ( v39 < 0 )
                  {
LABEL_17:
                    v16 = v66;
                    goto LABEL_18;
                  }
LABEL_40:
                  if ( v5 == *((_QWORD *)SpinLock + 4) )
                    v11 = (_QWORD *)*((_QWORD *)SpinLock + 9);
                  v74 = (_DWORD *)*((_QWORD *)SpinLock + 9);
                  memset(v84, 0, 0x98uLL);
                  v84[2] = v73;
                  LODWORD(v84[3]) = *(_DWORD *)(a2 + 56);
                  v84[4] = *(_QWORD *)(a2 + 48);
                  v84[8] = v75;
                  LODWORD(v84[7]) = v2;
                  if ( v11 )
                    v84[0] = v11;
                  else
                    LODWORD(v84[1]) = *v74;
                  if ( v71 )
                  {
                    v84[9] = v71;
                  }
                  else
                  {
                    v84[11] = 0LL;
                    LODWORD(v84[10]) = scopeid_unspecified;
                  }
                  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v5 + 48) + 72LL))(
                          *(_QWORD *)(v5 + 40),
                          v84);
                  v10 = v67;
                  v11 = (_QWORD *)v84[15];
                  v14 = v67;
                  v68 = v30;
                  if ( v30 < 0 )
                  {
                    v14 = v67;
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                    {
                      v90 = 0LL;
                      if ( (byte_1C020AC92 & 4) != 0 )
                      {
                        if ( (SpinLock[5] & 0x20) == 0 )
                          v72 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
                        v90 = 0LL;
                        v89 = SpinLock;
                        v45 = SOCKADDR_SIZE(*v76);
                        LOBYTE(v46) = (_DWORD)v46 != 0;
                        v47 = v45;
                        InetFormatLocalSockAddrAtDispatchLevel(
                          v48,
                          v46,
                          *((_QWORD *)SpinLock + 12),
                          *((unsigned __int16 *)SpinLock + 64));
                        v49 = SOCKADDR_SIZE(v72);
                        McTemplateK0pqbr1qbr3q(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                          (unsigned int)&v89,
                          (_DWORD)SpinLock,
                          v49,
                          v50,
                          v47,
                          (__int64)v76,
                          v68);
                        v14 = v67;
                      }
                    }
                  }
                  v15 = v71;
                  goto LABEL_17;
                }
              }
              else if ( v38 != 0xFFFF || (unsigned int)(*((_DWORD *)v36 + 3) - 12299) > 1 )
              {
                goto LABEL_131;
              }
              if ( v29 < 0x10 )
                goto LABEL_77;
            }
          }
        }
        else
        {
          v71 = 0LL;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v92 = 0LL;
          if ( (byte_1C020AC92 & 4) != 0 )
          {
            if ( (SpinLock[5] & 0x20) == 0 )
              v72 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
            v51 = *v7;
            v92 = 0LL;
            v91 = SpinLock;
            v52 = SOCKADDR_SIZE(v51);
            LOBYTE(v53) = (_DWORD)v53 != 0;
            v54 = v52;
            InetFormatLocalSockAddrAtDispatchLevel(
              v55,
              v53,
              *((_QWORD *)SpinLock + 12),
              *((unsigned __int16 *)SpinLock + 64));
            v56 = SOCKADDR_SIZE(v72);
            McTemplateK0pqbr1qbr3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
              (unsigned int)&v91,
              (_DWORD)SpinLock,
              v56,
              v57,
              v54,
              (__int64)v76,
              0);
          }
        }
        v16 = v66;
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v66);
        v14 = v67;
        v15 = v71;
        v68 = -1073741503;
        goto LABEL_18;
      }
      v71 = 0LL;
      v15 = 0LL;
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
  v5 = *((_QWORD *)SpinLock + 34);
  if ( !*(_DWORD *)(a2 + 56)
    || (v68 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 8), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(a2 + 48)),
        v68 >= 0) )
  {
    if ( v5 != *((_QWORD *)SpinLock + 13) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
    memset(v85, 0, 0x98uLL);
    v9 = *(_QWORD *)(v5 + 40);
    v85[15] = *((_QWORD *)SpinLock + 32);
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v5 + 48) + 72LL))(v9, v85);
    v11 = (_QWORD *)v85[15];
    if ( *(_DWORD *)(v85[15] + 28LL) == *((_DWORD *)SpinLock + 62)
      && *(_DWORD *)(v85[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v85[15] + 8LL) + 20LL) )
    {
      v12 = *((_QWORD *)SpinLock + 33);
      WORD4(v88) = *((_WORD *)SpinLock + 121);
      v13 = *((_DWORD *)SpinLock + 5);
      BYTE10(v88) = (v13 & 0x200000) != 0;
      BYTE11(v88) = (v13 & 0x400000) != 0;
      if ( v12 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 128LL))(v12);
    }
    else
    {
      memset(v86, 0, sizeof(v86));
      memset(&v78, 0, sizeof(v78));
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v78);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v86[14] = *((_QWORD *)SpinLock + 33);
      InetQueryPathInfoAf(v5, v85[15], 0, (unsigned int)v86, (__int64)&v74);
      v12 = v86[14];
      if ( v86[14] )
        *((_DWORD *)SpinLock + 62) = HIDWORD(v86[15]);
      v41 = (LOBYTE(v86[15]) != 0 ? 0x200000 : 0) | SpinLock[5] & 0xFFDFFFFF;
      *((_DWORD *)SpinLock + 5) = v41;
      if ( (_DWORD)v74 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v86[15]) )
        v42 = 0x400000;
      else
        v42 = 0;
      *((_QWORD *)SpinLock + 33) = v12;
      *((_DWORD *)SpinLock + 5) = v42 | v41 & 0xFFBFFFFF;
      if ( v12 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 128LL))(v12);
      v43 = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v11 + 16LL), v11[2], 17LL);
      v44 = *((_DWORD *)SpinLock + 5);
      *((_WORD *)SpinLock + 121) = v43;
      WORD4(v88) = v43;
      BYTE11(v88) = (v44 & 0x400000) != 0;
      BYTE10(v88) = (v44 & 0x200000) != 0;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v14 = *((_WORD *)SpinLock + 120);
    if ( *((_QWORD *)SpinLock + 4) == v5 )
    {
      v73 = *((_QWORD *)SpinLock + 24);
    }
    else if ( v5 == *((_QWORD *)SpinLock + 27) )
    {
      v73 = *((_QWORD *)SpinLock + 26);
    }
    else
    {
      v73 = 0LL;
    }
    _InterlockedIncrement(SpinLock + 4);
    _InterlockedDecrement(SpinLock + 2);
    v15 = 0LL;
    goto LABEL_17;
  }
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v6);
  return (unsigned int)v68;
}

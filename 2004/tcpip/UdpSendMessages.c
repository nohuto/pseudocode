/*
 * XREFs of UdpSendMessages @ 0x1C0021090
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0021060 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C0073AC0 (UdpTlProviderSendMessages.c)
 * Callees:
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 *     INETADDR_ISV4MAPPED @ 0x1C002298C (INETADDR_ISV4MAPPED.c)
 *     InetValidateLocalAddressAf @ 0x1C00229B0 (InetValidateLocalAddressAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     NlppIsCachedPathInformationValid @ 0x1C005E558 (NlppIsCachedPathInformationValid.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetQueryPathInfoAf @ 0x1C0080658 (InetQueryPathInfoAf.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0091CCC (InetChecksumPseudoHeaderAf.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C0091D14 (UdpCacheDefaultUsoInformation.c)
 *     UdpInitializeSendOptions @ 0x1C009DA0C (UdpInitializeSendOptions.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011D644 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     AleBfeEngineAccessCheck @ 0x1C012F148 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall UdpSendMessages(unsigned int *SpinLock, __int64 a2)
{
  int v2; // edi
  __int64 result; // rax
  KSPIN_LOCK v6; // r15
  KSPIN_LOCK v7; // r12
  KIRQL v8; // r13
  ADDRESS_FAMILY *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  KSPIN_LOCK v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // r13
  unsigned int v16; // eax
  ADDRESS_FAMILY v17; // cx
  __int64 v18; // rbx
  KIRQL v19; // di
  unsigned int v20; // ebx
  __int64 v21; // r8
  unsigned int v22; // eax
  bool v23; // cl
  KSPIN_LOCK v24; // r9
  __int16 v25; // ax
  ADDRESS_FAMILY *v26; // rax
  __int64 v27; // rax
  ADDRESS_FAMILY *v28; // rcx
  KSPIN_LOCK v29; // rdx
  __int64 v30; // r8
  int v31; // r11d
  _QWORD *v32; // r10
  __int64 v33; // rcx
  _QWORD *v34; // r9
  int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  _QWORD *v39; // r10
  __int64 v40; // r8
  _QWORD *v41; // r11
  unsigned __int64 v42; // r9
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // ebx
  int v48; // eax
  unsigned int v49; // edx
  bool v50; // zf
  int v51; // ecx
  __int64 v52; // rdx
  unsigned int v53; // r13d
  ADDRESS_FAMILY v54; // di
  ADDRESS_FAMILY v55; // cx
  UCHAR v56; // al
  __int64 v57; // rdx
  int v58; // ebx
  __int64 v59; // r10
  UCHAR v60; // al
  __int64 v61; // r8
  UCHAR v62; // al
  __int64 v63; // rdx
  int v64; // ebx
  __int64 v65; // r10
  UCHAR v66; // al
  __int64 v67; // r8
  ADDRESS_FAMILY v68; // di
  UCHAR v69; // al
  __int64 v70; // rdx
  int v71; // ebx
  __int64 v72; // r10
  UCHAR v73; // al
  __int64 v74; // r8
  int v75; // [rsp+38h] [rbp-C8h]
  KIRQL v76; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY v77; // [rsp+82h] [rbp-7Eh]
  int v78; // [rsp+84h] [rbp-7Ch]
  KIRQL v79; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h]
  _DWORD *v81; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v82; // [rsp+A0h] [rbp-60h]
  ADDRESS_FAMILY *v83; // [rsp+A8h] [rbp-58h]
  ADDRESS_FAMILY *v84; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v88[7]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v89; // [rsp+170h] [rbp+70h]
  _QWORD *v90; // [rsp+178h] [rbp+78h]
  __int128 v91; // [rsp+180h] [rbp+80h]
  __int64 v92; // [rsp+190h] [rbp+90h]
  _QWORD v93[20]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v94[17]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v95[24]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v96; // [rsp+2E8h] [rbp+1E8h]
  unsigned int *v97; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v98; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v99; // [rsp+300h] [rbp+200h] BYREF
  __int64 v100; // [rsp+308h] [rbp+208h]
  unsigned int *v101; // [rsp+310h] [rbp+210h] BYREF
  __int64 v102; // [rsp+318h] [rbp+218h]

  v2 = 0;
  result = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v82 = 0LL;
  v78 = 0;
  memset(v95, 0, sizeof(v95));
  v96 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    v8 = KfRaiseIrql(2u);
    v76 = v8;
    memset(&v85, 0, sizeof(v85));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v85);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
    }
    if ( (SpinLock[5] & 4) == 0 )
    {
LABEL_163:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v8);
      return 3221225485LL;
    }
    v9 = *(ADDRESS_FAMILY **)(a2 + 32);
    v84 = v9;
    if ( !v9 )
    {
      if ( *((_QWORD *)SpinLock + 36) )
      {
        v10 = *(_DWORD *)(a2 + 56);
        v6 = *((_QWORD *)SpinLock + 38);
        if ( !v10 )
          goto LABEL_8;
        v38 = 41LL;
        v39 = *(_QWORD **)(a2 + 48);
        if ( *(_WORD *)(v6 + 24) == 2 )
          v38 = 0LL;
        if ( v10 < 0x10 )
        {
LABEL_78:
          v78 = 0;
          goto LABEL_8;
        }
        while ( 1 )
        {
          v40 = *v39;
          v41 = v39;
          if ( *v39 < 0x10uLL )
            break;
          v42 = (v40 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v42 < 0x10 || v10 < v42 )
            break;
          v39 = (_QWORD *)((char *)v39 + ((v40 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
          v10 -= (v40 + 7) & 0xFFFFFFF8;
          v43 = *((_DWORD *)v41 + 2);
          if ( v43 == (_DWORD)v38 )
          {
            if ( *((_DWORD *)v41 + 3) == 60 )
            {
              v78 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v38, v40);
              v53 = v78;
              if ( v78 >= 0 )
              {
LABEL_8:
                if ( v6 != *((_QWORD *)SpinLock + 13) )
                  CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 16), 1LL);
                v11 = *(_QWORD *)(v6 + 40);
                v92 = 0LL;
                v12 = *((_QWORD *)SpinLock + 36);
                v89 = 0LL;
                v90 = (_QWORD *)v12;
                v13 = *(_QWORD *)(v6 + 48);
                memset(v88, 0, sizeof(v88));
                v91 = 0LL;
                (*(void (__fastcall **)(__int64, _OWORD *))(v13 + 64))(v11, v88);
                v15 = v90;
                if ( v90[3] == __PAIR64__(SpinLock[70], *(_DWORD *)(**(_QWORD **)(*v90 + 8LL) + 20LL))
                  && SpinLock[71] == UdpUsoEpoch )
                {
                  v7 = *((_QWORD *)SpinLock + 37);
                  *(_WORD *)&v95[20] = *((_WORD *)SpinLock + 137);
                  v16 = SpinLock[5];
                  *(_DWORD *)v95 = -1;
                  v95[22] = 1;
                  v95[23] = (v16 & 0x200000) != 0;
                  LOBYTE(v96) = (v16 & 0x400000) != 0;
                  *(_OWORD *)&v95[4] = *(_OWORD *)(SpinLock + 90);
                  if ( v7 )
                    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v6 + 48) + 120LL))(v7);
                }
                else
                {
                  memset(&LockHandle, 0, sizeof(LockHandle));
                  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
                  while ( SpinLock[2] )
                    ;
                  v47 = (int)v90;
                  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[70], v90) )
                  {
                    memset(v94, 0, sizeof(v94));
                    v94[14] = *((_QWORD *)SpinLock + 37);
                    LODWORD(v81) = 0;
                    InetQueryPathInfoAf(v6, v47, 0, (unsigned int)v94, (__int64)&v81);
                    v7 = v94[14];
                    if ( v94[14] )
                      SpinLock[70] = HIDWORD(v94[15]);
                    v48 = 0;
                    if ( LOBYTE(v94[15]) )
                      v48 = 0x200000;
                    v49 = v48 | SpinLock[5] & 0xFFDFFFFF;
                    v50 = (_DWORD)v81 == 0;
                    SpinLock[5] = v49;
                    if ( !v50 || BYTE1(v94[15]) && *(_WORD *)(v6 + 24) == 23 )
                      v51 = 0x400000;
                    else
                      v51 = 0;
                    *((_QWORD *)SpinLock + 37) = v7;
                    SpinLock[5] = v51 | v49 & 0xFFBFFFFF;
                    if ( v7 )
                      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v6 + 48) + 120LL))(v7);
                    *((_WORD *)SpinLock + 137) = InetChecksumPseudoHeaderAf(
                                                   v6,
                                                   **(_QWORD **)(*v15 + 16LL),
                                                   v15[2],
                                                   17LL);
                  }
                  UdpCacheDefaultUsoInformation(SpinLock);
                  LOBYTE(v52) = 1;
                  UdpInitializeSendOptions(SpinLock, v52, v95);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
                }
                v17 = *((_WORD *)SpinLock + 136);
                if ( *((_QWORD *)SpinLock + 4) == v6 )
                {
                  v82 = *((_QWORD *)SpinLock + 28);
                }
                else if ( v6 == *((_QWORD *)SpinLock + 31) )
                {
                  v82 = *((_QWORD *)SpinLock + 30);
                }
                else
                {
                  v82 = 0LL;
                }
                _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
                _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
                v18 = 0LL;
                goto LABEL_17;
              }
LABEL_126:
              _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
              KeLowerIrql(v76);
              return v53;
            }
          }
          else if ( v43 == 0xFFFF )
          {
            if ( *((_DWORD *)v41 + 3) != 12299 )
              break;
          }
          else if ( v43 != 17 || *((_DWORD *)v41 + 3) != 2 )
          {
            break;
          }
          if ( v10 < 0x10 )
            goto LABEL_78;
        }
        v53 = -1073741811;
        goto LABEL_126;
      }
      goto LABEL_163;
    }
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
    v21 = *v9;
    v15 = 0LL;
    if ( (_WORD)v21 == 23 )
      v2 = *((_DWORD *)v9 + 6);
    v77 = v9[1];
    v22 = SpinLock[5];
    if ( (v22 & 0x80u) == 0 && (_WORD)v21 != 23 && *((_DWORD *)v9 + 1) == -1 )
    {
      v78 = -1073741790;
      goto LABEL_156;
    }
    v23 = (v22 & 0x20) != 0;
    v24 = *((_QWORD *)SpinLock + 13);
    v25 = *((_WORD *)SpinLock + 83);
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v78 = -1073741808;
      goto LABEL_156;
    }
    if ( !v25 || v23 )
    {
      if ( (_WORD)v21 == 23 )
      {
        v26 = v9 + 4;
        if ( !v9[4] && !v9[5] && !v9[6] && !v9[7] && !v9[8] && v9[9] == 0xFFFF )
        {
          if ( v23 )
          {
            v6 = *((_QWORD *)SpinLock + 13);
          }
          else
          {
            v79 = KfRaiseIrql(2u);
            memset(&v87, 0, sizeof(v87));
            _InterlockedIncrement(dword_1C0205B78);
            if ( !KeTestSpinLock(&qword_1C0205B70) )
            {
              _InterlockedDecrement(dword_1C0205B78);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0205B70, &v87);
              _InterlockedIncrement(dword_1C0205B78);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
            }
            v6 = qword_1C0205C68;
            if ( qword_1C0205C68 )
            {
              v44 = *(_QWORD *)(qword_1C0205C68 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v44
                                                + (unsigned int)(*(_DWORD *)(v44 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v44 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
            }
            _InterlockedDecrement(dword_1C0205B78);
            KeLowerIrql(v79);
            v26 = v9 + 4;
          }
          LOWORD(v21) = *v9;
          if ( *v9 != 23 )
            v26 = v9 + 2;
          v83 = v26 + 6;
LABEL_38:
          if ( v6 )
          {
            if ( *((_QWORD *)SpinLock + 4) == v6 )
            {
              v82 = *((_QWORD *)SpinLock + 28);
            }
            else if ( v6 == *((_QWORD *)SpinLock + 31) )
            {
              v82 = *((_QWORD *)SpinLock + 30);
            }
            else
            {
              v82 = 0LL;
            }
            v29 = *((_QWORD *)SpinLock + 12);
            if ( v29 )
            {
              if ( *(_DWORD *)(v29 + 24) == 1 )
              {
                v46 = InetValidateLocalAddressAf(*((_QWORD *)SpinLock + 13));
                v80 = v46;
                if ( !v46 )
                {
                  if ( dword_1C01FECA4 == 1 )
                  {
                    v98 = 0LL;
                    if ( (byte_1C0206D42 & 4) != 0 )
                    {
                      if ( (SpinLock[5] & 0x20) != 0 )
                        v54 = 23;
                      else
                        v54 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
                      v55 = *v9;
                      v98 = 0LL;
                      v97 = SpinLock;
                      v56 = SOCKADDR_SIZE(v55);
                      LOBYTE(v57) = (_DWORD)v57 != 0;
                      v58 = v56;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        v59,
                        v57,
                        *((_QWORD *)SpinLock + 12),
                        *((unsigned __int16 *)SpinLock + 80));
                      v60 = SOCKADDR_SIZE(v54);
                      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
                        (unsigned int)&v97,
                        (_DWORD)SpinLock,
                        v60,
                        v61,
                        v58,
                        (__int64)v84,
                        0);
                    }
                  }
                  v19 = v76;
                  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
                  KeLowerIrql(v76);
                  v17 = v77;
                  v18 = 0LL;
                  v78 = -1073741503;
                  goto LABEL_18;
                }
                v18 = v46;
              }
              else
              {
                v18 = 0LL;
                v80 = 0LL;
              }
            }
            else
            {
              v80 = 0LL;
              v18 = 0LL;
            }
            *(_DWORD *)&v95[4] = SpinLock[90];
            *(_DWORD *)v95 = -1;
            v95[22] = 0;
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            LODWORD(v30) = *(_DWORD *)(a2 + 56);
            if ( (_DWORD)v30 )
            {
              v31 = 0;
              v14 = 41LL;
              v32 = *(_QWORD **)(a2 + 48);
              if ( *(_WORD *)(v6 + 24) != 2 )
                v31 = 41;
              v81 = (_DWORD *)*((_QWORD *)SpinLock + 8);
              while ( (unsigned int)v30 >= 0x10 )
              {
                v33 = *v32;
                v34 = v32;
                if ( *v32 < 0x10uLL || (v14 = (v33 + 7) & 0xFFFFFFFFFFFFFFF8uLL, v14 < 0x10) || (unsigned int)v30 < v14 )
                {
LABEL_149:
                  v17 = v77;
                  v78 = -1073741811;
                  goto LABEL_17;
                }
                v32 = (_QWORD *)((char *)v32 + ((v33 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
                v30 = (unsigned int)v30 - (((_DWORD)v33 + 7) & 0xFFFFFFF8);
                v35 = *((_DWORD *)v34 + 2);
                if ( v35 == v31 )
                {
                  if ( *((_DWORD *)v34 + 3) == 60 )
                  {
                    v36 = AleBfeEngineAccessCheck(v81, v14, v30);
                    goto LABEL_54;
                  }
                }
                else if ( v35 == 0xFFFF )
                {
                  if ( *((_DWORD *)v34 + 3) != 12299 )
                    goto LABEL_149;
                }
                else if ( v35 != 17 || *((_DWORD *)v34 + 3) != 2 )
                {
                  goto LABEL_149;
                }
              }
              v36 = 0;
LABEL_54:
              v17 = v77;
              v78 = v36;
              if ( v36 < 0 )
                goto LABEL_17;
            }
            if ( v6 == *((_QWORD *)SpinLock + 4) )
              v15 = (_QWORD *)*((_QWORD *)SpinLock + 9);
            v81 = (_DWORD *)*((_QWORD *)SpinLock + 9);
            memset(v93, 0, 0x98uLL);
            v93[2] = v82;
            LODWORD(v93[3]) = *(_DWORD *)(a2 + 56);
            v93[4] = *(_QWORD *)(a2 + 48);
            v93[8] = v83;
            LODWORD(v93[7]) = v2;
            if ( v15 )
              v93[0] = v15;
            else
              LODWORD(v93[1]) = *v81;
            if ( v80 )
            {
              v93[9] = v80;
            }
            else
            {
              v93[11] = 0LL;
              LODWORD(v93[10]) = scopeid_unspecified;
            }
            v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v6 + 48) + 64LL))(*(_QWORD *)(v6 + 40), v93);
            v14 = v77;
            v15 = (_QWORD *)v93[15];
            v17 = v77;
            v78 = v37;
            if ( v37 < 0 && dword_1C01FECA4 == 1 )
            {
              v100 = 0LL;
              if ( (byte_1C0206D42 & 4) != 0 )
              {
                if ( (SpinLock[5] & 0x20) != 0 )
                  LODWORD(v81) = 23;
                else
                  LODWORD(v81) = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
                v100 = 0LL;
                v99 = SpinLock;
                v62 = SOCKADDR_SIZE(*v84);
                LOBYTE(v63) = (_DWORD)v63 != 0;
                v64 = v62;
                InetFormatLocalSockAddrAtDispatchLevel(
                  v65,
                  v63,
                  *((_QWORD *)SpinLock + 12),
                  *((unsigned __int16 *)SpinLock + 80));
                v66 = SOCKADDR_SIZE((ADDRESS_FAMILY)v81);
                McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                  (unsigned int)&v99,
                  (_DWORD)SpinLock,
                  v66,
                  v67,
                  v64,
                  (__int64)v84,
                  v78);
                v17 = v77;
              }
            }
            v18 = v80;
LABEL_17:
            v19 = v76;
            goto LABEL_18;
          }
          goto LABEL_155;
        }
      }
      if ( v23 || *(_WORD *)(v24 + 24) != (_WORD)v21 )
      {
LABEL_155:
        v78 = -1073741305;
LABEL_156:
        if ( dword_1C01FECA4 == 1 )
        {
          v102 = 0LL;
          if ( (byte_1C0206D42 & 4) != 0 )
          {
            if ( (SpinLock[5] & 0x20) != 0 )
              v68 = 23;
            else
              v68 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
            v102 = 0LL;
            v101 = SpinLock;
            v69 = SOCKADDR_SIZE(v21);
            LOBYTE(v70) = (_DWORD)v70 != 0;
            v71 = v69;
            InetFormatLocalSockAddrAtDispatchLevel(
              v72,
              v70,
              *((_QWORD *)SpinLock + 12),
              *((unsigned __int16 *)SpinLock + 80));
            v73 = SOCKADDR_SIZE(v68);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
              (unsigned int)&v101,
              (_DWORD)SpinLock,
              v73,
              v74,
              v71,
              (__int64)v84,
              v78);
          }
        }
        v19 = v76;
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeLowerIrql(v76);
        v17 = v77;
        v18 = 0LL;
LABEL_18:
        LOBYTE(v14) = *(_QWORD *)(a2 + 32) == 0LL;
        LOWORD(v75) = v17;
        v20 = UdpSendMessagesOnPath(
                (unsigned int)v78,
                v14,
                SpinLock,
                v6,
                v15,
                v18,
                v7,
                v75,
                *(_QWORD *)(a2 + 40),
                *(_QWORD *)a2,
                *(_QWORD *)(a2 + 8),
                v82,
                *(_QWORD *)(a2 + 48),
                *(_DWORD *)(a2 + 56),
                *(_QWORD *)(a2 + 24),
                v95);
        KeLowerIrql(v19);
        return v20;
      }
      v27 = 2LL;
      v6 = *((_QWORD *)SpinLock + 13);
      if ( (_WORD)v21 == 23 )
        v27 = 4LL;
      v28 = &v9[v27];
    }
    else
    {
      if ( v25 == (_WORD)v21 && (v25 != 23 || !(unsigned __int8)INETADDR_ISV4MAPPED(v9, 0xFFFFLL, v21, v24)) )
        v6 = v24;
      v45 = 4LL;
      if ( (_WORD)v21 != 23 )
        v45 = 2LL;
      v28 = &v9[v45];
    }
    v83 = v28;
    goto LABEL_38;
  }
  return result;
}

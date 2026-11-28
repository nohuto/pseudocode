/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C000A780
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1C000A708 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C000B8A8 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0135798 (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x1C0140AB4 (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C0149FC8 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C014A120 (TcpPartitionDelay.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // r14
  KSPIN_LOCK v4; // rdi
  KSPIN_LOCK v5; // rsi
  __int16 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // eax
  __m128i *v12; // rdx
  bool v13; // zf
  int v14; // r8d
  __int32 v15; // edx
  int v16; // r9d
  __m128i v17; // xmm0
  char v18; // r9
  unsigned __int64 v19; // rdx
  IN6_ADDR *v20; // rdx
  __int16 v21; // r10
  char v22; // cl
  int v23; // ecx
  __int64 v24; // r9
  __int16 v25; // cx
  unsigned int v26; // eax
  __m128i *v27; // rdx
  __int32 v28; // edx
  __m128i v29; // xmm0
  char v30; // r9
  unsigned __int64 v31; // rdx
  IN6_ADDR *v32; // rdx
  __int16 v33; // r10
  char v34; // cl
  int v35; // eax
  __int16 v36; // si
  __int16 v37; // r14
  PKSPIN_LOCK *v38; // rdi
  PKSPIN_LOCK v39; // rbx
  int v40; // edx
  _DWORD *v41; // rcx
  __int16 v42; // bx
  __int16 v43; // cx
  unsigned int v44; // ecx
  PKSPIN_LOCK v45; // r12
  __int16 v46; // si
  KSPIN_LOCK v47; // rdi
  KSPIN_LOCK *v48; // r15
  int *v49; // rbx
  int v50; // eax
  _QWORD *v51; // rax
  __int64 DpcTimeCount; // rcx
  int v53; // r14d
  int *v54; // rbx
  int v55; // eax
  ULONG v56; // eax
  __int64 v57; // rcx
  __int64 v58; // r15
  void (__fastcall *v59)(__int64, _DWORD *, __int64, _QWORD); // rbx
  unsigned int ProcessId; // eax
  unsigned int v61; // ecx
  unsigned __int8 v62; // cl
  __int64 v63; // r8
  KSPIN_LOCK v64; // rdx
  __int64 v65; // rax
  _DWORD *v66; // rdx
  __int64 v67; // rcx
  _QWORD *v68; // rdx
  _DWORD *v69; // rsi
  _DWORD *v70; // rdi
  unsigned int v71; // eax
  unsigned int v72; // ecx
  unsigned __int8 v73; // cl
  _QWORD *v74; // rdx
  KSPIN_LOCK v75; // rax
  int v76; // ebx
  ADDRESS_FAMILY v77; // di
  bool v78; // si
  char v79; // r15
  __int64 v80; // rax
  KSPIN_LOCK v81; // rcx
  __int64 v82; // r14
  char ProcessStartKey; // bl
  int v84; // edi
  UCHAR v85; // al
  __int64 v86; // rdx
  __int64 v87; // rdx
  char *v88; // rbx
  char v89; // cl
  char v90; // al
  int v91; // eax
  char v92; // al
  ADDRESS_FAMILY v93; // r15
  KSPIN_LOCK v94; // rcx
  ADDRESS_FAMILY v95; // bx
  int v96; // r10d
  bool v97; // di
  __int64 v98; // rsi
  int v99; // ebx
  UCHAR v100; // al
  __int64 v101; // rdx
  char v102; // [rsp+60h] [rbp-A0h]
  _BYTE v103[15]; // [rsp+61h] [rbp-9Fh] BYREF
  __int64 v104; // [rsp+70h] [rbp-90h]
  __int64 v105; // [rsp+78h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v108; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v109; // [rsp+B8h] [rbp-48h]
  __int16 *v110; // [rsp+C0h] [rbp-40h]
  __int16 *v111; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v112; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall **v113)(); // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v114; // [rsp+E0h] [rbp-20h]
  KSPIN_LOCK v115; // [rsp+E8h] [rbp-18h]
  KSPIN_LOCK v116; // [rsp+F0h] [rbp-10h]
  int v117; // [rsp+F8h] [rbp-8h]
  __int16 v118; // [rsp+100h] [rbp+0h] BYREF
  __int16 v119; // [rsp+102h] [rbp+2h]
  __int32 v120; // [rsp+104h] [rbp+4h]
  IN6_ADDR v121; // [rsp+108h] [rbp+8h] BYREF
  int v122; // [rsp+118h] [rbp+18h]
  __int16 v123; // [rsp+120h] [rbp+20h] BYREF
  __int16 v124; // [rsp+122h] [rbp+22h]
  __int32 v125; // [rsp+124h] [rbp+24h]
  IN6_ADDR v126; // [rsp+128h] [rbp+28h] BYREF
  int v127; // [rsp+138h] [rbp+38h]
  _DWORD v128[4]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v129; // [rsp+150h] [rbp+50h]
  __int16 v130; // [rsp+152h] [rbp+52h]
  __int16 v131; // [rsp+154h] [rbp+54h]
  __int16 v132; // [rsp+156h] [rbp+56h]
  __int16 v133; // [rsp+158h] [rbp+58h]
  __int16 v134; // [rsp+15Ah] [rbp+5Ah]
  int v135; // [rsp+15Ch] [rbp+5Ch]
  __int16 v136; // [rsp+160h] [rbp+60h]
  __int16 v137; // [rsp+162h] [rbp+62h]
  __int64 v138; // [rsp+164h] [rbp+64h]
  _DWORD v139[10]; // [rsp+170h] [rbp+70h] BYREF
  __int16 v140; // [rsp+198h] [rbp+98h]
  __int16 v141; // [rsp+19Ah] [rbp+9Ah]
  __int16 v142; // [rsp+19Ch] [rbp+9Ch]
  __int16 v143; // [rsp+19Eh] [rbp+9Eh]
  __int16 v144; // [rsp+1A0h] [rbp+A0h]
  __int16 v145; // [rsp+1A2h] [rbp+A2h]
  int v146; // [rsp+1A4h] [rbp+A4h]
  __int16 v147; // [rsp+1A8h] [rbp+A8h]
  __int16 v148; // [rsp+1AAh] [rbp+AAh]
  __int64 v149; // [rsp+1ACh] [rbp+ACh]
  _QWORD v150[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v151[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v152[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v154; // [rsp+208h] [rbp+108h] BYREF
  __m128i v155; // [rsp+220h] [rbp+120h] BYREF
  __m128i v156; // [rsp+230h] [rbp+130h] BYREF
  char v157; // [rsp+240h] [rbp+140h] BYREF

  v3 = *((_QWORD *)SpinLock + 88);
  v4 = *((_QWORD *)SpinLock + 3);
  v5 = *((_QWORD *)SpinLock + 2);
  v7 = *((_WORD *)SpinLock + 56);
  *((_QWORD *)SpinLock + 88) = 0LL;
  v8 = *(_QWORD *)v4;
  v104 = a3;
  v9 = *(_QWORD *)(v3 + 40);
  v105 = a2;
  v10 = *(_QWORD *)(v8 + 16);
  v102 = 0;
  *(_QWORD *)&v103[7] = v3;
  *(_DWORD *)&v103[3] = 23;
  v11 = *(_DWORD *)(v10 + 8);
  v12 = *(__m128i **)v10;
  if ( *(_WORD *)(v9 + 24) == 23 )
  {
    v13 = v9 == v5;
    v118 = 23;
    v14 = 2;
    v119 = v7;
    v120 = 0;
    if ( v13 )
    {
      v17 = *v12;
      v122 = v11;
      v18 = _mm_cvtsi128_si32(v17);
      v121 = (IN6_ADDR)v17;
      if ( v18 == -1 )
      {
        v19 = ((unsigned __int64)v17.m128i_i64[0] >> 8) & 0xF;
      }
      else
      {
        if ( (((unsigned __int8)&v118 + 8) & 1) != 0 )
          v155 = v17;
        v20 = &v121;
        if ( (((unsigned __int8)&v118 + 8) & 1) != 0 )
          v20 = (IN6_ADDR *)&v155;
        if ( (v18 != -2 || (v20->u.Byte[1] & 0xC0) != 0x80)
          && ((v21 = HIBYTE(v20->u.Word[0]), v22 = v21, v20->u.Word[0])
           || (v22 = v21, v20->u.Word[1])
           || v20->u.Word[2]
           || v20->u.Word[3]
           || v20->u.Word[4]
           || v20->u.Word[5]
           || v20->u.Word[6]
           || v20->u.Word[7] != 256) )
        {
          if ( (unsigned __int8)v20->u.Word[0] != 0xFE || (v13 = (v22 & 0xC0) == 0xC0, v23 = 5, !v13) )
            v23 = 14;
        }
        else
        {
          v23 = 2;
        }
        LODWORD(v19) = v23;
      }
      if ( !v121.u.Word[0]
        && !v17.m128i_i16[1]
        && !v17.m128i_i16[2]
        && !HIWORD(v17.m128i_i64[0])
        && !v121.u.Word[4]
        && __PAIR32__(v121.u.Word[5], 0) == v121.u.Word[6]
        && HIWORD(*(_QWORD *)&v121.u.Word[4]) == 256
        || (_DWORD)v19 == 14 )
      {
        v11 = 0;
        v122 = 0;
      }
      if ( v11 >> 28 == (_DWORD)v19 )
        v122 = v11 & 0xFFFFFFF;
    }
    else
    {
      v121 = in6addr_v4mappedprefix;
      *(_DWORD *)&v121.u.Word[6] = v12->m128i_i32[0];
      v122 = v11;
      v15 = v12->m128i_i32[0];
      if ( v15 == -1 )
      {
        v16 = 2;
      }
      else if ( (v15 & 0xF0) == 0xE0 )
      {
        if ( (v15 & 0xFFFFFF) == 0xE0 )
        {
          v16 = 2;
        }
        else if ( (_WORD)v15 == 0xFFEF )
        {
          v16 = 4;
        }
        else
        {
          v16 = 5;
          if ( (_BYTE)v15 != 0xEF )
            v16 = 14;
        }
      }
      else if ( (_WORD)v15 == 0xFEA9 || (_BYTE)v15 == 127 )
      {
        v16 = 2;
      }
      else
      {
        v16 = 14;
      }
      if ( (_BYTE)v15 == 127 || v16 == 14 )
      {
        v11 = 0;
        v122 = 0;
      }
      if ( v11 >> 28 == v16 )
        v122 = v11 & 0xFFFFFFF;
    }
  }
  else
  {
    v14 = 2;
    v120 = v12->m128i_i32[0];
    *(_QWORD *)v121.u.Byte = 0LL;
    v118 = 2;
    v119 = v7;
  }
  v24 = *(_QWORD *)(v3 + 40);
  v25 = *((_WORD *)SpinLock + 57);
  v26 = *(_DWORD *)(v4 + 8);
  v27 = *(__m128i **)(v4 + 16);
  if ( *(_WORD *)(v24 + 24) == 23 )
  {
    v123 = 23;
    v124 = v25;
    v125 = 0;
    if ( v24 == v5 )
    {
      v29 = *v27;
      v127 = v26;
      v30 = _mm_cvtsi128_si32(v29);
      v126 = (IN6_ADDR)v29;
      if ( v30 == -1 )
      {
        v31 = ((unsigned __int64)v29.m128i_i64[0] >> 8) & 0xF;
      }
      else
      {
        if ( (((unsigned __int8)&v118 + 40) & 1) != 0 )
          v156 = v29;
        v32 = &v126;
        if ( (((unsigned __int8)&v118 + 40) & 1) != 0 )
          v32 = (IN6_ADDR *)&v156;
        if ( v30 != -2 || (v32->u.Byte[1] & 0xC0) != 0x80 )
        {
          v33 = HIBYTE(v32->u.Word[0]);
          v34 = v33;
          if ( v32->u.Word[0]
            || (v34 = v33, v32->u.Word[1])
            || v32->u.Word[2]
            || v32->u.Word[3]
            || v32->u.Word[4]
            || v32->u.Word[5]
            || v32->u.Word[6]
            || v32->u.Word[7] != 256 )
          {
            if ( (unsigned __int8)v32->u.Word[0] != 0xFE || (v14 = 5, (v34 & 0xC0) != 0xC0) )
              v14 = 14;
          }
        }
        LODWORD(v31) = v14;
      }
      if ( !v126.u.Word[0]
        && !v29.m128i_i16[1]
        && !v29.m128i_i16[2]
        && !HIWORD(v29.m128i_i64[0])
        && !v126.u.Word[4]
        && __PAIR32__(v126.u.Word[5], 0) == v126.u.Word[6]
        && HIWORD(*(_QWORD *)&v126.u.Word[4]) == 256
        || (_DWORD)v31 == 14 )
      {
        v26 = 0;
        v127 = 0;
      }
      if ( v26 >> 28 == (_DWORD)v31 )
        v127 = v26 & 0xFFFFFFF;
    }
    else
    {
      v126 = in6addr_v4mappedprefix;
      *(_DWORD *)&v126.u.Word[6] = v27->m128i_i32[0];
      v127 = v26;
      v28 = v27->m128i_i32[0];
      if ( v28 != -1 )
      {
        if ( (v28 & 0xF0) == 0xE0 )
        {
          if ( (v28 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v28 == 0xFFEF )
            {
              v14 = 4;
            }
            else
            {
              v14 = 5;
              if ( (_BYTE)v28 != 0xEF )
                v14 = 14;
            }
          }
        }
        else if ( (_WORD)v28 != 0xFEA9 && (_BYTE)v28 != 127 )
        {
          v14 = 14;
        }
      }
      if ( (_BYTE)v28 == 127 || v14 == 14 )
      {
        v26 = 0;
        v127 = 0;
      }
      if ( v26 >> 28 == v14 )
        v127 = v26 & 0xFFFFFFF;
    }
  }
  else
  {
    v125 = v27->m128i_i32[0];
    *(_QWORD *)v126.u.Byte = 0LL;
    v123 = 2;
    v124 = v25;
  }
  v112 = SpinLock;
  v110 = &v118;
  v111 = &v123;
  v113 = TcpTlProviderConnectDispatch;
  v108 = *((_QWORD *)SpinLock + 69);
  v109 = *((_DWORD *)SpinLock + 140);
  v35 = *((_DWORD *)SpinLock + 173);
  v115 = 0LL;
  v116 = 0LL;
  v117 = 1;
  v114 = SpinLock;
  *((_QWORD *)SpinLock + 69) = 0LL;
  if ( (v35 & 0x10) != 0 )
  {
    v36 = *((_WORD *)SpinLock + 28);
    v37 = PartitionMask;
    v38 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v36));
    v39 = *v38;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v38, &LockHandle);
    v40 = 0;
    if ( *((int *)v39 + 2) >= 0 )
    {
      v41 = v39 + 8;
      do
      {
        while ( *v41 )
          ;
        ++v40;
        v41 += 16;
      }
      while ( v40 <= *((_DWORD *)v39 + 2) );
    }
    if ( v37 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v42 = PartitionMask;
        v38 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v36));
        RtlAcquireScalableWriteLockAtDpcLevel(*v38, &LockHandle);
      }
      while ( v42 != PartitionMask );
    }
    v43 = *((_WORD *)SpinLock + 61) & 0x1000;
    if ( (*((_DWORD *)SpinLock + 173) & 0x20) != 0 )
      --*((_DWORD *)v38 + 32);
    if ( v43 )
      --*((_DWORD *)v38 + 33);
    v44 = *((_DWORD *)v38 + 31) - 1;
    *((_DWORD *)v38 + 31) = v44;
    if ( *((_BYTE *)v38 + 142)
      && v44 < 2 * SynRcvdLimit
      && (v44 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v38 + 32) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      *((_BYTE *)v38 + 141) = 1;
      TcpPartitionDelay(v38);
    }
    *((_DWORD *)SpinLock + 173) &= 0xFFFFFFCF;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x200000u;
  v45 = (PKSPIN_LOCK)(SpinLock + 440);
  v157 = 0;
  *((_QWORD *)SpinLock + 55) = &v157;
  if ( (SpinLock[684] & 2) != 0 && (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v46 = *((_WORD *)SpinLock + 57);
  v47 = *((_QWORD *)SpinLock + 3);
  v48 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 93);
  v49 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v50 = *v49;
  if ( !*v49 )
  {
    *v49 = 3;
    *((_QWORD *)v49 + 7) = 0LL;
    v51 = v49 + 14;
    *((_QWORD *)v49 + 8) = 0LL;
    *((_QWORD *)v49 + 9) = 0LL;
    *((_QWORD *)v49 + 10) = 0LL;
    *((_QWORD *)v49 + 11) = 0LL;
    *((_QWORD *)v49 + 12) = 0LL;
    *((_QWORD *)v49 + 1) = 0LL;
    *((_QWORD *)v49 + 2) = 0LL;
    *((_QWORD *)v49 + 3) = 0LL;
    *((_QWORD *)v49 + 4) = 0LL;
    *((_QWORD *)v49 + 5) = 0LL;
    *((_QWORD *)v49 + 6) = 0LL;
    v49[26] = 1;
LABEL_132:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_133;
  }
  if ( v50 != 1 )
  {
    if ( v50 == 2 )
    {
      v51 = v49 + 4;
    }
    else
    {
      if ( v50 != 3 )
        goto LABEL_134;
      ++v49[26];
      v51 = v49 + 14;
    }
    goto LABEL_132;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v51 = v49 + 8;
LABEL_133:
  *v51 = DpcTimeCount;
LABEL_134:
  v53 = WfpAleAuthorizeAcceptComplete(v48, v46, *(_DWORD *)(v47 + 8), (__int64)v103);
  v54 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v55 = *v54;
  if ( *v54 == 1 )
  {
    memset(&v154, 0, sizeof(v154));
    KeQueryDpcWatchdogInformation(&v154);
    v56 = v154.DpcTimeCount;
    v57 = 8LL;
    goto LABEL_142;
  }
  if ( v55 == 2 )
  {
    v57 = 4LL;
    v56 = MEMORY[0xFFFFF78000000008];
LABEL_142:
    v54[v57 + 2] += v56 - v54[v57];
    goto LABEL_143;
  }
  if ( v55 == 3 )
  {
    --v54[26];
    v56 = MEMORY[0xFFFFF78000000008];
    if ( !v54[26] )
      *v54 = 0;
    v57 = 14LL;
    goto LABEL_142;
  }
LABEL_143:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v150[0] = SpinLock;
    v150[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v150,
      (_DWORD)SpinLock,
      (char)v48,
      11,
      v53 >= 0,
      v53);
  }
  if ( v53 < 0 )
  {
    v58 = *(_QWORD *)&v103[7];
  }
  else
  {
    if ( v104 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v102 = 1;
      *((_DWORD *)SpinLock + 173) ^= (*((_DWORD *)SpinLock + 173) ^ (v103[0] << 11)) & 0x800;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v58 = *(_QWORD *)&v103[7];
    if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)&v103[7]) == 1 )
    {
      if ( (*((_WORD *)SpinLock + 345) & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v58 + 8), &v107);
        while ( *(_DWORD *)(v58 + 16) )
          ;
        TcpListenerRemovePendingConnection(v58, v108, v109);
        KeReleaseInStackQueuedSpinLock(&v107);
        *((_WORD *)SpinLock + 345) &= ~0x400u;
      }
      v53 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v58 + 192) + 8LL))(
              *(_QWORD *)(v58 + 200),
              &v108);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v58);
    }
    else
    {
      v53 = -1073741670;
    }
    v59 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
    if ( qword_1C0206D20 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
        v61 = *((_DWORD *)SpinLock + 41);
        v128[0] = ProcessId;
        v129 = *((_WORD *)SpinLock + 57);
        v130 = *((_WORD *)SpinLock + 56);
        v128[1] = 0;
        v131 = v61;
        if ( v61 >= 0xFFFF )
          v131 = -1;
        v62 = SpinLock[681];
        v63 = 44LL;
        v64 = *((_QWORD *)SpinLock + 3);
        v138 = 0LL;
        v132 = v62 & 1;
        v133 = (v62 & 4) != 0;
        v134 = (v62 & 8) != 0;
        v135 = *((_DWORD *)SpinLock + 162);
        v136 = SpinLock[689];
        v137 = SpinLock[688];
        v128[2] = **(_DWORD **)(v64 + 16);
        v65 = *(_QWORD *)v64;
        v66 = v128;
        v128[3] = ***(_DWORD ***)(v65 + 16);
        v67 = 1551LL;
      }
      else
      {
        v68 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v69 = (_DWORD *)v68[2];
        v70 = **(_DWORD ***)(*v68 + 16LL);
        v71 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
        v72 = *((_DWORD *)SpinLock + 41);
        v139[0] = v71;
        v140 = *((_WORD *)SpinLock + 57);
        v141 = *((_WORD *)SpinLock + 56);
        v139[1] = 0;
        v142 = v72;
        if ( v72 >= 0xFFFF )
          v142 = -1;
        v73 = SpinLock[681];
        v63 = 68LL;
        v149 = 0LL;
        v66 = v139;
        v143 = v73 & 1;
        v144 = (v73 & 4) != 0;
        v145 = (v73 & 8) != 0;
        v146 = *((_DWORD *)SpinLock + 162);
        v147 = SpinLock[689];
        v148 = SpinLock[688];
        v139[6] = *v70;
        v139[2] = *v69;
        v139[7] = v70[1];
        v139[3] = v69[1];
        v139[8] = v70[2];
        v139[4] = v69[2];
        v139[9] = v70[3];
        v139[5] = v69[3];
        v67 = 1567LL;
      }
      v59(v67, v66, v63, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v58, 3LL);
  }
  if ( !*(_DWORD *)(v58 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 24), 0xFFFFFFFF) == 1 )
  {
    v74 = (_QWORD *)(v58 + 128);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v74);
    }
    else
    {
      *v74 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v58 + 128);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v102 )
    *((_DWORD *)SpinLock + 173) ^= (*((_DWORD *)SpinLock + 173) ^ (v103[0] << 11)) & 0x800;
  if ( v53 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v115;
    *((_QWORD *)SpinLock + 11) = v116;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v75 = *((_QWORD *)SpinLock + 2);
      v76 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v76 )
        v77 = 23;
      else
        v77 = *(_WORD *)(v75 + 24);
      if ( !v76 )
        *(_DWORD *)&v103[3] = *(unsigned __int16 *)(v75 + 24);
      v78 = v76 != 0;
      v79 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
      v80 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v76 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v81 = *((_QWORD *)SpinLock + 89);
      v82 = v80;
      v151[0] = SpinLock;
      v151[1] = 0LL;
      ProcessStartKey = PsGetProcessStartKey(v81);
      v84 = SOCKADDR_SIZE(v77);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v78,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v85 = SOCKADDR_SIZE(*(ADDRESS_FAMILY *)&v103[3]);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v151,
        v85,
        v86,
        v84,
        v82,
        0,
        v79,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    *((_DWORD *)SpinLock + 29) &= ~0x200000u;
    v87 = 1280LL;
    v88 = (char *)*v45;
    *v45 = 0LL;
    v89 = *v88;
    if ( *v88 )
      LODWORD(v87) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v89 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) |= 0x4000u;
      TcpTcbDelay(SpinLock, v87);
      *v88 &= ~8u;
      v89 = *v88;
    }
    if ( (SpinLock[120] & 1) != 0 && (v89 & 1) != 0 )
    {
LABEL_193:
      if ( (SpinLock[690] & 2) != 0 )
        v90 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
      else
        v90 = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      if ( v90 )
        TcpDereferenceTcb(SpinLock);
      goto LABEL_208;
    }
    if ( *((_QWORD *)SpinLock + 61) )
    {
      if ( (SpinLock[690] & 2) == 0 )
      {
        TcpDeliverInput((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    else
    {
      v91 = *((_DWORD *)SpinLock + 29);
      if ( (v91 & 0x80u) != 0
        && (v91 & 0x100) == 0
        && !(*((_QWORD *)SpinLock + 58) + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 65)) )
      {
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
        if ( (SpinLock[120] & 2) != 0 )
          goto LABEL_208;
      }
    }
    v92 = *v88;
    if ( *v88 )
    {
      if ( (v92 & 2) == 0 )
      {
        if ( (v92 & 1) == 0 )
        {
          if ( (v92 & 4) != 0 )
            TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
          goto LABEL_208;
        }
        goto LABEL_193;
      }
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    }
LABEL_208:
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && (SpinLock[690] & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
    return;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v93 = 23;
    v94 = *((_QWORD *)SpinLock + 2);
    v95 = 23;
    v96 = *((_DWORD *)SpinLock + 29) & 0x10;
    if ( !v96 )
    {
      v95 = *(_WORD *)(v94 + 24);
      v93 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v94 = *((_QWORD *)SpinLock + 2);
    }
    v97 = v96 != 0;
    v98 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(v94 + 24),
            v96 != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            *((_WORD *)SpinLock + 57));
    v152[0] = SpinLock;
    v152[1] = 0LL;
    v99 = SOCKADDR_SIZE(v95);
    InetFormatLocalSockAddrAtDispatchLevel(
      *((_QWORD *)SpinLock + 2),
      v97,
      **((_QWORD **)SpinLock + 3),
      *((unsigned __int16 *)SpinLock + 56));
    v100 = SOCKADDR_SIZE(v93);
    McTemplateK0qbr0qbr2qqqpx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
      (unsigned int)v152,
      v100,
      v101,
      v99,
      v98,
      v53,
      0,
      0,
      (char)SpinLock,
      0);
  }
  if ( (SpinLock[120] & 2) == 0 )
  {
    if ( (SpinLock[122] & 0x1F) == 1 )
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
}

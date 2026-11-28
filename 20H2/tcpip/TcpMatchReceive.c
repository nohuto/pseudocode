/*
 * XREFs of TcpMatchReceive @ 0x1C0057AF0
 * Callers:
 *     TcpReceive @ 0x1C0056D90 (TcpReceive.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0004C20 (TcpDereferenceListener.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C00295EC (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C002CC1C (WfpInTransportShimV6Discard.c)
 *     INET_ADDR_EQUAL @ 0x1C002FFCC (INET_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C003005C (TcpComputeHashKey.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099EB0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C009FD78 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2AF0 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A2C80 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F176C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C00F3C78 (LookupEndpointFromPerProcEndpointTable.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7660 (TcpDereferenceSynTcb.c)
 *     TcpResetSend @ 0x1C00FFC84 (TcpResetSend.c)
 *     TcpSynTcbReceive @ 0x1C01157A0 (TcpSynTcbReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  unsigned __int16 v7; // r15
  char v8; // si
  __int64 v10; // rax
  unsigned __int64 v11; // r12
  int v12; // ecx
  __int16 v13; // di
  char *v14; // r14
  __int64 v15; // rbx
  __int16 v16; // bx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r12
  ULONG_PTR v18; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  __int64 v20; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  bool v27; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  __int64 v29; // rdi
  char *v30; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v31; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v32; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v33; // rbx
  char v34; // si
  __int16 v35; // di
  volatile signed __int32 *v36; // rbx
  __int16 v37; // di
  volatile signed __int32 *v38; // rbx
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rsi
  __int64 v42; // rsi
  PVOID v43; // rbx
  __int64 v44; // r12
  unsigned int *v45; // rcx
  unsigned int v46; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v48; // rax
  unsigned __int16 v49; // di
  __int64 v50; // r15
  unsigned __int64 v51; // rbx
  __int64 v52; // rsi
  __int64 v53; // rbx
  __int64 v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // r14
  unsigned __int8 v59; // r15
  __int64 *v60; // rsi
  __int64 v61; // rax
  unsigned __int64 v62; // rbx
  unsigned __int64 v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // rbx
  __int64 v66; // r15
  int v67; // eax
  __int16 v68; // di
  int v69; // r15d
  __int64 v70; // r9
  int v71; // eax
  __int64 v72; // r9
  __int64 v73; // rbx
  unsigned int *v74; // rdi
  __int64 v75; // rbx
  _QWORD *v76; // rdx
  volatile signed __int32 *v77; // rbx
  unsigned int *v78; // rsi
  volatile signed __int32 *v79; // rbx
  unsigned int v80; // eax
  __int64 v81; // rbx
  __int64 v82; // r14
  __int64 v83; // rax
  __int64 v84; // rdi
  int v85; // r11d
  __int16 *v86; // rsi
  ADDRESS_FAMILY v87; // cx
  __int64 v88; // rcx
  int v89; // r9d
  __int128 *v90; // r8
  __int16 v91; // cx
  int v92; // r11d
  __int16 v93; // cx
  ADDRESS_FAMILY v94; // r11
  UCHAR v95; // al
  int v96; // r8d
  char v97; // r11
  int v98; // esi
  __int16 v99; // r10
  __int16 v100; // r9
  int v101; // edx
  unsigned int v102; // r8d
  int v103; // eax
  __int64 v104; // rax
  ULONG v105; // edi
  __int64 v106; // [rsp+30h] [rbp-D0h]
  __int64 v107; // [rsp+38h] [rbp-C8h]
  char v108; // [rsp+60h] [rbp-A0h]
  char v109; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  _QWORD *v111; // [rsp+70h] [rbp-90h] BYREF
  __int16 v112; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v113; // [rsp+80h] [rbp-80h]
  unsigned __int16 v114; // [rsp+88h] [rbp-78h]
  unsigned __int16 v115; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v116; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v117; // [rsp+A0h] [rbp-60h]
  unsigned int *v118; // [rsp+A8h] [rbp-58h]
  _QWORD *v119; // [rsp+B0h] [rbp-50h]
  char *v120; // [rsp+B8h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v123; // [rsp+F0h] [rbp-10h]
  __int64 v124; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v127; // [rsp+138h] [rbp+38h] BYREF
  __int128 v128; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v129[8]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v130[8]; // [rsp+1E0h] [rbp+E0h] BYREF

  v7 = a5;
  v8 = 0;
  memset(&Context, 0, sizeof(Context));
  v109 = 0;
  v118 = a4;
  memset(&v122, 0, sizeof(v122));
  v10 = a2[1];
  v11 = a2[10];
  v119 = (_QWORD *)a3;
  v111 = a2;
  v12 = *(_DWORD *)(v10 + 216);
  v108 = 0;
  Signature = v11;
  if ( (_BYTE)v12 == 1 )
  {
    if ( (v12 & 0x3200) == 0 )
    {
      if ( (v12 & 0xD00) == 0 )
        goto LABEL_7;
      v8 = 1;
      v108 = 1;
    }
    v109 = 1;
    if ( *(_DWORD *)(a1 + 204) != 1 )
    {
      v8 = 0;
      v11 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      Signature = v11;
      v108 = 0;
      v109 = 0;
    }
  }
  while ( 1 )
  {
LABEL_7:
    v13 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
    v120 = v14;
    v15 = *(_QWORD *)v14;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( v13 != PartitionCount )
    {
      do
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        v16 = PartitionCount;
        v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
        RtlAcquireReadLockAtDpcLevel(*(volatile signed __int32 **)v14);
      }
      while ( v16 != PartitionCount );
      v120 = v14;
    }
    v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 ? *((_QWORD *)v14 + 2) : *((_QWORD *)v14 + 1));
    v18 = Signature;
    *(_OWORD *)&Context.ChainHead = 0LL;
    v19 = RtlLookupEntryHashTable(v17, Signature, &Context);
    v20 = (__int64)v111;
    v21 = v19;
    if ( v19 )
      break;
LABEL_29:
    if ( v17[3].NumEntries
      && (*(_OWORD *)&Context.ChainHead = 0LL,
          (NextEntryHashTable = RtlLookupEntryHashTable(v17 + 3, v18, &Context)) != 0LL) )
    {
      v29 = 16LL;
      if ( v108 )
        v29 = 40LL;
      while ( 1 )
      {
        v30 = (char *)NextEntryHashTable - v29;
        if ( *((_WORD *)v30 + 63) == a6
          && *((_WORD *)v30 + 62) == a5
          && *((_QWORD *)v30 + 9) == a1
          && *(_QWORD *)(*((_QWORD *)v30 + 10) + 16LL) == *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL)
          && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(v30 + 104), *(_QWORD *)(v20 + 24)) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(v17 + 3, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_39;
      }
      _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v30);
      if ( (v30[130] & 1) != 0 )
      {
        v40 = (__int64)v119;
        TcpSynTcbReceive(a1, v30, &v111, v119, v118);
        if ( v111 == (_QWORD *)v40 )
          return;
        v7 = a5;
        v11 = Signature;
        v8 = v108;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v30);
        TcpDereferenceSynTcb(v30);
        v7 = a5;
        v11 = Signature;
        v8 = v108;
      }
    }
    else
    {
LABEL_39:
      v31 = v17 + 1;
      v11 = Signature;
      *(_OWORD *)&Context.ChainHead = 0LL;
      v32 = RtlLookupEntryHashTable(v31, Signature, &Context);
      if ( v32 )
      {
        while ( 1 )
        {
          v33 = v32;
          if ( v108 )
            v33 = v32 - 1;
          if ( WORD2(v33[3].Linkage.Flink) == a6
            && WORD1(v33[3].Linkage.Flink) == a5
            && v33[2].Linkage.Flink == (_LIST_ENTRY *)a1
            && v33[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(v20 + 32) + 16LL)
            && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)&v33[3].Signature, *(_QWORD *)(v20 + 24)) )
          {
            break;
          }
          v32 = RtlGetNextEntryHashTable(v31, &Context);
          if ( !v32 )
            goto LABEL_48;
        }
        _InterlockedIncrement((volatile signed __int32 *)&v33[2].Signature);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
        if ( BYTE5(v33[2].Signature) )
        {
          v41 = (__int64)v119;
          if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v33, &v111, v119) )
          {
            v34 = a7;
            goto LABEL_71;
          }
          if ( v111 == (_QWORD *)v41 )
            return;
          v7 = a5;
          v8 = v108;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v33);
          v7 = a5;
          v8 = v108;
        }
      }
      else
      {
LABEL_48:
        v34 = a7;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        if ( (a7 & 2) == 0 )
          goto LABEL_140;
        v35 = PartitionCount;
        v14 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
        v120 = v14;
        v36 = *(volatile signed __int32 **)v14;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v122);
        while ( *((_DWORD *)v36 + 2) )
          ;
        if ( v35 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
            v37 = PartitionCount;
            v14 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
            v120 = v14;
            v38 = *(volatile signed __int32 **)v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v122);
            while ( *((_DWORD *)v38 + 2) )
              ;
          }
          while ( v37 != PartitionCount );
        }
        if ( *((_DWORD *)v14 + 36) == 1280 )
          *((_DWORD *)v14 + 36) = *v118;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
LABEL_71:
        if ( (v34 & 2) == 0 )
          goto LABEL_140;
        v42 = (__int64)v111;
        v43 = TcpCompartmentSet;
        v123 = (__int64)v111;
        v44 = v111[4];
        v45 = **(unsigned int ***)(v44 + 8);
        v117 = 0;
        v46 = *v45;
        if ( *v45 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v43, v46, 0LL);
          RtlReleaseScalableReadLock(v43, v117, 0LL);
          v44 = *(_QWORD *)(v42 + 32);
        }
        v48 = *(__int64 **)(CompartmentUnderLock + 32);
        v49 = a5;
        memset(&v126, 0, sizeof(v126));
        v50 = *v48;
        v51 = (unsigned __int16)__ROR2__(a5, 8);
        v52 = *(_QWORD *)(*v48 + 8 * (v51 >> 8) + 224);
        v124 = v52;
        _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v52) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v52 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v52, &v126);
          _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v126);
        }
        if ( *(_WORD *)(v52 + 16) )
        {
          v54 = *(_QWORD *)(v52 + 24) + 32LL * (unsigned __int8)v51;
          if ( !*(_QWORD *)(v54 + 16)
            || (*(_DWORD *)v54 & 2) == 0
            || !*(_QWORD *)(v54 + 24)
            || ((v55 = LookupEndpointFromPerProcEndpointTable(
                         *(_QWORD *)(v52 + 24) + 32LL * (unsigned __int8)v51,
                         *(unsigned __int16 *)(a1 + 24),
                         *(_QWORD *)(v44 + 16),
                         0LL),
                 (v53 = v55) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v50, v55, a1, v44, 2))
            && ((v56 = LookupEndpointFromPerProcEndpointTable(v54, *(unsigned __int16 *)(a1 + 24), 0LL, 0LL),
                 (v53 = v56) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v50, v56, a1, v44, 2))
            && ((v57 = LookupEndpointFromPerProcEndpointTable(v54, 0LL, 0LL, 0LL), (v53 = v57) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v50, v57, a1, v44, 2)) )
          {
            v53 = *(_QWORD *)(v54 + 16);
            if ( v53 )
            {
              v58 = v50;
              while ( 1 )
              {
                v112 = 0;
                v59 = v53 & 3;
                if ( (v53 & 3) != 0 )
                {
                  v61 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v58 + 112))(
                          v53 & 0xFFFFFFFFFFFFFFFCuLL,
                          v59,
                          &v112);
                  v60 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( v61 != -1 && (!v112 || v112 == *(_WORD *)(a1 + 24)) )
                  {
                    v60 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( (!v61 || v61 == *(_QWORD *)(v44 + 16))
                      && v59 == 2
                      && (*(_DWORD *)((v53 & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                      && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v58 + 128))(
                           v53 & 0xFFFFFFFFFFFFFFFCuLL,
                           2LL,
                           a1,
                           v44,
                           0LL) )
                    {
LABEL_102:
                      v14 = v120;
                      v52 = v124;
                      break;
                    }
                  }
                }
                else
                {
                  v60 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                }
                v53 = *v60;
                if ( !*v60 )
                  goto LABEL_102;
              }
            }
          }
          v49 = a5;
        }
        else
        {
          v53 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v52 + 8));
        v62 = v53 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v62 )
          goto LABEL_133;
        v63 = v62 - 120;
        if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v62 - 120)) )
          goto LABEL_132;
        if ( v62 != 120 )
        {
          memset(&v127, 0, sizeof(v127));
          _InterlockedIncrement((volatile signed __int32 *)(v63 + 16));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v63 + 8)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v63 + 16));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v63 + 8), &v127);
            _InterlockedIncrement((volatile signed __int32 *)(v63 + 16));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v127);
          }
          if ( (*(_BYTE *)(v63 + 28) & 5) == 5 )
          {
            if ( v108 )
            {
              v73 = Signature;
              v11 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(v123 + 32), v111[3], a6, v49, 1);
            }
            else
            {
              v114 = a6;
              v113 = v49;
              v64 = *(_QWORD *)(v123 + 32);
              v65 = v111[3];
              v66 = *(_QWORD *)(v64 + 48);
              if ( !v66 )
                LODWORD(v66) = RtlComputeToeplitzHash(
                                 &TcpToeplitzHashContext,
                                 **(_QWORD **)(v64 + 16),
                                 *(unsigned __int16 *)(a1 + 72),
                                 *(unsigned __int16 *)(a1 + 72));
              v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v65, *(unsigned __int16 *)(a1 + 72), 0LL);
              v68 = *(_WORD *)(a1 + 24);
              v69 = v67 ^ v66;
              v70 = 32LL;
              v116 = v113;
              v115 = v114;
              if ( v68 != 23 )
                v70 = 8LL;
              v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v115, 2LL, v70);
              v72 = 34LL;
              if ( v68 != 23 )
                v72 = 10LL;
              v11 = Signature;
              v73 = v69 ^ ((unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v116, 2LL, v72) ^ v71) & 0x7FFFFFC0 | 0x80000000LL;
            }
            v74 = v118;
            v106 = v73;
            v75 = (__int64)v119;
            TcpListenerReceive(a1, v63, (__int64 *)&v111, (__int64)v119, v118, v11, v106);
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v63);
            if ( !*(_DWORD *)(v63 + 24) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 24), 0xFFFFFFFF) == 1 )
            {
              v76 = (_QWORD *)(v63 + 144);
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v76);
              }
              else
              {
                *v76 = 0LL;
                TcpCleanupListenerWorkQueueRoutine(v63 + 144);
              }
            }
            if ( v111 == (_QWORD *)v75 )
            {
              if ( *v74 == *((_DWORD *)v14 + 36) )
              {
                v77 = *(volatile signed __int32 **)v14;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v122);
                while ( *((_DWORD *)v77 + 2) )
                  ;
                if ( *v74 == *((_DWORD *)v14 + 36) )
                  *((_DWORD *)v14 + 36) = 1280;
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
              }
              return;
            }
            goto LABEL_134;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v63 + 16));
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v62 - 120));
LABEL_132:
          TcpDereferenceListener(v62 - 120);
        }
LABEL_133:
        v11 = Signature;
LABEL_134:
        v78 = v118;
        if ( *v118 == *((_DWORD *)v14 + 36) )
        {
          v79 = *(volatile signed __int32 **)v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v122);
          while ( *((_DWORD *)v79 + 2) )
            ;
          if ( *v78 == *((_DWORD *)v14 + 36) )
            *((_DWORD *)v14 + 36) = 1280;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
        }
LABEL_140:
        if ( !v109
          || *(_DWORD *)(a1 + 204) != 1
          || (v8 = v108, v7 = a5, v80 = TcpComputeHashKey(a1, v111[4], v111[3], a6, a5, v108 ^ 1u), v80 == v11) )
        {
          v81 = (__int64)v111;
          v82 = (__int64)v119;
          if ( v111 == v119 )
            return;
          while ( 2 )
          {
            v83 = *(_QWORD *)(v81 + 8);
            v84 = *(_QWORD *)(v81 + 72);
            v130[0] = 0LL;
            *(_DWORD *)(v83 + 140) = 1073741862;
            v85 = *(unsigned __int16 *)(a1 + 24);
            v86 = *(__int16 **)(v81 + 72);
            v87 = *(_WORD *)(a1 + 24);
            memset(&v130[1], 0, 112);
            memset(v129, 0, sizeof(v129));
            if ( (byte_1C0208D86 & 2) != 0 )
            {
              v88 = *(_QWORD *)(*(_QWORD *)(v81 + 32) + 16LL);
              v89 = *(_DWORD *)(v88 + 8);
              v90 = *(__int128 **)v88;
              v91 = v85 == 23 ? 23 : v85;
              INETADDR_SETSOCKADDR(v91, (__int64)v130, v90, v89, v86[1]);
              v93 = v92 == 23 ? 23 : v92;
              INETADDR_SETSOCKADDR(v93, (__int64)v129, *(__int128 **)(v81 + 24), *(_DWORD *)(v81 + 20), *v86);
              v87 = v94;
              if ( dword_1C0200D24 == 1 )
              {
                v95 = SOCKADDR_SIZE(v94);
                McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v95,
                  v96,
                  6,
                  v97,
                  v95,
                  (__int64)v130,
                  v95,
                  (__int64)v129,
                  4,
                  1);
                v87 = *(_WORD *)(a1 + 24);
              }
            }
            v98 = 1;
            v99 = *(_WORD *)v84;
            v100 = *(_WORD *)(v84 + 2);
            v101 = 4 * (*(unsigned __int8 *)(v84 + 12) >> 4);
            v102 = *(_DWORD *)(v81 + 48) - v101;
            if ( v87 == 2 )
            {
              v103 = WfpInTransportShimV4Discard(
                       *(_QWORD *)(v81 + 32),
                       *(_QWORD *)(v81 + 24),
                       6,
                       v100,
                       v99,
                       *(_BYTE *)(v81 + 16) & 1,
                       v102,
                       v101,
                       *(_QWORD *)(v81 + 56),
                       *(_DWORD *)(v81 + 64),
                       *(_QWORD *)(v81 + 8),
                       4);
LABEL_159:
              v98 = v103;
            }
            else if ( v87 == 23 )
            {
              v103 = WfpInTransportShimV6Discard(
                       *(_QWORD *)(v81 + 32),
                       *(_QWORD *)(v81 + 24),
                       6,
                       v100,
                       v99,
                       *(_BYTE *)(v81 + 16) & 1,
                       v102,
                       v101,
                       *(_QWORD *)(v81 + 56),
                       *(_DWORD *)(v81 + 64),
                       *(_QWORD *)(v81 + 8),
                       4);
              goto LABEL_159;
            }
            if ( dword_1C0200D24 == 1 )
            {
              v128 = 0LL;
              if ( (byte_1C0208D8B & 0x10) != 0 )
              {
                LODWORD(v107) = 0;
                *((_QWORD *)&v128 + 1) = 0LL;
                McTemplateK0ppqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)&v128,
                  0,
                  0,
                  8,
                  v98,
                  v107);
              }
            }
            if ( (*(_BYTE *)(v84 + 13) & 4) == 0 && v98 == 1 )
              TcpResetSend(
                0,
                v84,
                a1,
                *(_QWORD *)(v81 + 32),
                *(_QWORD *)(v81 + 24),
                *(_DWORD *)(v81 + 20),
                *(_BYTE *)(v81 + 16) & 1,
                0);
            if ( (*(_BYTE *)(v81 + 16) & 8) == 0 )
            {
              v104 = *(_QWORD *)(v81 + 72);
              if ( v104 )
              {
                v105 = 4 * (*(unsigned __int8 *)(v104 + 12) >> 4);
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v81 + 8) + 8LL), v105, 0);
                *(_DWORD *)(v81 + 48) -= v105;
              }
            }
            v81 = *(_QWORD *)v81;
            if ( v81 == v82 )
              return;
            continue;
          }
        }
        v11 = v80;
        Signature = v80;
        *(_DWORD *)(a1 + 204) = 0;
      }
    }
  }
  v22 = 40LL;
  if ( v108 )
    v22 = 64LL;
  while ( 1 )
  {
    v23 = (__int64)v21 - v22;
    if ( *(_WORD *)(v23 + 114) != a6 )
      goto LABEL_27;
    if ( *(_WORD *)(v23 + 112) != v7 )
      goto LABEL_27;
    if ( *(_QWORD *)(v23 + 16) != a1 )
      goto LABEL_27;
    v24 = *(_QWORD **)(v23 + 24);
    if ( *(_QWORD *)(*v24 + 16LL) != *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL) )
      goto LABEL_27;
    v25 = *(_QWORD **)(v20 + 24);
    v26 = (_QWORD *)v24[2];
    if ( *(_WORD *)(a1 + 24) != 23 )
      break;
    if ( v26[1] == v25[1] )
    {
      v27 = *v26 == *v25;
      goto LABEL_26;
    }
LABEL_27:
    v21 = RtlGetNextEntryHashTable(v17, &Context);
    if ( !v21 )
    {
      v18 = Signature;
      goto LABEL_29;
    }
  }
  v27 = *(_DWORD *)v26 == *(_DWORD *)v25;
LABEL_26:
  if ( !v27 )
    goto LABEL_27;
  _InterlockedIncrement((volatile signed __int32 *)(v23 + 104));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v23);
  if ( (*(_DWORD *)(v23 + 116) & 4) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
    TcpDereferenceTcb(v23);
    v11 = Signature;
    v8 = v108;
    goto LABEL_7;
  }
  v39 = (__int64)v119;
  TcpTcbReceive(a1, v23, &v111, v119, v118, 0LL);
  if ( v111 != (_QWORD *)v39 )
  {
    v11 = Signature;
    v8 = v108;
    goto LABEL_7;
  }
}

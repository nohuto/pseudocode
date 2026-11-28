/*
 * XREFs of TcpMatchReceive @ 0x1C0066AE0
 * Callers:
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 * Callees:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C001D6A8 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0020A6C (WfpInTransportShimV6Discard.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     TcpDereferenceListener @ 0x1C0046330 (TcpDereferenceListener.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     TcpComputeHashKey @ 0x1C0064790 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0092ED0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00947F0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00989F8 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009B590 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009B720 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F0F5C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C00F3468 (LookupEndpointFromPerProcEndpointTable.c)
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     TcpSynTcbReceive @ 0x1C0114F40 (TcpSynTcbReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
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
  ULONG_PTR v11; // r12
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
  int v73; // ebx
  int v74; // eax
  ULONG_PTR v75; // rbx
  unsigned int *v76; // rdi
  __int64 v77; // rbx
  _QWORD *v78; // rdx
  volatile signed __int32 *v79; // rbx
  unsigned int *v80; // rsi
  volatile signed __int32 *v81; // rbx
  unsigned int v82; // eax
  __int64 v83; // rbx
  __int64 v84; // r14
  __int64 v85; // rax
  __int64 v86; // rdi
  int v87; // r11d
  __int16 *v88; // rsi
  ADDRESS_FAMILY v89; // cx
  __int64 *v90; // rcx
  int v91; // r9d
  __int64 v92; // r8
  int v93; // ecx
  int v94; // r11d
  int v95; // ecx
  ADDRESS_FAMILY v96; // r11
  UCHAR v97; // al
  int v98; // r8d
  char v99; // r11
  int v100; // esi
  __int16 v101; // r10
  __int16 v102; // r9
  int v103; // edx
  unsigned int v104; // r8d
  int v105; // eax
  __int64 v106; // rax
  ULONG v107; // edi
  __int64 v108; // [rsp+30h] [rbp-D0h]
  __int64 v109; // [rsp+38h] [rbp-C8h]
  char v110; // [rsp+60h] [rbp-A0h]
  char v111; // [rsp+64h] [rbp-9Ch]
  KIRQL v112[3]; // [rsp+65h] [rbp-9Bh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  _QWORD *v114; // [rsp+70h] [rbp-90h] BYREF
  __int16 v115; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v116; // [rsp+80h] [rbp-80h]
  unsigned __int16 v117; // [rsp+88h] [rbp-78h]
  unsigned __int16 v118; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v119; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v120; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v121; // [rsp+A8h] [rbp-58h]
  _QWORD *v122; // [rsp+B0h] [rbp-50h]
  char *v123; // [rsp+B8h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v126; // [rsp+F0h] [rbp-10h]
  __int64 v127; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+138h] [rbp+38h] BYREF
  __int128 v131; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v132[8]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v133[8]; // [rsp+1E0h] [rbp+E0h] BYREF

  v7 = a5;
  v8 = 0;
  memset(&Context, 0, sizeof(Context));
  v111 = 0;
  v121 = a4;
  memset(&v125, 0, sizeof(v125));
  v10 = a2[1];
  v11 = a2[10];
  v122 = (_QWORD *)a3;
  v114 = a2;
  v12 = *(_DWORD *)(v10 + 216);
  v110 = 0;
  Signature = v11;
  if ( (_BYTE)v12 == 1 )
  {
    if ( (v12 & 0x3200) == 0 )
    {
      if ( (v12 & 0xD00) == 0 )
        goto LABEL_7;
      v8 = 1;
      v110 = 1;
    }
    v111 = 1;
    if ( *(_DWORD *)(a1 + 204) != 1 )
    {
      v8 = 0;
      v11 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      Signature = v11;
      v110 = 0;
      v111 = 0;
    }
  }
  while ( 1 )
  {
LABEL_7:
    v13 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
    v123 = v14;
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
      v123 = v14;
    }
    v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 ? *((_QWORD *)v14 + 2) : *((_QWORD *)v14 + 1));
    v18 = Signature;
    *(_OWORD *)&Context.ChainHead = 0LL;
    v19 = RtlLookupEntryHashTable(v17, Signature, &Context);
    v20 = (__int64)v114;
    v21 = v19;
    if ( v19 )
      break;
LABEL_29:
    if ( v17[3].NumEntries
      && (*(_OWORD *)&Context.ChainHead = 0LL,
          (NextEntryHashTable = RtlLookupEntryHashTable(v17 + 3, v18, &Context)) != 0LL) )
    {
      v29 = 16LL;
      if ( v110 )
        v29 = 40LL;
      while ( 1 )
      {
        v30 = (char *)NextEntryHashTable - v29;
        if ( *((_WORD *)v30 + 63) == a6
          && *((_WORD *)v30 + 62) == a5
          && *((_QWORD *)v30 + 9) == a1
          && *(_QWORD *)(*((_QWORD *)v30 + 10) + 16LL) == *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL)
          && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v30 + 104) )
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
        v40 = (__int64)v122;
        TcpSynTcbReceive(a1, v30, &v114, v122, v121);
        if ( v114 == (_QWORD *)v40 )
          return;
        v7 = a5;
        v11 = Signature;
        v8 = v110;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v30);
        TcpDereferenceSynTcb(v30);
        v7 = a5;
        v11 = Signature;
        v8 = v110;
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
          if ( v110 )
            v33 = v32 - 1;
          if ( WORD2(v33[3].Linkage.Flink) == a6
            && WORD1(v33[3].Linkage.Flink) == a5
            && v33[2].Linkage.Flink == (_LIST_ENTRY *)a1
            && v33[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(v20 + 32) + 16LL)
            && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), &v33[3].Signature) )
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
          v41 = (__int64)v122;
          if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v33, &v114, v122) )
          {
            v34 = a7;
            goto LABEL_71;
          }
          if ( v114 == (_QWORD *)v41 )
            return;
          v7 = a5;
          v8 = v110;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v33);
          v7 = a5;
          v8 = v110;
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
        v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
        v123 = v14;
        v36 = *(volatile signed __int32 **)v14;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v125);
        while ( *((_DWORD *)v36 + 2) )
          ;
        if ( v35 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
            v37 = PartitionCount;
            v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
            v123 = v14;
            v38 = *(volatile signed __int32 **)v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v125);
            while ( *((_DWORD *)v38 + 2) )
              ;
          }
          while ( v37 != PartitionCount );
        }
        if ( *((_DWORD *)v14 + 36) == 1280 )
          *((_DWORD *)v14 + 36) = *v121;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
LABEL_71:
        if ( (v34 & 2) == 0 )
          goto LABEL_140;
        v42 = (__int64)v114;
        v43 = TcpCompartmentSet;
        v126 = (__int64)v114;
        v112[0] = 0;
        v44 = v114[4];
        v45 = **(unsigned int ***)(v44 + 8);
        v120 = 0;
        v46 = *v45;
        if ( *v45 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v120, v112);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v43, v46, 0LL);
          RtlReleaseScalableReadLock((__int64)v43, v120, v112[0]);
          v44 = *(_QWORD *)(v42 + 32);
        }
        v48 = *(__int64 **)(CompartmentUnderLock + 32);
        v49 = a5;
        memset(&v129, 0, sizeof(v129));
        v50 = *v48;
        v51 = (unsigned __int16)__ROR2__(a5, 8);
        v52 = *(_QWORD *)(*v48 + 8 * (v51 >> 8) + 224);
        v127 = v52;
        _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v52) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v52 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v52, &v129);
          _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v129);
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
                v115 = 0;
                v59 = v53 & 3;
                if ( (v53 & 3) != 0 )
                {
                  v61 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v58 + 112))(
                          v53 & 0xFFFFFFFFFFFFFFFCuLL,
                          v59,
                          &v115);
                  v60 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( v61 != -1 && (!v115 || v115 == *(_WORD *)(a1 + 24)) )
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
                      v14 = v123;
                      v52 = v127;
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
          memset(&v130, 0, sizeof(v130));
          _InterlockedIncrement((volatile signed __int32 *)(v63 + 16));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v63 + 8)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v63 + 16));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v63 + 8), &v130);
            _InterlockedIncrement((volatile signed __int32 *)(v63 + 16));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v130);
          }
          if ( (*(_BYTE *)(v63 + 28) & 5) == 5 )
          {
            if ( v110 )
            {
              v75 = Signature;
              v11 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(v126 + 32), v114[3], a6, v49, 1);
            }
            else
            {
              v117 = a6;
              v116 = v49;
              v64 = *(_QWORD *)(v126 + 32);
              v65 = v114[3];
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
              v119 = v116;
              v118 = v117;
              if ( v68 != 23 )
                v70 = 8LL;
              v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v118, 2LL, v70);
              v72 = 34LL;
              v73 = v71;
              if ( v68 != 23 )
                v72 = 10LL;
              v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v119, 2LL, v72);
              v11 = Signature;
              v75 = v69 ^ (v74 ^ v73) & 0x7FFFFFC0u | 0x80000000LL;
            }
            v76 = v121;
            v108 = v75;
            v77 = (__int64)v122;
            TcpListenerReceive(a1, v63, (__int64 *)&v114, (__int64)v122, v121, v11, v108);
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v63);
            if ( !*(_DWORD *)(v63 + 24) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 24), 0xFFFFFFFF) == 1 )
            {
              v78 = (_QWORD *)(v63 + 144);
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v78);
              }
              else
              {
                *v78 = 0LL;
                TcpCleanupListenerWorkQueueRoutine(v63 + 144);
              }
            }
            if ( v114 == (_QWORD *)v77 )
            {
              if ( *v76 == *((_DWORD *)v14 + 36) )
              {
                v79 = *(volatile signed __int32 **)v14;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v125);
                while ( *((_DWORD *)v79 + 2) )
                  ;
                if ( *v76 == *((_DWORD *)v14 + 36) )
                  *((_DWORD *)v14 + 36) = 1280;
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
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
        v80 = v121;
        if ( *v121 == *((_DWORD *)v14 + 36) )
        {
          v81 = *(volatile signed __int32 **)v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v125);
          while ( *((_DWORD *)v81 + 2) )
            ;
          if ( *v80 == *((_DWORD *)v14 + 36) )
            *((_DWORD *)v14 + 36) = 1280;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
        }
LABEL_140:
        if ( !v111
          || *(_DWORD *)(a1 + 204) != 1
          || (v8 = v110, v7 = a5, v82 = TcpComputeHashKey(a1, v114[4], v114[3], a6, a5, v110 ^ 1u), v82 == v11) )
        {
          v83 = (__int64)v114;
          v84 = (__int64)v122;
          if ( v114 == v122 )
            return;
          while ( 2 )
          {
            v85 = *(_QWORD *)(v83 + 8);
            v86 = *(_QWORD *)(v83 + 72);
            v133[0] = 0LL;
            *(_DWORD *)(v85 + 140) = 1073741862;
            v87 = *(unsigned __int16 *)(a1 + 24);
            v88 = *(__int16 **)(v83 + 72);
            v89 = *(_WORD *)(a1 + 24);
            memset(&v133[1], 0, 112);
            memset(v132, 0, sizeof(v132));
            if ( (byte_1C0206D46 & 2) != 0 )
            {
              v90 = *(__int64 **)(*(_QWORD *)(v83 + 32) + 16LL);
              v91 = *((_DWORD *)v90 + 2);
              v92 = *v90;
              v93 = v87 == 23 ? 23 : (unsigned __int16)v87;
              INETADDR_SETSOCKADDR(v93, (unsigned int)v133, v92, v91, v88[1]);
              v95 = v94 == 23 ? 23 : (unsigned __int16)v94;
              INETADDR_SETSOCKADDR(v95, (unsigned int)v132, *(_QWORD *)(v83 + 24), *(_DWORD *)(v83 + 20), *v88);
              v89 = v96;
              if ( dword_1C01FECA4 == 1 )
              {
                v97 = SOCKADDR_SIZE(v96);
                McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v97,
                  v98,
                  6,
                  v99,
                  v97,
                  (__int64)v133,
                  v97,
                  (__int64)v132,
                  4,
                  1);
                v89 = *(_WORD *)(a1 + 24);
              }
            }
            v100 = 1;
            v101 = *(_WORD *)v86;
            v102 = *(_WORD *)(v86 + 2);
            v103 = 4 * (*(unsigned __int8 *)(v86 + 12) >> 4);
            v104 = *(_DWORD *)(v83 + 48) - v103;
            if ( v89 == 2 )
            {
              v105 = WfpInTransportShimV4Discard(
                       *(_QWORD *)(v83 + 32),
                       *(_QWORD *)(v83 + 24),
                       6,
                       v102,
                       v101,
                       *(_BYTE *)(v83 + 16) & 1,
                       v104,
                       v103,
                       *(_QWORD *)(v83 + 56),
                       *(_DWORD *)(v83 + 64),
                       *(_QWORD *)(v83 + 8),
                       4);
LABEL_159:
              v100 = v105;
            }
            else if ( v89 == 23 )
            {
              v105 = WfpInTransportShimV6Discard(
                       *(_QWORD *)(v83 + 32),
                       *(_QWORD *)(v83 + 24),
                       6,
                       v102,
                       v101,
                       *(_BYTE *)(v83 + 16) & 1,
                       v104,
                       v103,
                       *(_QWORD *)(v83 + 56),
                       *(_DWORD *)(v83 + 64),
                       *(_QWORD *)(v83 + 8),
                       4);
              goto LABEL_159;
            }
            if ( dword_1C01FECA4 == 1 )
            {
              v131 = 0LL;
              if ( (byte_1C0206D4B & 0x10) != 0 )
              {
                LODWORD(v109) = 0;
                *((_QWORD *)&v131 + 1) = 0LL;
                McTemplateK0ppqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)&v131,
                  0,
                  0,
                  8,
                  v100,
                  v109);
              }
            }
            if ( (*(_BYTE *)(v86 + 13) & 4) == 0 && v100 == 1 )
              TcpResetSend(
                0,
                v86,
                a1,
                *(_QWORD *)(v83 + 32),
                *(_QWORD *)(v83 + 24),
                *(_DWORD *)(v83 + 20),
                *(_BYTE *)(v83 + 16) & 1,
                0);
            if ( (*(_BYTE *)(v83 + 16) & 8) == 0 )
            {
              v106 = *(_QWORD *)(v83 + 72);
              if ( v106 )
              {
                v107 = 4 * (*(unsigned __int8 *)(v106 + 12) >> 4);
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v83 + 8) + 8LL), v107, 0);
                *(_DWORD *)(v83 + 48) -= v107;
              }
            }
            v83 = *(_QWORD *)v83;
            if ( v83 == v84 )
              return;
            continue;
          }
        }
        v11 = v82;
        Signature = v82;
        *(_DWORD *)(a1 + 204) = 0;
      }
    }
  }
  v22 = 40LL;
  if ( v110 )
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
    v8 = v110;
    goto LABEL_7;
  }
  v39 = (__int64)v122;
  TcpTcbReceive(a1, v23, &v114, v122, v121, 0LL);
  if ( v114 != (_QWORD *)v39 )
  {
    v11 = Signature;
    v8 = v110;
    goto LABEL_7;
  }
}

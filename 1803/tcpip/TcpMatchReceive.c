/*
 * XREFs of TcpMatchReceive @ 0x1C001BD00
 * Callers:
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C002DFD4 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     WfpInTransportShimV4Discard @ 0x1C004C4EC (WfpInTransportShimV4Discard.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpComputeHashKey @ 0x1C006B8B8 (TcpComputeHashKey.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpEncodeIpHash @ 0x1C00F46A0 (TcpEncodeIpHash.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A68B0 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A691C (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  __int64 v7; // rax
  unsigned int *v9; // r12
  int v10; // ecx
  ULONG_PTR v11; // rax
  __int16 v12; // bx
  unsigned int v13; // r13d
  _RTL_DYNAMIC_HASH_TABLE **v14; // r15
  KSPIN_LOCK *v15; // rsi
  volatile signed __int32 *v16; // r14
  char v17; // r13
  _RTL_DYNAMIC_HASH_TABLE *v18; // r14
  ULONG_PTR v19; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v21; // rsi
  __int64 v22; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v23; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY **v25; // rcx
  _LIST_ENTRY *v26; // r8
  _QWORD *v27; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v28; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rbx
  __int16 v30; // r14
  __int16 v31; // si
  PKSPIN_LOCK v32; // rbx
  int v33; // edx
  _DWORD *v34; // rcx
  char v35; // bl
  _QWORD *v36; // r14
  PKSPIN_LOCK v37; // rbx
  unsigned int v38; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v40; // cx
  _QWORD *v41; // r13
  __int64 v42; // rbx
  __int64 v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rax
  bool v46; // zf
  __int64 v47; // rbx
  __int64 v48; // rsi
  __int64 v49; // r14
  unsigned __int8 v50; // bl
  __int64 (__fastcall *v51)(unsigned __int64, _QWORD, __int16 *); // rax
  __int64 v52; // rax
  unsigned __int8 (__fastcall *v53)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v54)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // r14
  __int64 v59; // rbx
  int v60; // r14d
  __int64 v61; // r9
  unsigned int v62; // r13d
  int v63; // ebx
  ULONG_PTR v64; // rbx
  ULONG_PTR v65; // rax
  _QWORD *v66; // rbx
  PKSPIN_LOCK v67; // rbx
  int v68; // edx
  _DWORD *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r14
  __int64 v72; // rbx
  __int64 v73; // r8
  unsigned int v74; // ebx
  int v75; // eax
  __int64 v76; // r9
  unsigned int v77; // ebx
  _QWORD *v78; // rbx
  _QWORD *v79; // r15
  __int64 v80; // rsi
  unsigned __int16 v81; // r14
  unsigned __int16 v82; // cx
  int v83; // r14d
  __int16 v84; // r10
  int v85; // r9d
  int v86; // edx
  int v87; // r8d
  int v88; // eax
  __int64 v89; // rax
  ULONG v90; // esi
  struct _NET_BUFFER *v91; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v93; // r13
  __int64 v94; // rcx
  _QWORD *v95; // rsi
  __int16 v96; // si
  __int16 v97; // bx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v98; // rax
  __int64 v99; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v100; // rbx
  _LIST_ENTRY **v101; // rcx
  _QWORD *v102; // rsi
  __int16 v103; // bx
  __int64 v104; // rax
  __int16 *v105; // r15
  __int64 *v106; // rcx
  int v107; // r9d
  __int64 v108; // r8
  int v109; // ecx
  int v110; // ecx
  UCHAR v111; // al
  int v112; // r8d
  ULONG_PTR v113; // [rsp+30h] [rbp-D0h]
  __int64 v114; // [rsp+38h] [rbp-C8h]
  char v115; // [rsp+60h] [rbp-A0h]
  char v116; // [rsp+61h] [rbp-9Fh]
  unsigned __int8 v117; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v118; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v119; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  _QWORD *v121; // [rsp+80h] [rbp-80h] BYREF
  __int16 v122; // [rsp+88h] [rbp-78h] BYREF
  __int16 v123; // [rsp+90h] [rbp-70h]
  unsigned __int16 v124; // [rsp+98h] [rbp-68h]
  unsigned __int16 v125; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v126; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v127; // [rsp+B0h] [rbp-50h]
  __int64 v128; // [rsp+B8h] [rbp-48h]
  unsigned int v129; // [rsp+C0h] [rbp-40h]
  _QWORD *v130; // [rsp+C8h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int *v133; // [rsp+100h] [rbp+0h]
  __int64 v134; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE v135; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v138[3]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v139[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v140[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = a2[1];
  v127 = a3;
  v9 = a4;
  v133 = a4;
  v10 = *(_DWORD *)(v7 + 216);
  v11 = a2[10];
  Signature = v11;
  v121 = a2;
  v116 = 0;
  v115 = 0;
  if ( (_BYTE)v10 == 1 )
  {
    if ( (v10 & 0x3200) == 0 )
    {
      if ( (v10 & 0xD00) == 0 )
        goto LABEL_4;
      v115 = 1;
    }
    v116 = 1;
    if ( *(_DWORD *)(a1 + 204) == 1 )
      goto LABEL_4;
    v11 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
    v115 = 0;
    v116 = 0;
    goto LABEL_128;
  }
LABEL_4:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v12 = PartitionMask;
        v13 = *v9;
        v128 = (unsigned __int16)v11;
        v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (v11 & (unsigned __int16)PartitionMask));
        v15 = (KSPIN_LOCK *)*v14;
        v16 = (volatile signed __int32 *)((char *)&(*v14)[1] + 64 * (v13 & (*v14)->TableSize) + 24);
        _InterlockedIncrement(v16);
        if ( !KeTestSpinLock(v15) )
        {
          _InterlockedDecrement(v16);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &v135);
          _InterlockedIncrement(v16);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
        }
        if ( v12 != PartitionMask )
        {
          v96 = v128;
          do
          {
            _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (v13 & (*v14)->TableSize) + 6);
            v97 = PartitionMask;
            v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v96 & PartitionMask));
            RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)&(*v14)->Flags, v13);
          }
          while ( v97 != PartitionMask );
        }
        v17 = v115;
        if ( v115 )
          v18 = v14[2];
        else
          v18 = v14[1];
        v19 = Signature;
        *(_OWORD *)&Context.ChainHead = 0LL;
        NextEntryHashTable = RtlLookupEntryHashTable(v18, Signature, &Context);
        v21 = v121;
        if ( NextEntryHashTable )
        {
          while ( 1 )
          {
            v22 = 0xAAAAAAAAAAAAAA8LL;
            if ( !v115 )
              v22 = 0xAAAAAAAAAAAAAA9LL;
            v23 = &NextEntryHashTable[v22];
            if ( WORD1(v23[4].Signature) == a6 && LOWORD(v23[4].Signature) == a5 && v23->Signature == a1 )
            {
              Flink = v23[1].Linkage.Flink;
              if ( Flink->Flink[1].Flink == *(_LIST_ENTRY **)(v21[4] + 16LL) )
              {
                v25 = (_LIST_ENTRY **)v21[3];
                v26 = Flink[1].Flink;
                if ( *(_WORD *)(a1 + 24) == 23 )
                {
                  if ( v26->Blink == v25[1] && v26->Flink == *v25 )
                  {
LABEL_18:
                    _InterlockedIncrement((volatile signed __int32 *)&v23[4].Linkage.Blink);
                    _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v9 & (*v14)->TableSize) + 6);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v23);
                    if ( (v23[4].Signature & 0x400000000LL) != 0 )
                    {
                      v27 = v127;
                      TcpTcbReceive(a1, v23, &v121, v127, v9, 0LL);
                      if ( v121 != v27 )
                      {
                        LOWORD(v11) = Signature;
                        goto LABEL_4;
                      }
                      return;
                    }
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
                    TcpDereferenceTcb(v23);
                    LOWORD(v11) = Signature;
                    goto LABEL_4;
                  }
                }
                else if ( LODWORD(v26->Flink) == *(_DWORD *)v25 )
                {
                  goto LABEL_18;
                }
              }
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v18, &Context);
            if ( !NextEntryHashTable )
            {
              v19 = Signature;
              break;
            }
          }
        }
        if ( !v18[3].NumEntries )
          goto LABEL_22;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v98 = RtlLookupEntryHashTable(v18 + 3, v19, &Context);
        if ( v98 )
        {
          while ( 1 )
          {
            v99 = 0xAAAAAAAAAAAAAAALL;
            if ( v115 )
              v99 = 0xAAAAAAAAAAAAAA9LL;
            v100 = &v98[v99];
            if ( HIWORD(v100[5].Linkage.Flink) == a6
              && WORD2(v100[5].Linkage.Flink) == a5
              && v100[3].Linkage.Flink == (_LIST_ENTRY *)a1
              && v100[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(v21[4] + 16LL) )
            {
              v101 = (_LIST_ENTRY **)v21[3];
              if ( *(_WORD *)(a1 + 24) == 23 )
              {
                if ( (_LIST_ENTRY *)v100[4].Signature == v101[1] && v100[4].Linkage.Blink == *v101 )
                {
LABEL_146:
                  _InterlockedIncrement((volatile signed __int32 *)&v100->Linkage.Blink);
                  _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v9 & (*v14)->TableSize) + 6);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v100);
                  if ( (BYTE2(v100[5].Linkage.Blink) & 1) != 0 )
                  {
                    v102 = v127;
                    TcpSynTcbReceive(a1, v100, &v121, v127, v9);
                    if ( v121 == v102 )
                      return;
                    LOWORD(v11) = Signature;
                  }
                  else
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v100);
                    TcpDereferenceSynTcb(v100);
                    LOWORD(v11) = Signature;
                  }
                  goto LABEL_4;
                }
              }
              else if ( LODWORD(v100[4].Linkage.Blink) == *(_DWORD *)v101 )
              {
                goto LABEL_146;
              }
            }
            v98 = RtlGetNextEntryHashTable(v18 + 3, &Context);
            if ( !v98 )
            {
              v19 = Signature;
              break;
            }
          }
        }
        v17 = v115;
LABEL_22:
        v28 = v18 + 1;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v29 = RtlLookupEntryHashTable(v28, v19, &Context);
        if ( !v29 )
        {
LABEL_23:
          v30 = v128;
          _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v9 & (*v14)->TableSize) + 6);
          v31 = PartitionMask;
          v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v30 & PartitionMask));
          v32 = (PKSPIN_LOCK)*v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
          v33 = 0;
          if ( *((int *)v32 + 2) >= 0 )
          {
            v34 = v32 + 8;
            do
            {
              while ( *v34 )
                ;
              ++v33;
              v34 += 16;
            }
            while ( v33 <= *((_DWORD *)v32 + 2) );
          }
          if ( v31 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v103 = PartitionMask;
              v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v30 & PartitionMask));
              RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v14, &LockHandle);
            }
            while ( v103 != PartitionMask );
          }
          v35 = a7 & 2;
          if ( (a7 & 2) != 0 && *((_DWORD *)v14 + 30) == 1280 )
            *((_DWORD *)v14 + 30) = *v9;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_32:
          if ( v35 )
          {
            v36 = v121;
            v37 = TcpCompartmentSet;
            v130 = v121;
            v128 = v121[4];
            v38 = ***(_DWORD ***)(v128 + 8);
            if ( v38 == 1 )
            {
              CompartmentUnderLock = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v37, v38, 0LL);
              RtlReleaseScalableReadLock(v37, v129, v117);
              v128 = v36[4];
            }
            v40 = __ROR2__(a5, 8);
            v41 = **(_QWORD ***)(CompartmentUnderLock + 32);
            v42 = (unsigned __int8)v40;
            v43 = v41[((unsigned __int64)v40 >> 8) + 29];
            v134 = v43;
            _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v136);
              _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
            }
            if ( *(_WORD *)(v43 + 16) )
            {
              v45 = *(_QWORD *)(v43 + 24);
              v46 = *(_QWORD *)(v45 + 24 * v42 + 8) == 0LL;
              v47 = v45 + 24 * v42;
              if ( v46
                || (*(_DWORD *)v47 & 8) == 0
                || !*(_QWORD *)(v47 + 16)
                || (v104 = LookupEndpointFromPerProcEndpointTable(v47, a1, v128), (v48 = v104) == 0)
                || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v41, v104, a1, v128, 2) )
              {
                v48 = *(_QWORD *)(v47 + 8);
                if ( v48 )
                {
                  v49 = v128;
                  while ( 1 )
                  {
                    v50 = v48 & 3;
                    if ( (v48 & 3) != 0 )
                    {
                      v51 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v41[14];
                      if ( v51 )
                      {
                        v52 = v51(v48 & 0xFFFFFFFFFFFFFFFCuLL, v50, &v122);
                        if ( v52 == -1 || v122 && v122 != *(_WORD *)(a1 + 24) || v52 && v52 != *(_QWORD *)(v49 + 16) )
                          goto LABEL_108;
                      }
                      else
                      {
                        v122 = 0;
                      }
                      if ( v50 == 2 )
                      {
                        v53 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v41[17];
                        if ( !v53 || (LOBYTE(v44) = 2, v53(v48 & 0xFFFFFFFFFFFFFFFCuLL, v44, 0LL)) )
                        {
                          v54 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v41[16];
                          if ( !v54 || (LOBYTE(v44) = 2, v54(v48 & 0xFFFFFFFFFFFFFFFCuLL, v44, a1, v49, 0LL)) )
                          {
LABEL_51:
                            v9 = v133;
                            v43 = v134;
                            break;
                          }
                        }
                      }
                    }
LABEL_108:
                    v48 = *(_QWORD *)(v48 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( !v48 )
                      goto LABEL_51;
                  }
                }
              }
            }
            else
            {
              v48 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
            v55 = v48 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v55 )
            {
              v56 = v55 - 120;
              _InterlockedIncrement((volatile signed __int32 *)(v56 + 16));
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v56 + 8)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v56 + 16));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v56 + 8), &v137);
                _InterlockedIncrement((volatile signed __int32 *)(v56 + 16));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
              }
              if ( (*(_BYTE *)(v56 + 28) & 5) == 5 )
              {
                if ( v115 )
                {
                  v64 = Signature;
                  v65 = (unsigned int)TcpComputeHashKey(a1, v130[4], v121[3], a6, a5, 1);
                  Signature = (unsigned int)v65;
                }
                else
                {
                  v123 = a5;
                  v124 = a6;
                  v57 = v130[4];
                  v58 = *(_QWORD *)(v57 + 48);
                  v59 = v121[3];
                  if ( !v58 )
                    LODWORD(v58) = RtlComputeToeplitzHash(
                                     &TcpToeplitzHashContext,
                                     **(_QWORD **)(v57 + 16),
                                     *(unsigned __int16 *)(a1 + 72),
                                     *(unsigned __int16 *)(a1 + 72));
                  v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, *(unsigned __int16 *)(a1 + 72), 0LL) ^ v58;
                  v46 = *(_WORD *)(a1 + 24) == 23;
                  v126 = v123;
                  v125 = v124;
                  if ( v46 )
                  {
                    v61 = 32LL;
                    v62 = 34;
                  }
                  else
                  {
                    v61 = 8LL;
                    v62 = 10;
                  }
                  v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v125, 2LL, v61);
                  v64 = (v63 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v126, 2LL, v62)) & 0x7FFFFFC0 ^ v60 | 0x80000000LL;
                  v65 = Signature;
                }
                v113 = v64;
                v66 = v127;
                TcpListenerReceive(a1, v56, &v121, v127, v9, v65, v113);
                if ( v121 == v66 )
                {
                  if ( *v9 == *((_DWORD *)v14 + 30) )
                  {
                    RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v14, &LockHandle);
                    if ( *v9 == *((_DWORD *)v14 + 30) )
                      *((_DWORD *)v14 + 30) = 1280;
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  }
                  return;
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v56 + 16));
                TcpDereferenceListener(v56);
              }
            }
            if ( *v9 == *((_DWORD *)v14 + 30) )
            {
              v67 = (PKSPIN_LOCK)*v14;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
              v68 = 0;
              if ( *((int *)v67 + 2) >= 0 )
              {
                v69 = v67 + 8;
                do
                {
                  while ( *v69 )
                    ;
                  ++v68;
                  v69 += 16;
                }
                while ( v68 <= *((_DWORD *)v67 + 2) );
              }
              if ( *v9 == *((_DWORD *)v14 + 30) )
                *((_DWORD *)v14 + 30) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            v17 = v115;
          }
          if ( !v116 || *(_DWORD *)(a1 + 204) != 1 )
            goto LABEL_88;
          v118 = a5;
          v119 = a6;
          v70 = v121[4];
          v71 = v121[3];
          v72 = *(_QWORD *)(v70 + 48);
          if ( !v72 )
            LODWORD(v72) = RtlComputeToeplitzHash(
                             &TcpToeplitzHashContext,
                             **(_QWORD **)(v70 + 16),
                             *(unsigned __int16 *)(a1 + 72),
                             *(unsigned __int16 *)(a1 + 72));
          v73 = *(unsigned __int16 *)(a1 + 72);
          if ( *(_WORD *)(a1 + 24) == 23 )
          {
            v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v71, v73, 0LL) ^ v72;
            if ( !v17 )
            {
              v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v119, 2LL, 32LL);
              v76 = 34LL;
              goto LABEL_86;
            }
          }
          else
          {
            v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v71, v73, 0LL) ^ v72;
            if ( !v17 )
            {
              v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v119, 2LL, 8LL);
              v76 = 10LL;
LABEL_86:
              v77 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v118, 2LL, v76) ^ v75 ^ v74;
              goto LABEL_87;
            }
          }
          v77 = TcpEncodeIpHash(v74, v119, v118, a1);
LABEL_87:
          v11 = v77 | 0x80000000LL;
          if ( v11 != Signature )
          {
            *(_DWORD *)(a1 + 204) = 0;
LABEL_128:
            Signature = v11;
            continue;
          }
LABEL_88:
          v78 = v121;
          v79 = v127;
          if ( v121 == v127 )
            return;
          while ( 1 )
          {
            v80 = v78[9];
            *(_DWORD *)(v78[1] + 140LL) = 1073741862;
            v81 = *(_WORD *)(a1 + 24);
            v82 = v81;
            if ( (dword_1C01E9F14 & 0x20000) != 0 )
            {
              v105 = (__int16 *)v78[9];
              v106 = *(__int64 **)(v78[4] + 16LL);
              v107 = *((_DWORD *)v106 + 2);
              v108 = *v106;
              if ( v81 == 23 )
                v109 = 23;
              else
                v109 = v81;
              INETADDR_SETSOCKADDR(v109, (unsigned int)v140, v108, v107, v105[1]);
              if ( v81 == 23 )
                v110 = 23;
              else
                v110 = v81;
              INETADDR_SETSOCKADDR(v110, (unsigned int)v139, v78[3], *((_DWORD *)v78 + 5), *v105);
              v82 = v81;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v111 = SOCKADDR_SIZE(v81);
                McTemplateK0qqqbqbqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v111,
                  v112,
                  6,
                  v81,
                  v111,
                  (__int64)v140,
                  v111,
                  (__int64)v139,
                  4,
                  1);
                v82 = *(_WORD *)(a1 + 24);
              }
              v79 = v127;
            }
            v83 = 1;
            v84 = *(_WORD *)v80;
            v85 = *(unsigned __int16 *)(v80 + 2);
            v86 = 4 * (*(unsigned __int8 *)(v80 + 12) >> 4);
            v87 = *((_DWORD *)v78 + 12) - v86;
            if ( v82 == 2 )
              break;
            if ( v82 == 23 )
            {
              v88 = WfpInTransportShimV6Discard(
                      v78[4],
                      v78[3],
                      6u,
                      v85,
                      v84,
                      v78[2] & 1,
                      v87,
                      v86,
                      v78[7],
                      *((_DWORD *)v78 + 16),
                      v78[1],
                      4);
              goto LABEL_92;
            }
LABEL_93:
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
            {
              LODWORD(v114) = 0;
              v138[1] = 0LL;
              v138[0] = 0LL;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)v138,
                0,
                0,
                8,
                v83,
                v114);
            }
            if ( (*(_BYTE *)(v80 + 13) & 4) == 0 && v83 == 1 )
              TcpResetSend(v80, a1, v78[4], v78[3], *((_DWORD *)v78 + 5), v78[2] & 1);
            if ( (v78[2] & 8) == 0 )
            {
              v89 = v78[9];
              if ( v89 )
              {
                v90 = 4 * (*(unsigned __int8 *)(v89 + 12) >> 4);
                v91 = *(struct _NET_BUFFER **)(v78[1] + 8LL);
                CurrentMdlOffset = v91->CurrentMdlOffset;
                if ( CurrentMdlOffset >= v90 )
                {
                  v91->DataOffset -= v90;
                  v91->DataLength += v90;
                  v91->CurrentMdlOffset = CurrentMdlOffset - v90;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v91, v90, 0, NetioAllocateMdl);
                }
                *((_DWORD *)v78 + 12) -= v90;
              }
            }
            v78 = (_QWORD *)*v78;
            if ( v78 == v79 )
              return;
          }
          v88 = WfpInTransportShimV4Discard(
                  v78[4],
                  v78[3],
                  6,
                  v85,
                  v84,
                  v78[2] & 1,
                  v87,
                  v86,
                  v78[7],
                  *((_DWORD *)v78 + 16),
                  v78[1],
                  4);
LABEL_92:
          v83 = v88;
          goto LABEL_93;
        }
        break;
      }
      while ( 1 )
      {
        v93 = (__int64)(v17 ? &v29[-1] : v29);
        if ( *(_WORD *)(v93 + 76) == a6
          && *(_WORD *)(v93 + 74) == a5
          && *(_QWORD *)(v93 + 48) == a1
          && *(_QWORD *)(*(_QWORD *)(v93 + 80) + 16LL) == *(_QWORD *)(v21[4] + 16LL) )
        {
          v94 = v21[3];
          if ( *(_WORD *)(a1 + 24) != 23 )
          {
            if ( *(_DWORD *)(v93 + 88) == *(_DWORD *)v94 )
              break;
            goto LABEL_157;
          }
          if ( *(_QWORD *)(v93 + 96) == *(_QWORD *)(v94 + 8) && *(_QWORD *)(v93 + 88) == *(_QWORD *)v94 )
            break;
        }
LABEL_157:
        v17 = v115;
        v29 = RtlGetNextEntryHashTable(v28, &Context);
        if ( !v29 )
          goto LABEL_23;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v93 + 64));
      _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v9 & (*v14)->TableSize) + 6);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v93 + 56));
      if ( !*(_BYTE *)(v93 + 69) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v93 + 56));
        TcpDereferenceTimeWaitTcb(v93);
        LOWORD(v11) = Signature;
        continue;
      }
      break;
    }
    v95 = v127;
    if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v93, &v121, v127) )
    {
      v17 = v115;
      v35 = a7 & 2;
      goto LABEL_32;
    }
    if ( v121 != v95 )
    {
      LOWORD(v11) = Signature;
      continue;
    }
    break;
  }
}

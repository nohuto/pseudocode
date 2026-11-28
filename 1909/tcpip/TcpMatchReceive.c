/*
 * XREFs of TcpMatchReceive @ 0x1C0032820
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     WfpInTransportShimV6Discard @ 0x1C0011C80 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0014A7C (WfpInTransportShimV4Discard.c)
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpComputeHashKey @ 0x1C0065CD8 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1C0080E5C (TcpDereferenceListener.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C008500C (ReferenceEndpointInAssignmentIfMatched.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00927FC (INET_UNALIGNED_ADDR_EQUAL.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A0514 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A144C (TcpDereferenceTimeWaitTcb.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133698 (McTemplateK0qqqbr2qbr4qq.c)
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01BFF20 (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  char v7; // r12
  __int16 v8; // r15
  __int64 v10; // rax
  int v11; // ecx
  ULONG_PTR v12; // rax
  __int16 v13; // di
  __int16 v14; // si
  _RTL_DYNAMIC_HASH_TABLE **v15; // r14
  _RTL_DYNAMIC_HASH_TABLE *v16; // rbx
  __int16 v17; // bx
  _RTL_DYNAMIC_HASH_TABLE *v18; // r12
  ULONG_PTR v19; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _QWORD *v21; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  __int64 v23; // rdi
  char *v24; // rbx
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  bool v28; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rbx
  __int64 v30; // rdi
  volatile signed __int32 *v31; // rbx
  __int16 v32; // bx
  _RTL_DYNAMIC_HASH_TABLE *v33; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v34; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v35; // rbx
  __int16 v36; // di
  __int16 v37; // si
  PKSPIN_LOCK v38; // rbx
  __int16 v39; // di
  PKSPIN_LOCK v40; // rbx
  _QWORD *v41; // rsi
  PKSPIN_LOCK v42; // rbx
  __int64 v43; // r12
  unsigned int v44; // edi
  __int64 CompartmentUnderLock; // rdi
  _QWORD *v46; // rdi
  _QWORD *v47; // rdi
  _QWORD *v48; // rsi
  __int64 v49; // r15
  unsigned __int64 v50; // rbx
  __int64 v51; // rsi
  __int64 v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // r14
  unsigned __int8 v57; // r15
  __int64 *v58; // rsi
  __int64 v59; // rax
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // r15
  __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rbx
  int v65; // eax
  __int16 v66; // di
  int v67; // esi
  __int64 v68; // r9
  int v69; // eax
  __int64 v70; // r9
  __int64 v71; // rbx
  ULONG_PTR v72; // rax
  _DWORD *v73; // rdi
  _QWORD *v74; // rbx
  PKSPIN_LOCK v75; // rbx
  _DWORD *v76; // r15
  PKSPIN_LOCK v77; // rbx
  _QWORD *v78; // rbx
  _QWORD *v79; // r15
  __int64 v80; // rsi
  __int16 v81; // di
  __int16 *v82; // r14
  __int64 v83; // rcx
  int v84; // r9d
  __int128 *v85; // r8
  __int16 v86; // cx
  __int16 v87; // cx
  UCHAR v88; // al
  int v89; // r8d
  int v90; // edi
  __int16 v91; // ax
  __int16 v92; // r10
  __int16 v93; // r9
  int v94; // edx
  unsigned int v95; // r8d
  int v96; // eax
  __int64 v97; // rax
  ULONG v98; // edi
  struct _NET_BUFFER *v99; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v101; // [rsp+30h] [rbp-D0h]
  char v102; // [rsp+60h] [rbp-A0h]
  char v103; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  unsigned __int8 v105; // [rsp+70h] [rbp-90h]
  _QWORD *v106; // [rsp+78h] [rbp-88h] BYREF
  __int16 v107; // [rsp+80h] [rbp-80h] BYREF
  __int16 v108; // [rsp+88h] [rbp-78h]
  unsigned __int16 v109; // [rsp+90h] [rbp-70h]
  unsigned __int16 v110; // [rsp+98h] [rbp-68h] BYREF
  __int16 v111; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v112; // [rsp+A8h] [rbp-58h]
  _QWORD *v113; // [rsp+B0h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE **v114; // [rsp+B8h] [rbp-48h]
  unsigned int v115; // [rsp+C0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v118; // [rsp+F8h] [rbp-8h]
  __int64 v119; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+140h] [rbp+40h] BYREF
  __int64 v123; // [rsp+158h] [rbp+58h] BYREF
  __int64 v124; // [rsp+160h] [rbp+60h]
  _BYTE v125[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v126[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v112 = a4;
  memset(&Context, 0, sizeof(Context));
  v7 = 0;
  v8 = a5;
  memset(&v117, 0, sizeof(v117));
  v103 = 0;
  v10 = a2[1];
  v113 = a3;
  v106 = a2;
  v11 = *(_DWORD *)(v10 + 216);
  v12 = a2[10];
  Signature = v12;
  v102 = 0;
  if ( (_BYTE)v11 == 1 )
  {
    if ( (v11 & 0x3200) == 0 )
    {
      if ( (v11 & 0xD00) == 0 )
        goto LABEL_8;
      v7 = 1;
      v102 = 1;
    }
    v103 = 1;
    if ( *(_DWORD *)(a1 + 204) != 1 )
    {
      v7 = 0;
      v12 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      v102 = 0;
      v103 = 0;
      goto LABEL_7;
    }
  }
LABEL_8:
  while ( 2 )
  {
    while ( 2 )
    {
      v13 = PartitionMask;
      v14 = v12;
      v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v12));
      v114 = v15;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v16 = *v15;
      _InterlockedIncrement((volatile signed __int32 *)&(*v15)->TableSize);
      if ( !KeTestSpinLock((PKSPIN_LOCK)&v16->Flags) )
      {
        _InterlockedDecrement((volatile signed __int32 *)&v16->TableSize);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v16->Flags, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)&v16->TableSize);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v13 != PartitionMask )
      {
        do
        {
          _InterlockedDecrement((volatile signed __int32 *)&(*v15)->TableSize);
          v17 = PartitionMask;
          v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v14));
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags);
        }
        while ( v17 != PartitionMask );
        v114 = v15;
      }
      if ( v7 )
        v18 = v15[2];
      else
        v18 = v15[1];
      v19 = Signature;
      *(_OWORD *)&Context.ChainHead = 0LL;
      v20 = RtlLookupEntryHashTable(v18, Signature, &Context);
      v21 = v106;
      NextEntryHashTable = v20;
      if ( !v20 )
        goto LABEL_30;
      v23 = 40LL;
      if ( v102 )
        v23 = 64LL;
      do
      {
        v24 = (char *)NextEntryHashTable - v23;
        if ( *((_WORD *)v24 + 57) == a6 && *((_WORD *)v24 + 56) == v8 && *((_QWORD *)v24 + 2) == a1 )
        {
          v25 = (_QWORD *)*((_QWORD *)v24 + 3);
          if ( *(_QWORD *)(*v25 + 16LL) == *(_QWORD *)(v21[4] + 16LL) )
          {
            v26 = (_QWORD *)v21[3];
            v27 = (_QWORD *)v25[2];
            if ( *(_WORD *)(a1 + 24) == 23 )
            {
              if ( v27[1] != v26[1] )
                goto LABEL_28;
              v28 = *v27 == *v26;
            }
            else
            {
              v28 = *(_DWORD *)v27 == *(_DWORD *)v26;
            }
            if ( v28 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v24 + 26);
              _InterlockedDecrement((volatile signed __int32 *)&(*v15)->TableSize);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v24);
              if ( (*((_DWORD *)v24 + 29) & 4) != 0 )
              {
                v46 = v113;
                TcpTcbReceive(a1, v24, &v106, v113, v112, 0LL);
                if ( v106 == v46 )
                  return;
                v7 = v102;
                LOWORD(v12) = Signature;
              }
              else
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v24);
                TcpDereferenceTcb(v24);
                LOWORD(v12) = Signature;
                v7 = v102;
              }
              goto LABEL_8;
            }
          }
        }
LABEL_28:
        NextEntryHashTable = RtlGetNextEntryHashTable(v18, &Context);
      }
      while ( NextEntryHashTable );
      v19 = Signature;
LABEL_30:
      if ( v18[3].NumEntries )
      {
        *(_OWORD *)&Context.ChainHead = 0LL;
        v29 = RtlLookupEntryHashTable(v18 + 3, v19, &Context);
        if ( v29 )
        {
          v30 = 16LL;
          if ( v102 )
            v30 = 40LL;
          do
          {
            v31 = (volatile signed __int32 *)((char *)v29 - v30);
            if ( *((_WORD *)v31 + 63) == a6
              && *((_WORD *)v31 + 62) == a5
              && *((_QWORD *)v31 + 9) == a1
              && *(_QWORD *)(*((_QWORD *)v31 + 10) + 16LL) == *(_QWORD *)(v21[4] + 16LL)
              && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v31 + 26, v21[3]) )
            {
              _InterlockedIncrement(v31 + 2);
              _InterlockedDecrement((volatile signed __int32 *)&(*v15)->TableSize);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v31);
              if ( (*((_BYTE *)v31 + 130) & 1) != 0 )
              {
                v47 = v113;
                TcpSynTcbReceive(a1, v31, &v106, v113, v112);
                if ( v106 == v47 )
                  return;
                v8 = a5;
                v7 = v102;
                LOWORD(v12) = Signature;
              }
              else
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v31);
                TcpDereferenceSynTcb(v31);
                LOWORD(v12) = Signature;
                v8 = a5;
                v7 = v102;
              }
              goto LABEL_8;
            }
            v29 = RtlGetNextEntryHashTable(v18 + 3, &Context);
          }
          while ( v29 );
        }
      }
      v32 = Signature;
      v33 = v18 + 1;
      *(_OWORD *)&Context.ChainHead = 0LL;
      v34 = RtlLookupEntryHashTable(v18 + 1, Signature, &Context);
      if ( !v34 )
        goto LABEL_51;
      v7 = v102;
      while ( 1 )
      {
        v35 = v34;
        if ( v102 )
          v35 = v34 - 1;
        if ( WORD2(v35[3].Linkage.Flink) == a6
          && WORD1(v35[3].Linkage.Flink) == a5
          && v35[2].Linkage.Flink == (_LIST_ENTRY *)a1
          && v35[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(v21[4] + 16LL)
          && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), &v35[3].Signature, v21[3]) )
        {
          break;
        }
        v34 = RtlGetNextEntryHashTable(v33, &Context);
        if ( !v34 )
        {
          v32 = Signature;
LABEL_51:
          _InterlockedDecrement((volatile signed __int32 *)&(*v15)->TableSize);
          if ( (a7 & 2) != 0 )
          {
            v36 = PartitionMask;
            v37 = v32;
            v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v32));
            v114 = v15;
            v38 = (PKSPIN_LOCK)*v15;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, &v117);
            while ( *((_DWORD *)v38 + 2) )
              ;
            if ( v36 != PartitionMask )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
                v39 = PartitionMask;
                v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 192
                                                                          * (unsigned __int16)(PartitionMask & v37));
                v114 = v15;
                v40 = (PKSPIN_LOCK)*v15;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, &v117);
                while ( *((_DWORD *)v40 + 2) )
                  ;
              }
              while ( v39 != PartitionMask );
            }
            if ( *((_DWORD *)v15 + 36) == 1280 )
              *((_DWORD *)v15 + 36) = *v112;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
LABEL_61:
            if ( (a7 & 2) != 0 )
            {
              v41 = v106;
              v42 = TcpCompartmentSet;
              v118 = v106;
              v43 = v106[4];
              v44 = ***(_DWORD ***)(v43 + 8);
              if ( v44 == 1 )
              {
                CompartmentUnderLock = TcpCompartmentSet[41];
              }
              else
              {
                RtlAcquireScalableReadLock(TcpCompartmentSet);
                CompartmentUnderLock = InetGetCompartmentUnderLock(v42, v44, 0LL);
                RtlReleaseScalableReadLock(v42, v115, v105);
                v43 = v41[4];
              }
              v49 = **(_QWORD **)(CompartmentUnderLock + 32);
              v50 = (unsigned __int16)__ROR2__(a5, 8);
              v51 = *(_QWORD *)(v49 + 8 * (v50 >> 8) + 224);
              memset(&v121, 0, sizeof(v121));
              v119 = v51;
              _InterlockedIncrement((volatile signed __int32 *)(v51 + 8));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v51) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v51 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v51, &v121);
                _InterlockedIncrement((volatile signed __int32 *)(v51 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
              }
              if ( !*(_WORD *)(v51 + 16) )
              {
                v52 = 0LL;
                goto LABEL_102;
              }
              v53 = *(_QWORD *)(v51 + 24);
              v28 = *(_QWORD *)(v53 + 24LL * (unsigned __int8)v50 + 8) == 0LL;
              v54 = v53 + 24LL * (unsigned __int8)v50;
              if ( v28
                || (*(_DWORD *)v54 & 2) == 0
                || !*(_QWORD *)(v54 + 16)
                || (v55 = LookupEndpointFromPerProcEndpointTable(v54, a1, v43), (v52 = v55) == 0)
                || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v49, v55, a1, v43, 2) )
              {
                v52 = *(_QWORD *)(v54 + 8);
                if ( v52 )
                {
                  v56 = v49;
                  while ( 1 )
                  {
                    v57 = v52 & 3;
                    if ( (v52 & 3) != 0 )
                    {
                      v59 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v56 + 112))(
                              v52 & 0xFFFFFFFFFFFFFFFCuLL,
                              v57,
                              &v107);
                      v58 = (__int64 *)(v52 & 0xFFFFFFFFFFFFFFFCuLL);
                      if ( v59 != -1 && (!v107 || v107 == *(_WORD *)(a1 + 24)) )
                      {
                        v58 = (__int64 *)(v52 & 0xFFFFFFFFFFFFFFFCuLL);
                        if ( (!v59 || v59 == *(_QWORD *)(v43 + 16))
                          && v57 == 2
                          && (*(_DWORD *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 8) & 2) == 0
                          && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v56 + 128))(
                               v52 & 0xFFFFFFFFFFFFFFFCuLL,
                               2LL,
                               a1,
                               v43,
                               0LL) )
                        {
LABEL_101:
                          v15 = v114;
                          v51 = v119;
                          break;
                        }
                      }
                    }
                    else
                    {
                      v58 = (__int64 *)(v52 & 0xFFFFFFFFFFFFFFFCuLL);
                    }
                    v52 = *v58;
                    if ( !*v58 )
                      goto LABEL_101;
                  }
                }
              }
LABEL_102:
              _InterlockedDecrement((volatile signed __int32 *)(v51 + 8));
              v60 = v52 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v60 )
              {
                v61 = v60 - 120;
                memset(&v122, 0, sizeof(v122));
                _InterlockedIncrement((volatile signed __int32 *)(v60 - 120 + 16));
                if ( !KeTestSpinLock((PKSPIN_LOCK)(v60 - 120 + 8)) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v61 + 16));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v61 + 8), &v122);
                  _InterlockedIncrement((volatile signed __int32 *)(v61 + 16));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
                }
                if ( (*(_BYTE *)(v61 + 28) & 5) == 5 )
                {
                  if ( v102 )
                  {
                    v71 = Signature;
                    v72 = (unsigned int)TcpComputeHashKey(a1, v118[4], v106[3], a6, a5, 1);
                    Signature = (unsigned int)v72;
                  }
                  else
                  {
                    v108 = a5;
                    v109 = a6;
                    v62 = v118[4];
                    v63 = *(_QWORD *)(v62 + 48);
                    v64 = v106[3];
                    if ( !v63 )
                      LODWORD(v63) = RtlComputeToeplitzHash(
                                       &TcpToeplitzHashContext,
                                       **(_QWORD **)(v62 + 16),
                                       *(unsigned __int16 *)(a1 + 72),
                                       *(unsigned __int16 *)(a1 + 72));
                    v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v64, *(unsigned __int16 *)(a1 + 72), 0LL);
                    v66 = *(_WORD *)(a1 + 24);
                    v67 = v65 ^ v63;
                    v68 = 32LL;
                    v111 = v108;
                    v110 = v109;
                    if ( v66 != 23 )
                      v68 = 8LL;
                    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v110, 2LL, v68);
                    v70 = 34LL;
                    if ( v66 != 23 )
                      v70 = 10LL;
                    v71 = v67 ^ ((unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111, 2LL, v70) ^ v69) & 0x7FFFFFC0 | 0x80000000LL;
                    v72 = Signature;
                  }
                  v73 = v112;
                  v101 = v71;
                  v74 = v113;
                  TcpListenerReceive(a1, v61, &v106, v113, v112, v72, v101);
                  if ( v106 == v74 )
                  {
                    if ( *v73 == *((_DWORD *)v15 + 36) )
                    {
                      v75 = (PKSPIN_LOCK)*v15;
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, &v117);
                      while ( *((_DWORD *)v75 + 2) )
                        ;
                      if ( *v73 == *((_DWORD *)v15 + 36) )
                        *((_DWORD *)v15 + 36) = 1280;
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
                    }
                    return;
                  }
                }
                else
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v61 + 16));
                  TcpDereferenceListener(v60 - 120);
                }
              }
              v76 = v112;
              if ( *v112 == *((_DWORD *)v15 + 36) )
              {
                v77 = (PKSPIN_LOCK)*v15;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, &v117);
                while ( *((_DWORD *)v77 + 2) )
                  ;
                if ( *v76 == *((_DWORD *)v15 + 36) )
                  *((_DWORD *)v15 + 36) = 1280;
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
              }
            }
          }
          if ( v103 )
          {
            if ( *(_DWORD *)(a1 + 204) == 1 )
            {
              v7 = v102;
              v8 = a5;
              v12 = (unsigned int)TcpComputeHashKey(a1, v106[4], v106[3], a6, a5, v102 ^ 1u);
              if ( (unsigned int)v12 != Signature )
              {
                *(_DWORD *)(a1 + 204) = 0;
LABEL_7:
                Signature = v12;
                goto LABEL_8;
              }
            }
          }
          v78 = v106;
          v79 = v113;
          if ( v106 == v113 )
            return;
          while ( 2 )
          {
            v80 = v78[9];
            *(_DWORD *)(v78[1] + 140LL) = 1073741862;
            v81 = *(_WORD *)(a1 + 24);
            v82 = (__int16 *)v78[9];
            memset(v126, 0, sizeof(v126));
            memset(v125, 0, sizeof(v125));
            if ( (byte_1C020ACB6 & 2) != 0 )
            {
              v83 = *(_QWORD *)(v78[4] + 16LL);
              v84 = *(_DWORD *)(v83 + 8);
              v85 = *(__int128 **)v83;
              v86 = v81 == 23 ? 23 : v81;
              INETADDR_SETSOCKADDR(v86, (__int64)v126, v85, v84, v82[1]);
              v87 = v81 == 23 ? 23 : v81;
              INETADDR_SETSOCKADDR(v87, (__int64)v125, (__int128 *)v78[3], *((_DWORD *)v78 + 5), *v82);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
              {
                v88 = SOCKADDR_SIZE(v81);
                McTemplateK0qqqbr2qbr4qq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v88,
                  v89,
                  6,
                  v81,
                  v88,
                  (__int64)v126,
                  v88,
                  (__int64)v125,
                  4,
                  1);
              }
            }
            v90 = 1;
            v91 = *(_WORD *)(a1 + 24);
            v92 = *(_WORD *)v80;
            v93 = *(_WORD *)(v80 + 2);
            v94 = 4 * (*(unsigned __int8 *)(v80 + 12) >> 4);
            v95 = *((_DWORD *)v78 + 12) - v94;
            if ( v91 == 2 )
            {
              v96 = WfpInTransportShimV4Discard(
                      v78[4],
                      (unsigned int *)v78[3],
                      6u,
                      v93,
                      v92,
                      v78[2] & 1,
                      v95,
                      v94,
                      v78[7],
                      *((_DWORD *)v78 + 16),
                      v78[1],
                      4);
LABEL_148:
              v90 = v96;
            }
            else if ( v91 == 23 )
            {
              v96 = WfpInTransportShimV6Discard(
                      v78[4],
                      v78[3],
                      6u,
                      v93,
                      v92,
                      v78[2] & 1,
                      v95,
                      v94,
                      v78[7],
                      *((_DWORD *)v78 + 16),
                      v78[1],
                      4);
              goto LABEL_148;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v123 = 0LL;
              v124 = 0LL;
              if ( (byte_1C020ACBB & 0x10) != 0 )
              {
                v124 = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)&v123,
                  0,
                  0,
                  8,
                  v90,
                  0);
              }
            }
            if ( (*(_BYTE *)(v80 + 13) & 4) == 0 && v90 == 1 )
              TcpResetSend(0, v80, a1, v78[4], v78[3], *((_DWORD *)v78 + 5), v78[2] & 1, 0);
            if ( (v78[2] & 8) == 0 )
            {
              v97 = v78[9];
              if ( v97 )
              {
                v98 = 4 * (*(unsigned __int8 *)(v97 + 12) >> 4);
                v99 = *(struct _NET_BUFFER **)(v78[1] + 8LL);
                CurrentMdlOffset = v99->CurrentMdlOffset;
                if ( CurrentMdlOffset < v98 )
                {
                  NdisRetreatNetBufferDataStart(v99, v98, 0, NetioAllocateMdl);
                }
                else
                {
                  v99->DataOffset -= v98;
                  v99->DataLength += v98;
                  v99->CurrentMdlOffset = CurrentMdlOffset - v98;
                }
                *((_DWORD *)v78 + 12) -= v98;
              }
            }
            v78 = (_QWORD *)*v78;
            if ( v78 == v79 )
              return;
            continue;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)&v35[2].Signature);
      _InterlockedDecrement((volatile signed __int32 *)&(*v15)->TableSize);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v35[2].Linkage.Blink);
      if ( !BYTE5(v35[2].Signature) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v35[2].Linkage.Blink);
        TcpDereferenceTimeWaitTcb(v35);
        LOWORD(v12) = Signature;
        v8 = a5;
        continue;
      }
      break;
    }
    v48 = v113;
    if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v35, &v106, v113) )
      goto LABEL_61;
    if ( v106 != v48 )
    {
      v8 = a5;
      LOWORD(v12) = Signature;
      continue;
    }
    break;
  }
}

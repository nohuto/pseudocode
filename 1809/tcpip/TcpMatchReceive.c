/*
 * XREFs of TcpMatchReceive @ 0x1C0028230
 * Callers:
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0002310 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     WfpInTransportShimV6Discard @ 0x1C0002C7C (WfpInTransportShimV6Discard.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00047E0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     WfpInTransportShimV4Discard @ 0x1C00060EC (WfpInTransportShimV4Discard.c)
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpComputeHashKey @ 0x1C005E0F0 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0065BFC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     TcpResetSend @ 0x1C00C77F4 (TcpResetSend.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0131320 (McTemplateK0qqqbr2qbr4qq.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     TcpEncodeIpHash @ 0x1C0138D3C (TcpEncodeIpHash.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01BC6D0 (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  __int64 v7; // rax
  unsigned int *v9; // r13
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // r8
  int v16; // ebx
  int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // edi
  __int16 v20; // r12
  __int16 v21; // r13
  char *v22; // r14
  KSPIN_LOCK *v23; // r15
  volatile signed __int32 *v24; // rbx
  __int16 v25; // bx
  _RTL_DYNAMIC_HASH_TABLE *v26; // r13
  ULONG_PTR v27; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  __int64 v29; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rbx
  __int64 v31; // rdi
  char *v32; // rbx
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  bool v36; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  __int64 v38; // rdi
  char *v39; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v40; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v41; // rbx
  __int16 v42; // di
  PKSPIN_LOCK v43; // rbx
  int v44; // edx
  _DWORD *v45; // rcx
  __int16 v46; // bx
  char v47; // bl
  __int64 v48; // r15
  PKSPIN_LOCK v49; // rbx
  __int64 v50; // r13
  unsigned int v51; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 v53; // rdi
  __int64 v54; // rdi
  __int64 v55; // r15
  __int64 v56; // r12
  unsigned __int64 v57; // rbx
  __int64 v58; // rdi
  __int64 i; // rbx
  __int64 v60; // r15
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  unsigned __int64 v66; // rbx
  __int64 v67; // r13
  __int64 v68; // rdx
  __int64 v69; // r15
  __int64 v70; // rbx
  int v71; // eax
  __int16 v72; // di
  int v73; // r15d
  __int64 v74; // r9
  int v75; // eax
  __int64 v76; // r9
  __int64 v77; // rbx
  __int64 v78; // rax
  __int64 v79; // rdi
  unsigned int *v80; // rbx
  PKSPIN_LOCK v81; // rbx
  int v82; // edx
  _DWORD *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rdi
  __int64 v86; // rbx
  __int64 v87; // r8
  unsigned int v88; // ebx
  int v89; // eax
  __int64 v90; // r9
  unsigned int v91; // ebx
  __int64 v92; // rbx
  __int64 v93; // r15
  __int64 v94; // r14
  unsigned __int16 v95; // di
  __int16 *v96; // r15
  __int64 *v97; // rcx
  int v98; // r9d
  __int64 v99; // r8
  int v100; // ecx
  int v101; // ecx
  UCHAR v102; // al
  int v103; // r8d
  int v104; // edi
  __int16 v105; // ax
  __int16 v106; // r10
  __int16 v107; // r9
  unsigned int v108; // edx
  unsigned int v109; // r8d
  int v110; // eax
  __int64 v111; // rax
  ULONG v112; // edi
  struct _NET_BUFFER *v113; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v115; // [rsp+30h] [rbp-D0h]
  char v116; // [rsp+60h] [rbp-A0h]
  char v117; // [rsp+61h] [rbp-9Fh]
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  unsigned __int8 v119; // [rsp+70h] [rbp-90h]
  unsigned __int16 v120; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v121; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v122; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v123; // [rsp+90h] [rbp-70h] BYREF
  __int16 v124; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v125; // [rsp+A0h] [rbp-60h]
  __int16 v126; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v127; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v128; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v129; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v130; // [rsp+C8h] [rbp-38h]
  unsigned int LockArray_high; // [rsp+D0h] [rbp-30h]
  unsigned int v132; // [rsp+D4h] [rbp-2Ch]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v135; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v139[3]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v140[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v141[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = a2[1];
  v125 = (_QWORD *)a3;
  v9 = a4;
  v130 = a4;
  v10 = *(_DWORD *)(v7 + 216);
  v11 = a2[10];
  Signature = v11;
  v122 = a2;
  v117 = 0;
  v116 = 0;
  if ( (_BYTE)v10 == 1 )
  {
    if ( (v10 & 0x3200) == 0 )
    {
      if ( (v10 & 0xD00) == 0 )
        goto LABEL_13;
      v116 = 1;
    }
    v117 = 1;
    if ( *(_DWORD *)(a1 + 204) != 1 )
    {
      v123 = a6;
      v124 = a5;
      v12 = a2[3];
      v13 = a2[4];
      v14 = *(_QWORD *)(v13 + 48);
      if ( !v14 )
        LODWORD(v14) = RtlComputeToeplitzHash(
                         &TcpToeplitzHashContext,
                         **(_QWORD **)(v13 + 16),
                         *(unsigned __int16 *)(a1 + 72),
                         *(unsigned __int16 *)(a1 + 72));
      v15 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v16 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v12, v15, 0LL) ^ v14;
        v17 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, 32LL);
        v18 = 34LL;
      }
      else
      {
        v16 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v12, v15, 0LL) ^ v14;
        v17 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, 8LL);
        v18 = 10LL;
      }
      v116 = 0;
      v11 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v124, 2LL, v18) ^ v17 ^ v16 | 0x80000000LL;
      v117 = 0;
      goto LABEL_12;
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_13:
      v19 = *v9;
      v20 = PartitionMask;
      v21 = v11;
      v22 = (char *)PartitionTable + 152 * (unsigned __int16)(v11 & PartitionMask);
      v23 = *(KSPIN_LOCK **)v22;
      v24 = (volatile signed __int32 *)(*(_QWORD *)v22 + (((v19 & *(_DWORD *)(*(_QWORD *)v22 + 8LL)) + 1LL) << 6));
      _InterlockedIncrement(v24);
      if ( !KeTestSpinLock(v23) )
      {
        _InterlockedDecrement(v24);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v23, &LockHandle);
        _InterlockedIncrement(v24);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v20 != PartitionMask )
      {
        do
        {
          _InterlockedDecrement((volatile signed __int32 *)((((v19 & *(_DWORD *)(*(_QWORD *)v22 + 8LL)) + 1LL) << 6)
                                                          + *(_QWORD *)v22));
          v25 = PartitionMask;
          v22 = (char *)PartitionTable + 152 * (unsigned __int16)(v21 & PartitionMask);
          RtlAcquireScalableReadLockAtDpcLevel(*(PKSPIN_LOCK *)v22);
        }
        while ( v25 != PartitionMask );
      }
      v26 = (_RTL_DYNAMIC_HASH_TABLE *)(v116 ? *((_QWORD *)v22 + 2) : *((_QWORD *)v22 + 1));
      v27 = Signature;
      *(_OWORD *)&Context.ChainHead = 0LL;
      v28 = RtlLookupEntryHashTable(v26, Signature, &Context);
      v29 = (__int64)v122;
      v30 = v28;
      if ( v28 )
        break;
LABEL_34:
      if ( v26[3].NumEntries
        && (*(_OWORD *)&Context.ChainHead = 0LL,
            (NextEntryHashTable = RtlLookupEntryHashTable(v26 + 3, v27, &Context)) != 0LL) )
      {
        v38 = 16LL;
        if ( v116 )
          v38 = 40LL;
        while ( 1 )
        {
          v39 = (char *)NextEntryHashTable - v38;
          if ( *((_WORD *)v39 + 63) == a6
            && *((_WORD *)v39 + 62) == a5
            && *((_QWORD *)v39 + 9) == a1
            && *(_QWORD *)(*((_QWORD *)v39 + 10) + 16LL) == *(_QWORD *)(*(_QWORD *)(v29 + 32) + 16LL)
            && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(v39 + 104), *(_QWORD *)(v29 + 24)) )
          {
            break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(v26 + 3, &Context);
          if ( !NextEntryHashTable )
            goto LABEL_44;
        }
        _InterlockedIncrement((volatile signed __int32 *)v39 + 2);
        v9 = v130;
        _InterlockedDecrement((volatile signed __int32 *)((((*v130 & *(_DWORD *)(*(_QWORD *)v22 + 8LL)) + 1LL) << 6)
                                                        + *(_QWORD *)v22));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v39);
        if ( (v39[130] & 1) != 0 )
        {
          v54 = (__int64)v125;
          TcpSynTcbReceive(a1, v39, &v122, v125, v9);
          if ( v122 == (_QWORD *)v54 )
            return;
          LOWORD(v11) = Signature;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v39);
          TcpDereferenceSynTcb(v39);
          LOWORD(v11) = Signature;
        }
      }
      else
      {
LABEL_44:
        *(_OWORD *)&Context.ChainHead = 0LL;
        v40 = RtlLookupEntryHashTable(v26 + 1, Signature, &Context);
        if ( !v40 )
        {
LABEL_53:
          v9 = v130;
          _InterlockedDecrement((volatile signed __int32 *)((((*v130 & *(_DWORD *)(*(_QWORD *)v22 + 8LL)) + 1LL) << 6)
                                                          + *(_QWORD *)v22));
          v42 = PartitionMask;
          v22 = (char *)PartitionTable + 152 * (Signature & (unsigned __int16)PartitionMask);
          v43 = *(PKSPIN_LOCK *)v22;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v22, &v134);
          v44 = 0;
          if ( *((int *)v43 + 2) >= 0 )
          {
            v45 = v43 + 8;
            do
            {
              while ( *v45 )
                ;
              ++v44;
              v45 += 16;
            }
            while ( v44 <= *((_DWORD *)v43 + 2) );
          }
          if ( v42 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
              v46 = PartitionMask;
              v22 = (char *)PartitionTable + 152 * (Signature & (unsigned __int16)PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v22, &v134);
            }
            while ( v46 != PartitionMask );
          }
          v47 = a7 & 2;
          if ( (a7 & 2) != 0 && *((_DWORD *)v22 + 30) == 1280 )
            *((_DWORD *)v22 + 30) = *v9;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
LABEL_63:
          if ( v47 )
          {
            v48 = (__int64)v122;
            v49 = TcpCompartmentSet;
            v135 = (__int64)v122;
            v50 = v122[4];
            v51 = ***(_DWORD ***)(v50 + 8);
            if ( v51 == 1 )
            {
              CompartmentUnderLock = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v49, v51, 0LL);
              RtlReleaseScalableReadLock(v49, v132, v119);
              v50 = *(_QWORD *)(v48 + 32);
            }
            v56 = **(_QWORD **)(CompartmentUnderLock + 32);
            v57 = (unsigned __int16)__ROR2__(a5, 8);
            v58 = *(_QWORD *)(v56 + 8 * (v57 >> 8) + 224);
            _InterlockedIncrement((volatile signed __int32 *)(v58 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v58) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v58 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v58, &v137);
              _InterlockedIncrement((volatile signed __int32 *)(v58 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
            }
            if ( *(_WORD *)(v58 + 16) )
            {
              v60 = *(_QWORD *)(v58 + 24) + 24LL * (unsigned __int8)v57;
              if ( !*(_QWORD *)(v60 + 8) || (*(_DWORD *)v60 & 8) == 0 || !*(_QWORD *)(v60 + 16) )
                goto LABEL_170;
              v61 = *(_QWORD *)(v50 + 16);
              v62 = *(unsigned __int16 *)(a1 + 24);
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v63 = LookupEndpointFromPerProcEndpointTable(v60, v62, v61, LockArray_high);
              i = v63;
              if ( !v63 || !ReferenceEndpointInAssignmentIfMatched(v56, v63, a1, v50, 2) )
              {
                v64 = LookupEndpointFromPerProcEndpointTable(v60, *(unsigned __int16 *)(a1 + 24), 0LL, LockArray_high);
                i = v64;
                if ( !v64 || !ReferenceEndpointInAssignmentIfMatched(v56, v64, a1, v50, 2) )
                {
                  v65 = LookupEndpointFromPerProcEndpointTable(v60, 0LL, 0LL, LockArray_high);
                  i = v65;
                  if ( !v65 || !ReferenceEndpointInAssignmentIfMatched(v56, v65, a1, v50, 2) )
                  {
LABEL_170:
                    for ( i = *(_QWORD *)(v60 + 8); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
                    {
                      if ( ReferenceEndpointInAssignmentIfMatched(v56, i, a1, v50, 2) )
                        break;
                    }
                  }
                }
              }
              v48 = v135;
            }
            else
            {
              i = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v58 + 8));
            v66 = i & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v66 )
            {
              v67 = v66 - 120;
              _InterlockedIncrement((volatile signed __int32 *)(v66 - 120 + 16));
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v66 - 120 + 8)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v67 + 16));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v67 + 8), &v138);
                _InterlockedIncrement((volatile signed __int32 *)(v67 + 16));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
              }
              if ( (*(_BYTE *)(v67 + 28) & 5) == 5 )
              {
                if ( v116 )
                {
                  v77 = Signature;
                  v78 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(v48 + 32), v122[3], a6, a5, 1);
                  Signature = (unsigned int)v78;
                }
                else
                {
                  v126 = a5;
                  v127 = a6;
                  v68 = *(_QWORD *)(v48 + 32);
                  v69 = *(_QWORD *)(v68 + 48);
                  v70 = v122[3];
                  if ( !v69 )
                    LODWORD(v69) = RtlComputeToeplitzHash(
                                     &TcpToeplitzHashContext,
                                     **(_QWORD **)(v68 + 16),
                                     *(unsigned __int16 *)(a1 + 72),
                                     *(unsigned __int16 *)(a1 + 72));
                  v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v70, *(unsigned __int16 *)(a1 + 72), 0LL);
                  v72 = *(_WORD *)(a1 + 24);
                  v73 = v71 ^ v69;
                  v74 = 32LL;
                  v129 = v126;
                  v128 = v127;
                  if ( v72 != 23 )
                    v74 = 8LL;
                  v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v128, 2LL, v74);
                  v76 = 34LL;
                  if ( v72 != 23 )
                    v76 = 10LL;
                  v77 = v73 ^ ((unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v129, 2LL, v76) ^ v75) & 0x7FFFFFC0 | 0x80000000LL;
                  v78 = Signature;
                }
                v79 = (__int64)v125;
                v115 = v77;
                v80 = v130;
                TcpListenerReceive(a1, v67, (__int64 *)&v122, (__int64)v125, v130, v78, v115);
                if ( v122 == (_QWORD *)v79 )
                {
                  if ( *v80 == *((_DWORD *)v22 + 30) )
                  {
                    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v22, &v134);
                    if ( *v80 == *((_DWORD *)v22 + 30) )
                      *((_DWORD *)v22 + 30) = 1280;
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
                  }
                  return;
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v67 + 16));
                TcpDereferenceListener(v66 - 120);
              }
            }
            v9 = v130;
            if ( *v130 == *((_DWORD *)v22 + 30) )
            {
              v81 = *(PKSPIN_LOCK *)v22;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v22, &v134);
              v82 = 0;
              if ( *((int *)v81 + 2) >= 0 )
              {
                v83 = v81 + 8;
                do
                {
                  while ( *v83 )
                    ;
                  ++v82;
                  v83 += 16;
                }
                while ( v82 <= *((_DWORD *)v81 + 2) );
              }
              if ( *v9 == *((_DWORD *)v22 + 30) )
                *((_DWORD *)v22 + 30) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
            }
          }
          if ( !v117 || *(_DWORD *)(a1 + 204) != 1 )
          {
LABEL_138:
            v92 = (__int64)v122;
            v93 = (__int64)v125;
            if ( v122 == v125 )
              return;
            while ( 1 )
            {
              v94 = *(_QWORD *)(v92 + 72);
              *(_DWORD *)(*(_QWORD *)(v92 + 8) + 140LL) = 1073741862;
              v95 = *(_WORD *)(a1 + 24);
              if ( (byte_1C0206F36 & 2) != 0 )
              {
                v96 = *(__int16 **)(v92 + 72);
                v97 = *(__int64 **)(*(_QWORD *)(v92 + 32) + 16LL);
                v98 = *((_DWORD *)v97 + 2);
                v99 = *v97;
                if ( v95 == 23 )
                  v100 = 23;
                else
                  v100 = v95;
                INETADDR_SETSOCKADDR(v100, (unsigned int)v141, v99, v98, v96[1]);
                if ( v95 == 23 )
                  v101 = 23;
                else
                  v101 = v95;
                INETADDR_SETSOCKADDR(v101, (unsigned int)v140, *(_QWORD *)(v92 + 24), *(_DWORD *)(v92 + 20), *v96);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
                {
                  v102 = SOCKADDR_SIZE(v95);
                  McTemplateK0qqqbr2qbr4qq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v102,
                    v103,
                    6,
                    v95,
                    v102,
                    (__int64)v141,
                    v102,
                    (__int64)v140,
                    4,
                    1);
                }
                v93 = (__int64)v125;
              }
              v104 = 1;
              v105 = *(_WORD *)(a1 + 24);
              v106 = *(_WORD *)v94;
              v107 = *(_WORD *)(v94 + 2);
              v108 = 4 * (*(unsigned __int8 *)(v94 + 12) >> 4);
              v109 = *(_DWORD *)(v92 + 48) - v108;
              if ( v105 == 2 )
              {
                v110 = WfpInTransportShimV4Discard(
                         *(_QWORD *)(v92 + 32),
                         *(unsigned int **)(v92 + 24),
                         6u,
                         v107,
                         v106,
                         *(_BYTE *)(v92 + 16) & 1,
                         v109,
                         v108,
                         *(_QWORD *)(v92 + 56),
                         *(_DWORD *)(v92 + 64),
                         *(_QWORD *)(v92 + 8),
                         4);
              }
              else
              {
                if ( v105 != 23 )
                  goto LABEL_155;
                v110 = WfpInTransportShimV6Discard(
                         *(_QWORD *)(v92 + 32),
                         *(_QWORD *)(v92 + 24),
                         6u,
                         v107,
                         v106,
                         *(_BYTE *)(v92 + 16) & 1,
                         v109,
                         v108,
                         *(int ***)(v92 + 56),
                         *(_DWORD *)(v92 + 64),
                         *(_QWORD *)(v92 + 8),
                         4);
              }
              v104 = v110;
LABEL_155:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
              {
                v139[1] = 0LL;
                v139[0] = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v139,
                  0,
                  0,
                  8,
                  v104,
                  0);
              }
              if ( (*(_BYTE *)(v94 + 13) & 4) == 0 && v104 == 1 )
                TcpResetSend(
                  v94,
                  a1,
                  *(_QWORD *)(v92 + 32),
                  *(_QWORD *)(v92 + 24),
                  *(_DWORD *)(v92 + 20),
                  *(_BYTE *)(v92 + 16) & 1);
              if ( (*(_BYTE *)(v92 + 16) & 8) == 0 )
              {
                v111 = *(_QWORD *)(v92 + 72);
                if ( v111 )
                {
                  v112 = 4 * (*(unsigned __int8 *)(v111 + 12) >> 4);
                  v113 = *(struct _NET_BUFFER **)(*(_QWORD *)(v92 + 8) + 8LL);
                  CurrentMdlOffset = v113->CurrentMdlOffset;
                  if ( CurrentMdlOffset < v112 )
                  {
                    NdisRetreatNetBufferDataStart(v113, v112, 0, NetioAllocateMdl);
                  }
                  else
                  {
                    v113->DataOffset -= v112;
                    v113->DataLength += v112;
                    v113->CurrentMdlOffset = CurrentMdlOffset - v112;
                  }
                  *(_DWORD *)(v92 + 48) -= v112;
                }
              }
              v92 = *(_QWORD *)v92;
              if ( v92 == v93 )
                return;
            }
          }
          v120 = a5;
          v121 = a6;
          v84 = v122[4];
          v85 = v122[3];
          v86 = *(_QWORD *)(v84 + 48);
          if ( !v86 )
            LODWORD(v86) = RtlComputeToeplitzHash(
                             &TcpToeplitzHashContext,
                             **(_QWORD **)(v84 + 16),
                             *(unsigned __int16 *)(a1 + 72),
                             *(unsigned __int16 *)(a1 + 72));
          v87 = *(unsigned __int16 *)(a1 + 72);
          if ( *(_WORD *)(a1 + 24) == 23 )
          {
            v88 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v85, v87, 0LL) ^ v86;
            if ( !v116 )
            {
              v89 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v121, 2LL, 32LL);
              v90 = 34LL;
LABEL_132:
              v91 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, v90) ^ v89 ^ v88;
              goto LABEL_136;
            }
          }
          else
          {
            v88 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v85, v87, 0LL) ^ v86;
            if ( !v116 )
            {
              v89 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v121, 2LL, 8LL);
              v90 = 10LL;
              goto LABEL_132;
            }
          }
          v91 = TcpEncodeIpHash(v88, v121, v120, a1);
LABEL_136:
          v11 = v91 | 0x80000000LL;
          if ( v11 != Signature )
          {
            *(_DWORD *)(a1 + 204) = 0;
LABEL_12:
            Signature = v11;
            continue;
          }
          goto LABEL_138;
        }
        while ( 1 )
        {
          v41 = v40;
          if ( v116 )
            v41 = v40 - 1;
          if ( WORD2(v41[3].Linkage.Flink) == a6
            && WORD1(v41[3].Linkage.Flink) == a5
            && v41[2].Linkage.Flink == (_LIST_ENTRY *)a1
            && v41[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(v29 + 32) + 16LL)
            && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)&v41[3].Signature, *(_QWORD *)(v29 + 24)) )
          {
            break;
          }
          v40 = RtlGetNextEntryHashTable(v26 + 1, &Context);
          if ( !v40 )
            goto LABEL_53;
        }
        _InterlockedIncrement((volatile signed __int32 *)&v41[2].Signature);
        v9 = v130;
        _InterlockedDecrement((volatile signed __int32 *)((((*v130 & *(_DWORD *)(*(_QWORD *)v22 + 8LL)) + 1LL) << 6)
                                                        + *(_QWORD *)v22));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v41[2].Linkage.Blink);
        if ( BYTE5(v41[2].Signature) )
        {
          v55 = (__int64)v125;
          if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v41, &v122, v125) )
          {
            v47 = a7 & 2;
            goto LABEL_63;
          }
          if ( v122 == (_QWORD *)v55 )
            return;
          LOWORD(v11) = Signature;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v41[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v41);
          LOWORD(v11) = Signature;
        }
      }
    }
    v31 = 40LL;
    if ( v116 )
      v31 = 64LL;
    while ( 1 )
    {
      v32 = (char *)v30 - v31;
      if ( *((_WORD *)v32 + 57) != a6 )
        goto LABEL_32;
      if ( *((_WORD *)v32 + 56) != a5 )
        goto LABEL_32;
      if ( *((_QWORD *)v32 + 2) != a1 )
        goto LABEL_32;
      v33 = (_QWORD *)*((_QWORD *)v32 + 3);
      if ( *(_QWORD *)(*v33 + 16LL) != *(_QWORD *)(*(_QWORD *)(v29 + 32) + 16LL) )
        goto LABEL_32;
      v34 = *(_QWORD **)(v29 + 24);
      v35 = (_QWORD *)v33[2];
      if ( *(_WORD *)(a1 + 24) != 23 )
        break;
      if ( v35[1] == v34[1] )
      {
        v36 = *v35 == *v34;
        goto LABEL_31;
      }
LABEL_32:
      v30 = RtlGetNextEntryHashTable(v26, &Context);
      if ( !v30 )
      {
        v27 = Signature;
        goto LABEL_34;
      }
    }
    v36 = *(_DWORD *)v35 == *(_DWORD *)v34;
LABEL_31:
    if ( !v36 )
      goto LABEL_32;
    _InterlockedIncrement((volatile signed __int32 *)v32 + 26);
    v9 = v130;
    _InterlockedDecrement((volatile signed __int32 *)((((*v130 & *(_DWORD *)(*(_QWORD *)v22 + 8LL)) + 1LL) << 6)
                                                    + *(_QWORD *)v22));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v32);
    if ( (*((_DWORD *)v32 + 29) & 4) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v32);
    TcpDereferenceTcb(v32);
    LOWORD(v11) = Signature;
  }
  v53 = (__int64)v125;
  TcpTcbReceive(a1, v32, &v122, v125, v9, 0LL);
  if ( v122 != (_QWORD *)v53 )
  {
    LOWORD(v11) = Signature;
    goto LABEL_13;
  }
}

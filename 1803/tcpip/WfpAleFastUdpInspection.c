/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C004E950
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     InetInspectReceiveDatagram @ 0x1C004E670 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C004F260 (WfpAlepIsSameEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C0053D6C (WfpAleInitializeEpochContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C0091F74 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01746D0 (IPsecGetSAForTLShimEpoch.c)
 */

char __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  KSPIN_LOCK v13; // rbx
  __int64 v14; // r13
  int v15; // edi
  __int64 *v16; // rax
  unsigned __int16 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // r9
  unsigned __int32 v21; // edx
  int v22; // ecx
  KSPIN_LOCK v23; // r13
  char v24; // r8
  int v25; // eax
  char v26; // cl
  _DWORD *v27; // rdi
  _DWORD *v28; // rdi
  int v29; // esi
  unsigned __int16 v30; // r14
  unsigned __int16 v31; // si
  char v32; // r9
  signed __int32 v33; // edx
  unsigned __int32 v34; // ecx
  int v36; // edi
  int v37; // edi
  int v38; // edi
  ULONG_PTR v39; // rsi
  int v40; // r12d
  unsigned int v41; // r14d
  unsigned __int64 v42; // r13
  bool v43; // di
  char *v44; // rax
  unsigned __int64 v45; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  KSPIN_LOCK v47; // r11
  char v48; // r10
  unsigned __int32 v49; // edx
  int v50; // ecx
  PNDIS_RW_LOCK_EX *v51; // rdi
  _DWORD **v52; // rax
  int v53; // r14d
  _QWORD *v54; // rax
  int v55; // edi
  __int64 v56; // rcx
  unsigned __int16 v57; // r12
  __int64 v58; // r14
  unsigned __int16 v59; // ax
  unsigned int v60; // ecx
  int v61; // eax
  __int64 v62; // rdx
  int IsLayerEmpty; // eax
  __int64 SAForTLShimEpoch; // rax
  __int64 v65; // r13
  __int64 v66; // rdi
  __int16 v67; // ax
  unsigned int v68; // r13d
  int v69; // r8d
  PDEVICE_OBJECT v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r9
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // ecx
  int v77; // edi
  __int64 v78; // rcx
  int v79; // edi
  char StateEvent; // r14
  char v81; // si
  char v82; // di
  LONG v83; // eax
  int v84; // eax
  signed __int32 v85; // eax
  signed __int32 v86; // ett
  char v87; // [rsp+40h] [rbp-C0h]
  char v88; // [rsp+41h] [rbp-BFh]
  volatile signed __int32 *v90; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v91; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v92; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v93; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v96; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v97; // [rsp+60h] [rbp-A0h]
  unsigned int v98; // [rsp+64h] [rbp-9Ch] BYREF
  int v99; // [rsp+68h] [rbp-98h] BYREF
  int v100; // [rsp+6Ch] [rbp-94h] BYREF
  char v101[8]; // [rsp+70h] [rbp-90h] BYREF
  PVOID SystemArgument2; // [rsp+78h] [rbp-88h]
  ULONG_PTR v103; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v107[79]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v108[16]; // [rsp+348h] [rbp+248h] BYREF

  v96 = a9;
  v13 = 0LL;
  v14 = a4;
  memset(v107, 0, sizeof(v107));
  v87 = 0;
  v88 = 0;
  if ( a7 )
  {
    v15 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(16LL)
        && (unsigned int)KfdIsLayerEmpty(79LL)
        && (unsigned int)KfdIsLayerEmpty(48LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL)
        && (unsigned int)KfdIsLayerEmpty(70LL)
        && (unsigned int)KfdIsLayerEmpty(32LL)
        && (unsigned int)KfdIsLayerEmpty(66LL)
        && !v15 )
      {
        return 1;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(50LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(46LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(54LL)
            && (unsigned int)KfdIsLayerEmpty(26LL)
            && (unsigned int)KfdIsLayerEmpty(71LL)
            && (unsigned int)KfdIsLayerEmpty(34LL)
            && (unsigned int)KfdIsLayerEmpty(67LL)
            && !v15 )
          {
            return 1;
          }
        }
      }
    }
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v59 = __ROL2__(a5, 8);
    v60 = v59 & 0x1F;
    v61 = ExemptUDPPortRangeMap[(unsigned __int64)v59 >> 5];
    if ( _bittest(&v61, v60) )
      return 1;
  }
  if ( !a9 )
  {
LABEL_80:
    v55 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL) )
      {
        v73 = KfdIsLayerEmpty(70LL);
        v56 = v96;
        if ( v73 && (*(_DWORD *)(v96 + 136) & 0x400000) == 0 && !v55 )
          return 1;
LABEL_85:
        if ( (*(_DWORD *)(v56 + 136) & 0x400000) != 0 )
          return 0;
LABEL_6:
        if ( (SpinLock[4] & 0x40004000) != 0 || (SpinLock[31] & 1) != 0 )
          return 0;
        v16 = *(__int64 **)(a3 + 16);
        v17 = a2;
        v107[63] = SpinLock;
        LOWORD(v107[5]) = a2;
        LODWORD(v107[3]) = 17;
        v18 = *v16;
        LOBYTE(v107[77]) = a7;
        v19 = *(_QWORD *)(a3 + 8);
        v107[61] = v18;
        WORD1(v107[5]) = a5;
        BYTE4(v107[62]) = 1;
        v107[60] = *(_QWORD *)(v19 + 16);
        if ( a2 == 2 )
          LODWORD(v107[62]) = 4;
        else
          LODWORD(v107[62]) = 16;
        if ( (*((_DWORD *)SpinLock + 9) & 0x40000) != 0 )
        {
          memset(v108, 0, LODWORD(v107[62]));
          BYTE5(v107[62]) = 2;
          v107[2] = v108;
          WORD2(v107[5]) = 0;
        }
        else
        {
          WORD2(v107[5]) = a6;
          v107[2] = v14;
          BYTE5(v107[62]) = 0;
        }
        if ( a8 )
        {
          if ( SpinLock[92] )
          {
            KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
            while ( *((_DWORD *)SpinLock + 2) )
              ;
            v13 = SpinLock[92];
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( !v13 )
              goto LABEL_50;
            v90 = (volatile signed __int32 *)(v13 + 104);
            v20 = *(_BYTE *)(v13 + 109);
            while ( 1 )
            {
              v21 = *v90;
              if ( (*v90 & 2) != 0 || (v21 & 1) == 0 && (v20 || v21 < 4) )
                break;
              if ( v21 == _InterlockedCompareExchange(v90, v21 + 4, v21) )
                goto LABEL_21;
            }
          }
          v13 = 0LL;
LABEL_21:
          if ( v13 )
          {
            if ( (unsigned __int8)WfpAlepIsSameEndpoint(v13, v107) )
            {
              v22 = *(_DWORD *)(v13 + 32);
              v23 = v13;
              if ( (v22 & 0x40000000) != 0
                || (*(_DWORD *)(v13 + 248) & 1) != 0
                || (*(_DWORD *)(v13 + 168) & 4) != 0
                || (*(_DWORD *)(v13 + 32) & 0xC000) == 0xC000 )
              {
                v24 = 0;
              }
              else
              {
                v24 = 1;
                if ( (v22 & 0x8000) == 0 )
                  _InterlockedExchange64((volatile __int64 *)(v13 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              }
LABEL_28:
              v25 = *(_DWORD *)(v23 + 32);
              v26 = a7;
              if ( (v25 & 0x100000) == 0 && a7 )
                *(_BYTE *)(v23 + 502) = 1;
              if ( !v24 || (v25 & 0x8000) != 0 )
                goto LABEL_45;
              if ( *((_DWORD *)SpinLock + 6) != 6 || (v84 = *((_DWORD *)SpinLock + 8), (v84 & 0x10) != 0) )
              {
                v27 = (_DWORD *)v23;
              }
              else
              {
                if ( (v84 & 0x1000) == 0 )
                {
                  KeAcquireInStackQueuedSpinLock(SpinLock, &v106);
                  while ( *((_DWORD *)SpinLock + 2) )
                    ;
                  _m_prefetchw(SpinLock + 4);
                  v85 = *((_DWORD *)SpinLock + 8);
                  do
                  {
                    v86 = v85;
                    v85 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 8, v85 | 0x1000, v85);
                  }
                  while ( v86 != v85 );
                  if ( (v85 & 0x1000) == 0 )
                    WfpAleInitializeEpochContext(v17, 17, 0, 0, 0, (__int64)(SpinLock + 41));
                  KeReleaseInStackQueuedSpinLock(&v106);
                  v26 = a7;
                }
                v27 = SpinLock;
              }
              v28 = v27 + 82;
              v29 = v17;
              if ( v26 )
              {
                if ( v17 == 2 )
                  v30 = 16;
                else
                  v30 = 18;
                if ( !(unsigned int)KfdIsLayerEmpty(v30)
                  && (!v28 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v30, v28))
                  || !(unsigned int)KfdIsLayerEmpty(79LL) )
                {
                  goto LABEL_45;
                }
              }
              else
              {
                if ( v17 == 2 )
                  v57 = 12;
                else
                  v57 = 14;
                v58 = v96;
                if ( (*(_DWORD *)(v96 + 136) & 0x2000000) == 0
                  && !(unsigned int)KfdIsLayerEmpty(v57)
                  && (!v28 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v57, v28 + 4))
                  || !(unsigned int)KfdIsLayerEmpty(78LL)
                  || (*(_DWORD *)(v58 + 136) & 0x2000000) != 0 && (a10 & 8) != 0 )
                {
                  goto LABEL_45;
                }
              }
              if ( v28 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v28 + 36), &v98) && v98 == v28[12] )
              {
                v31 = v29 == 2 ? 24 : 26;
                if ( (unsigned int)KfdIsLayerEmpty(v31)
                  || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v31, v28 + 8) )
                {
                  v87 = 1;
                  if ( !v13 )
                  {
                    if ( a8 )
                    {
                      WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v23);
                      return v87;
                    }
                  }
                }
              }
LABEL_45:
              v91 = (volatile signed __int32 *)(v23 + 104);
              v32 = *(_BYTE *)(v23 + 108);
              do
              {
                v34 = *v91 & 3 | (4 * ((unsigned __int32)*v91 >> 2) - 4);
                if ( v32 && v34 < 4 )
                  v34 |= 2u;
                v33 = *v91;
              }
              while ( v33 != _InterlockedCompareExchange(v91, v34, v33) );
              if ( v34 < 4 && (v34 & 3) != 1 )
                (*(void (__fastcall **)(_QWORD))(v23 + 120))(*(_QWORD *)(v23 + 112));
              return v87;
            }
            WfpAleDecrementWaitRef(v13 + 104);
            v13 = 0LL;
          }
        }
LABEL_50:
        v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v107[2], LODWORD(v107[62]), 0LL);
        v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v107[5] + 4, 4LL, 0LL) ^ v36;
        v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v107[5] + 2, 2LL, 0LL) ^ v37;
        if ( LODWORD(v107[3]) == 58 )
        {
          if ( LOWORD(v107[5]) == 23
            && (unsigned __int8)(LOBYTE(v107[71]) + 0x80) > 1u
            && (unsigned __int8)(LOBYTE(v107[71]) + 123) > 3u )
          {
            goto LABEL_179;
          }
        }
        else if ( LODWORD(v107[3]) == 1 && LOWORD(v107[5]) == 2 )
        {
          if ( LOBYTE(v107[71]) > 0x12u || (v76 = 419585, !_bittest(&v76, LOBYTE(v107[71]))) )
          {
LABEL_179:
            v77 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v107[71], 1LL, 0LL) ^ v38;
            v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v107[71] + 1, 1LL, 0LL) ^ v77;
          }
        }
        v39 = v38 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v107[63], 8LL, 0LL) | 0x80000000;
        v103 = v39;
        v40 = *((_DWORD *)pRemoteEndpointTable + 2);
        v41 = v39 & v40;
        v42 = (unsigned __int64)((unsigned int)v39 & v40) << 7;
        v43 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v42 + 64), &LockState, 0);
        if ( !v43 && gWfpPerProContext )
        {
          v78 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v39 = v103;
          *(_QWORD *)(v78 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v78 = 4;
        }
        v44 = (char *)pRemoteEndpointTable;
        if ( v40 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastWriteLock(&v44[v42 + 64], &LockState);
            v79 = *((_DWORD *)pRemoteEndpointTable + 2);
            v41 = v79 & v39;
            v42 = (unsigned __int64)(v79 & (unsigned int)v39) << 7;
            WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v42 + 64, &LockState);
            v44 = (char *)pRemoteEndpointTable;
          }
          while ( v79 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        v23 = 0LL;
        SystemArgument2 = (PVOID)v41;
        v45 = (unsigned __int64)v41 << 7;
        v92 = v45;
        if ( !v39 )
          v39 = -1LL;
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v44[v45 + 72], v39, &Context);
        if ( NextEntryHashTable )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v107) )
          {
            NextEntryHashTable = RtlGetNextEntryHashTable(
                                   (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v45 + 72),
                                   &Context);
            if ( !NextEntryHashTable )
              goto LABEL_59;
          }
          v23 = v47;
        }
LABEL_59:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v45 + 128))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          if ( (dword_1C01E9F18 & 0x4000) != 0 )
          {
            StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
            v81 = KeReadStateEvent(LowMemoryEvent);
            v82 = KeReadStateEvent(HighNonPagedPoolEvent);
            v83 = KeReadStateEvent(HighMemoryEvent);
            McTemplateK0qqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&DPC_CLEANUP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              v83,
              v82,
              v81,
              StateEvent);
            v45 = v92;
          }
          LruCleanupDpcQueued = 1;
          KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
        }
        if ( v23 )
        {
          SystemArgument2 = (PVOID)(v23 + 104);
          v93 = (volatile signed __int32 *)(v23 + 104);
          v48 = *(_BYTE *)(v23 + 109);
          while ( 1 )
          {
            v49 = *v93;
            if ( (*v93 & 2) != 0 || (v49 & 1) == 0 && (v48 || v49 < 4) )
              break;
            if ( v49 == _InterlockedCompareExchange(v93, v49 + 4, v49) )
            {
              v50 = *(_DWORD *)(v23 + 32);
              if ( (v50 & 0x40000000) != 0
                || (*(_DWORD *)(v23 + 248) & 1) != 0
                || (*(_DWORD *)(v23 + 168) & 4) != 0
                || (*(_DWORD *)(v23 + 32) & 0xC000) == 0xC000 )
              {
                v88 = 0;
              }
              else
              {
                v88 = 1;
                if ( (v50 & 0x8000) == 0 )
                  _InterlockedExchange64((volatile __int64 *)(v23 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              }
              goto LABEL_71;
            }
          }
        }
        else
        {
LABEL_71:
          v51 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v45);
          if ( gWfpPerProContext )
          {
            v52 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v52 == 4 )
              **v52 = 0;
          }
          NdisReleaseRWLock(v51[8], &LockState);
          if ( v23 )
          {
            v24 = v88;
            v17 = a2;
            goto LABEL_28;
          }
        }
        return 0;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          v74 = KfdIsLayerEmpty(54LL);
          if ( v74 && (unsigned int)KfdIsLayerEmpty(26LL) )
          {
            v75 = KfdIsLayerEmpty(71LL);
            v56 = v96;
            if ( v75 && (*(_DWORD *)(v96 + 136) & 0x400000) == 0 && !v55 )
              return 1;
            goto LABEL_85;
          }
        }
      }
    }
    v56 = v96;
    goto LABEL_85;
  }
  v99 = 0;
  v53 = 0;
  v100 = 0;
  v54 = (_QWORD *)WfpNblInfoGet(a9);
  if ( v54 )
  {
    if ( v54 != MmBadPointer )
    {
      v62 = v54[3];
      if ( v62 )
      {
        SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a9, v62, 0LL);
        v65 = SAForTLShimEpoch;
        if ( SAForTLShimEpoch )
        {
          v66 = SAForTLShimEpoch + 984;
          WfpAcquireFastReadLock(SAForTLShimEpoch + 984, v101);
          v97 = *(_WORD *)(v65 + 992);
          v98 = *(_DWORD *)(v65 + 996);
          v67 = *(_WORD *)(v65 + 1000);
          v68 = *(_DWORD *)(v65 + 1004);
          *(_WORD *)&LockState.OldIrql = v67;
          WfpReleaseFastWriteLock(v66, v101);
          if ( v98 )
          {
            if ( v68 && (unsigned int)KfdGetLayerCacheEpoch(v97, &v99) )
            {
              v69 = v99;
              if ( v98 != v99 )
              {
                v70 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_146;
                }
                v71 = 10LL;
                v72 = v98;
LABEL_145:
                WPP_SF_Dd(*((_QWORD *)v70 + 3), v71, &WPP_b4ab41841b6f34c930c9c5b626f2ac2b_Traceguids, v72, v69);
LABEL_146:
                v14 = a4;
                goto LABEL_80;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, &v100) )
              {
                v69 = v100;
                if ( v68 != v100 )
                {
                  v70 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_146;
                  }
                  v71 = 11LL;
                  v72 = v68;
                  goto LABEL_145;
                }
                v53 = 1;
              }
            }
          }
        }
        v14 = a4;
      }
    }
  }
  if ( !v53 )
    goto LABEL_80;
  return 1;
}

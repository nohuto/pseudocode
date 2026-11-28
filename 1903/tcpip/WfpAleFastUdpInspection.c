/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C0019E50
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C00183D0 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeEpochContext @ 0x1C00159B8 (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C001A990 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00C9394 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019CE1C (IPsecGetSAForTLShimEpoch.c)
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
  __int64 v10; // rbx
  int v14; // r14d
  unsigned __int16 v15; // r15
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  size_t v21; // r8
  volatile signed __int32 *v22; // rsi
  volatile signed __int32 *v23; // r14
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  ULONG_PTR v27; // r15
  unsigned int v28; // edi
  bool v29; // bl
  char *v30; // rax
  ULONG_PTR v31; // rdx
  __int64 v32; // r15
  volatile signed __int32 *v33; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v35; // rcx
  __int64 v36; // r11
  char v37; // r9
  unsigned __int32 v38; // edx
  int v39; // ecx
  char v40; // di
  PNDIS_RW_LOCK_EX *v41; // rbx
  _DWORD **v42; // rax
  int v43; // eax
  char v44; // cl
  _DWORD *v45; // rbx
  _DWORD *v46; // rbx
  int v47; // edi
  __int64 v48; // r12
  __int64 v49; // rcx
  unsigned __int16 v50; // bx
  unsigned __int16 v51; // di
  char v52; // r9
  signed __int32 v53; // edx
  unsigned __int32 v54; // ecx
  int v56; // r14d
  unsigned __int16 v57; // r12
  char v58; // r9
  unsigned __int32 v59; // edx
  int v60; // ecx
  unsigned __int16 v61; // ax
  unsigned int v62; // ecx
  int v63; // eax
  __int64 v64; // rdx
  int IsLayerEmpty; // eax
  int v66; // eax
  volatile signed __int32 *SAForTLShimEpoch; // rax
  volatile signed __int32 *v68; // rbx
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // ecx
  int v73; // ebx
  __int64 v74; // rcx
  unsigned __int64 v75; // rsi
  int v76; // ebx
  char StateEvent; // si
  char v78; // di
  char v79; // bl
  LONG v80; // eax
  int v81; // eax
  signed __int32 v82; // eax
  signed __int32 v83; // ett
  char v84; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v85; // [rsp+42h] [rbp-BEh]
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v87; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v88; // [rsp+50h] [rbp-B0h]
  unsigned __int32 *v89; // [rsp+58h] [rbp-A8h]
  unsigned int v90; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v91; // [rsp+64h] [rbp-9Ch] BYREF
  char v92; // [rsp+66h] [rbp-9Ah]
  __int64 v93; // [rsp+68h] [rbp-98h] BYREF
  int v94; // [rsp+70h] [rbp-90h] BYREF
  int v95; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v96; // [rsp+78h] [rbp-88h]
  char v97; // [rsp+7Ah] [rbp-86h]
  PVOID SystemArgument2; // [rsp+80h] [rbp-80h]
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v102; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v103[79]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v104[16]; // [rsp+350h] [rbp+250h] BYREF

  v10 = a4;
  v93 = a4;
  v87 = a9;
  v14 = 0;
  v88 = 0LL;
  memset(v103, 0, sizeof(v103));
  v15 = 26;
  v96 = 0;
  v97 = 0;
  v84 = 0;
  if ( a7 )
  {
    v56 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(16LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(48LL) )
          {
            if ( (unsigned int)KfdIsLayerEmpty(44LL) )
            {
              IsLayerEmpty = KfdIsLayerEmpty(52LL);
              if ( IsLayerEmpty
                && (unsigned int)KfdIsLayerEmpty(24LL)
                && (unsigned int)KfdIsLayerEmpty(70LL)
                && (unsigned int)KfdIsLayerEmpty(32LL)
                && (unsigned int)KfdIsLayerEmpty(66LL)
                && !v56 )
              {
                return 1;
              }
            }
          }
        }
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(50LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(46LL) )
          {
            v66 = KfdIsLayerEmpty(54LL);
            if ( v66
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (unsigned int)KfdIsLayerEmpty(34LL)
              && (unsigned int)KfdIsLayerEmpty(67LL)
              && !v56 )
            {
              return 1;
            }
          }
        }
      }
    }
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v61 = __ROL2__(a5, 8);
    v62 = v61 & 0x1F;
    v63 = ExemptUDPPortRangeMap[(unsigned __int64)v61 >> 5];
    if ( _bittest(&v63, v62) )
      return 1;
  }
  if ( !v87 )
  {
LABEL_6:
    v90 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL) )
      {
        v69 = KfdIsLayerEmpty(70LL);
        v17 = v87;
        if ( v69 && (*(_DWORD *)(v87 + 136) & 0x400000) == 0 && !v90 )
          return 1;
LABEL_11:
        if ( (*(_DWORD *)(v17 + 136) & 0x400000) != 0 )
          return 0;
LABEL_12:
        if ( (SpinLock[4] & 0x40004000) != 0 || (SpinLock[31] & 1) != 0 )
          return 0;
        v18 = *(__int64 **)(a3 + 16);
        v103[63] = SpinLock;
        LOWORD(v103[5]) = a2;
        LODWORD(v103[3]) = 17;
        v19 = *v18;
        LOBYTE(v103[77]) = a7;
        v20 = *(_QWORD *)(a3 + 8);
        v103[61] = v19;
        WORD1(v103[5]) = a5;
        BYTE4(v103[62]) = 1;
        v103[60] = *(_QWORD *)(v20 + 16);
        if ( a2 == 2 )
          LODWORD(v103[62]) = 4;
        else
          LODWORD(v103[62]) = 16;
        v21 = 4LL;
        if ( a2 != 2 )
          v21 = 16LL;
        if ( (*((_DWORD *)SpinLock + 9) & 0x40000) != 0 )
        {
          memset(v104, 0, v21);
          BYTE5(v103[62]) = 2;
          v103[2] = v104;
          WORD2(v103[5]) = 0;
        }
        else
        {
          v103[2] = v10;
          WORD2(v103[5]) = a6;
          BYTE5(v103[62]) = 0;
        }
        if ( !a8 )
        {
          v22 = v88;
          goto LABEL_22;
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( SpinLock[92] )
        {
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          v88 = (volatile signed __int32 *)SpinLock[92];
          v22 = v88;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( !v88 )
            goto LABEL_22;
          v89 = (unsigned __int32 *)(v88 + 26);
          v58 = *((_BYTE *)v88 + 109);
          while ( 1 )
          {
            v59 = *v89;
            if ( (*v89 & 2) != 0 || (v59 & 1) == 0 && (v58 || v59 < 4) )
              break;
            if ( v59 == _InterlockedCompareExchange((volatile signed __int32 *)v89, v59 + 4, v59) )
              goto LABEL_100;
          }
        }
        v88 = 0LL;
        v22 = 0LL;
LABEL_100:
        if ( v22 )
        {
          if ( (unsigned __int8)WfpAlepIsSameEndpoint(v22, v103) )
          {
            v60 = *((_DWORD *)v22 + 8);
            v23 = v22;
            if ( (v60 & 0x40000000) != 0 || (v22[62] & 1) != 0 || (v22[42] & 4) != 0 || (v22[8] & 0xC000) == 0xC000 )
            {
              v40 = 0;
            }
            else
            {
              v40 = 1;
              if ( (v60 & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)v22 + 69, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            }
LABEL_49:
            v43 = *((_DWORD *)v23 + 8);
            v44 = a7;
            if ( (v43 & 0x100000) == 0 && a7 )
              *((_BYTE *)v23 + 502) = 1;
            if ( !v40 || (v43 & 0x8000) != 0 )
              goto LABEL_76;
            if ( *((_DWORD *)SpinLock + 6) != 6 || (v81 = *((_DWORD *)SpinLock + 8), (v81 & 0x10) != 0) )
            {
              v45 = v23;
            }
            else
            {
              if ( (v81 & 0x1000) == 0 )
              {
                memset(&v102, 0, sizeof(v102));
                KeAcquireInStackQueuedSpinLock(SpinLock, &v102);
                while ( *((_DWORD *)SpinLock + 2) )
                  ;
                _m_prefetchw(SpinLock + 4);
                v82 = *((_DWORD *)SpinLock + 8);
                do
                {
                  v83 = v82;
                  v82 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 8, v82 | 0x1000, v82);
                }
                while ( v83 != v82 );
                if ( (v82 & 0x1000) == 0 )
                  WfpAleInitializeEpochContext(a2, 17, 0, 0, 0, 0LL, (__int64)(SpinLock + 41));
                KeReleaseInStackQueuedSpinLock(&v102);
                v44 = a7;
              }
              v45 = SpinLock;
            }
            v46 = v45 + 82;
            v47 = a2;
            if ( v44 )
            {
              v57 = 18;
              if ( v47 == 2 )
                v57 = 16;
              if ( !(unsigned int)KfdIsLayerEmpty(v57)
                && (!v46 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v57, v46))
                || !(unsigned int)KfdIsLayerEmpty(79LL) )
              {
                goto LABEL_76;
              }
            }
            else
            {
              v48 = v87;
              v49 = 14LL;
              if ( v47 == 2 )
                LOWORD(v49) = 12;
              LODWORD(v89) = v49;
              if ( (*(_DWORD *)(v87 + 136) & 0x2000000) == 0
                && !(unsigned int)KfdIsLayerEmpty(v49)
                && (!v46 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v89, v46 + 4))
                || !(unsigned int)KfdIsLayerEmpty(78LL)
                || (*(_DWORD *)(v48 + 136) & 0x2000000) != 0 && (a10 & 8) != 0 )
              {
                goto LABEL_76;
              }
            }
            if ( v46 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v46 + 36), &v90) && v90 == v46[12] )
            {
              if ( v47 == 2 )
                v15 = 24;
              if ( (unsigned int)KfdIsLayerEmpty(v15)
                || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v15, v46 + 8) )
              {
                v50 = 82;
                v51 = 85;
                if ( *((_WORD *)v23 + 20) != 2 )
                {
                  v50 = 86;
                  v51 = 89;
                }
                if ( v50 > v51 )
                {
LABEL_74:
                  v84 = 1;
                  if ( !v22 && a8 )
                  {
                    WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v23);
                    return v84;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    KfdGetLayerPreclassifyEpoch(v50, &v93);
                    if ( (_DWORD)v93 != v23[(v50 - 82) % 4 + 96] )
                      break;
                    if ( ++v50 > v51 )
                      goto LABEL_74;
                  }
                }
              }
            }
LABEL_76:
            v88 = v23 + 26;
            v52 = *((_BYTE *)v23 + 108);
            do
            {
              v54 = *v88 & 3 | (4 * ((unsigned __int32)*v88 >> 2) - 4);
              if ( v52 && v54 < 4 )
                v54 |= 2u;
              v53 = *v88;
            }
            while ( v53 != _InterlockedCompareExchange(v88, v54, v53) );
            if ( v54 < 4 && (v54 & 3) != 1 )
              (*((void (__fastcall **)(_QWORD))v88 + 2))(*((_QWORD *)v88 + 1));
            return v84;
          }
          WfpAleDecrementWaitRef(v22 + 26);
          v22 = 0LL;
          v88 = 0LL;
        }
LABEL_22:
        *(_WORD *)&LockState.OldIrql = 0;
        LockState.Flags = 0;
        v23 = 0LL;
        v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v103[2], LODWORD(v103[62]), 0LL);
        v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v103[5] + 4, 4LL, 0LL) ^ v24;
        v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v103[5] + 2, 2LL, 0LL) ^ v25;
        if ( LODWORD(v103[3]) == 58 )
        {
          if ( LOWORD(v103[5]) == 23
            && (unsigned __int8)(LOBYTE(v103[71]) + 0x80) > 1u
            && (unsigned __int8)(LOBYTE(v103[71]) + 123) > 3u )
          {
            goto LABEL_196;
          }
        }
        else if ( LODWORD(v103[3]) == 1 && LOWORD(v103[5]) == 2 )
        {
          if ( LOBYTE(v103[71]) > 0x12u || (v72 = 419585, !_bittest(&v72, LOBYTE(v103[71]))) )
          {
LABEL_196:
            v73 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v103[71], 1LL, 0LL) ^ v26;
            v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v103[71] + 1, 1LL, 0LL) ^ v73;
          }
        }
        v27 = v26 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v103[63], 8LL, 0LL) | 0x80000000;
        Signature = v27;
        v28 = v27 & *((_DWORD *)pRemoteEndpointTable + 2);
        LODWORD(v89) = *((_DWORD *)pRemoteEndpointTable + 2);
        SystemArgument2 = (PVOID)((unsigned __int64)v28 << 7);
        v29 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(
          *(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + (_QWORD)SystemArgument2 + 64),
          &LockState,
          0);
        if ( !v29 && gWfpPerProContext )
        {
          v74 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v74 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v74 = 4;
        }
        v30 = (char *)pRemoteEndpointTable;
        if ( (_DWORD)v89 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          v75 = (unsigned __int64)SystemArgument2;
          do
          {
            WfpReleaseFastWriteLock(&v30[v75 + 64], &LockState);
            v76 = *((_DWORD *)pRemoteEndpointTable + 2);
            v28 = v27 & v76;
            v75 = (unsigned __int64)((unsigned int)v27 & v76) << 7;
            WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v75 + 64, &LockState);
            v30 = (char *)pRemoteEndpointTable;
          }
          while ( v76 != *((_DWORD *)pRemoteEndpointTable + 2) );
          v22 = v88;
        }
        v31 = Signature;
        memset(&Context, 0, sizeof(Context));
        v32 = 0LL;
        SystemArgument2 = (PVOID)v28;
        v33 = (volatile signed __int32 *)((unsigned __int64)v28 << 7);
        v89 = (unsigned __int32 *)v33;
        if ( !Signature )
          v31 = -1LL;
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v30[(_QWORD)v33 + 72], v31, &Context);
        if ( NextEntryHashTable )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v103) )
          {
            NextEntryHashTable = RtlGetNextEntryHashTable(
                                   (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + (_QWORD)v33 + 72),
                                   &Context);
            if ( !NextEntryHashTable )
              goto LABEL_31;
          }
          v32 = v36;
        }
LABEL_31:
        if ( !LruCleanupDpcQueued )
        {
          v35 = (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                              - *(_QWORD *)((char *)pRemoteEndpointTable + (_QWORD)v89 + 128))
                             / 0x3E8);
          if ( (unsigned int)v35 > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
          {
            if ( (byte_1C020AC99 & 0x20) != 0 )
            {
              StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
              v78 = KeReadStateEvent(LowMemoryEvent);
              v79 = KeReadStateEvent(HighNonPagedPoolEvent);
              v80 = KeReadStateEvent(HighMemoryEvent);
              McTemplateK0qqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&DPC_CLEANUP,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                v80,
                v79,
                v78,
                StateEvent);
              v22 = v88;
            }
            LruCleanupDpcQueued = 1;
            KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
          }
        }
        if ( !v32 )
          goto LABEL_42;
        Signature = v32 + 104;
        v88 = (volatile signed __int32 *)(v32 + 104);
        v37 = *(_BYTE *)(v32 + 109);
        do
        {
          v38 = *v88;
          if ( (*v88 & 2) != 0 || (v38 & 1) == 0 && (v37 || v38 < 4) )
          {
            WfpReportSysErrorAsNtStatus(v35, (int)"WfpAleFastFindRemoteEndpoint", -1073741275);
            v40 = 0;
            goto LABEL_44;
          }
          v35 = v38 + 4;
        }
        while ( v38 != _InterlockedCompareExchange(v88, v35, v38) );
        v39 = *(_DWORD *)(v32 + 32);
        if ( (v39 & 0x40000000) != 0
          || (*(_DWORD *)(v32 + 248) & 1) != 0
          || (*(_DWORD *)(v32 + 168) & 4) != 0
          || (*(_DWORD *)(v32 + 32) & 0xC000) == 0xC000 )
        {
LABEL_42:
          v40 = 0;
        }
        else
        {
          v40 = 1;
          if ( (v39 & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v32 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        }
        v23 = (volatile signed __int32 *)v32;
LABEL_44:
        v41 = (PNDIS_RW_LOCK_EX *)((char *)v89 + (_QWORD)pRemoteEndpointTable);
        if ( gWfpPerProContext )
        {
          v42 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v42 == 4 )
            **v42 = 0;
        }
        NdisReleaseRWLock(v41[8], &LockState);
        if ( v23 )
        {
          v15 = 26;
          goto LABEL_49;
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
          v70 = KfdIsLayerEmpty(54LL);
          if ( v70 && (unsigned int)KfdIsLayerEmpty(26LL) )
          {
            v71 = KfdIsLayerEmpty(71LL);
            v17 = v87;
            if ( v71 && (*(_DWORD *)(v87 + 136) & 0x400000) == 0 && !v90 )
              return 1;
            goto LABEL_11;
          }
        }
      }
    }
    v17 = v87;
    goto LABEL_11;
  }
  v94 = 0;
  v95 = 0;
  v16 = (_QWORD *)WfpNblInfoGet(v87);
  if ( v16 )
  {
    if ( v16 != MmBadPointer )
    {
      v64 = v16[3];
      if ( v64 )
      {
        SAForTLShimEpoch = (volatile signed __int32 *)IPsecGetSAForTLShimEpoch(v87, v64, 0LL);
        v89 = (unsigned __int32 *)SAForTLShimEpoch;
        if ( SAForTLShimEpoch )
        {
          v68 = SAForTLShimEpoch + 246;
          v91 = 0;
          v92 = 0;
          WfpAcquireFastReadLock(SAForTLShimEpoch + 246, &v91);
          v85 = *((_WORD *)v89 + 496);
          v90 = v89[249];
          *(_WORD *)&LockState.OldIrql = *((_WORD *)v89 + 500);
          LODWORD(v89) = v89[251];
          WfpReleaseFastWriteLock(v68, &v91);
          if ( v90 && (_DWORD)v89 && (unsigned int)KfdGetLayerCacheEpoch(v85, &v94) )
          {
            if ( v90 != v94 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_8c1bf2960feb3191b1fb5fb22de980a2_Traceguids,
                  v90,
                  v94);
              }
LABEL_164:
              v10 = v93;
              goto LABEL_6;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, &v95) )
            {
              if ( (_DWORD)v89 != v95 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_8c1bf2960feb3191b1fb5fb22de980a2_Traceguids,
                    (unsigned int)v89,
                    v95);
                }
                goto LABEL_164;
              }
              v14 = 1;
            }
          }
          v10 = v93;
        }
      }
    }
  }
  if ( !v14 )
    goto LABEL_6;
  return 1;
}

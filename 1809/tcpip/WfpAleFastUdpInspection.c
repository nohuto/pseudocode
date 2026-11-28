/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C0012D40
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C0013DD0 (WfpAlepIsSameEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00D7FC4 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019B710 (IPsecGetSAForTLShimEpoch.c)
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
  __int64 v10; // rdi
  unsigned __int16 v11; // r12
  KSPIN_LOCK v13; // r13
  __int64 v14; // rsi
  int v15; // ebx
  __int64 v16; // rcx
  int v18; // esi
  unsigned __int16 v19; // ax
  unsigned int v20; // ecx
  int v21; // eax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 SAForTLShimEpoch; // rax
  __int64 v25; // rdi
  __int64 v26; // rbx
  unsigned __int16 v27; // r12
  int v28; // r15d
  unsigned __int16 v29; // r13
  int v30; // edi
  PDEVICE_OBJECT v31; // rcx
  __int64 v32; // rdx
  int v33; // ebx
  __int64 v34; // r15
  __int64 *v35; // rax
  char v36; // bl
  __int64 v37; // rcx
  __int64 v38; // rax
  size_t v39; // r8
  int v40; // eax
  bool v41; // zf
  char v42; // r12
  KSPIN_LOCK v43; // rsi
  char v44; // r9
  unsigned __int32 v45; // edx
  int v46; // ecx
  int v47; // ebx
  int v48; // ebx
  int v49; // ebx
  int v50; // ecx
  int v51; // ebx
  unsigned int v52; // eax
  ULONG_PTR v53; // r15
  unsigned int v54; // r12d
  unsigned int v55; // edi
  unsigned __int64 v56; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v58; // rcx
  char *v59; // rax
  int v60; // ebx
  KSPIN_LOCK v61; // r12
  unsigned __int64 v62; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v64; // rcx
  KSPIN_LOCK v65; // r11
  char StateEvent; // si
  char v67; // di
  char v68; // bl
  LONG v69; // eax
  char v70; // r9
  unsigned __int32 v71; // edx
  int v72; // ecx
  PNDIS_RW_LOCK_EX *v73; // rbx
  _DWORD **v74; // rax
  int v75; // eax
  int v76; // eax
  signed __int32 v77; // eax
  signed __int32 v78; // ett
  unsigned __int16 v79; // di
  _DWORD *v80; // rbx
  _DWORD *v81; // rbx
  unsigned __int16 v82; // r15
  char v83; // r9
  signed __int32 v84; // edx
  unsigned __int32 v85; // ecx
  __int64 v86; // rcx
  unsigned __int16 v87; // di
  unsigned __int16 v88; // bx
  unsigned __int16 v89; // di
  char v90; // [rsp+40h] [rbp-C0h]
  char v91; // [rsp+41h] [rbp-BFh]
  unsigned __int16 v93; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v95; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v96; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v97; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK v98; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v99; // [rsp+58h] [rbp-A8h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-A0h] BYREF
  int v101; // [rsp+64h] [rbp-9Ch] BYREF
  int v102; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v103[4]; // [rsp+6Ch] [rbp-94h] BYREF
  int v104; // [rsp+70h] [rbp-90h] BYREF
  __int64 v105; // [rsp+78h] [rbp-88h] BYREF
  PVOID SystemArgument2; // [rsp+80h] [rbp-80h]
  ULONG_PTR v107; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v111[80]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v112[16]; // [rsp+358h] [rbp+258h] BYREF

  v10 = a3;
  v11 = a2;
  v13 = 0LL;
  v98 = 0LL;
  v105 = a4;
  v14 = a4;
  memset(v111, 0, sizeof(v111));
  v91 = 0;
  v90 = 0;
  if ( !a7 )
  {
    v18 = 0;
    if ( *(_DWORD *)(v10 + 24) == 3 )
    {
      v19 = __ROL2__(a5, 8);
      v20 = v19 & 0x1F;
      v21 = ExemptUDPPortRangeMap[(unsigned __int64)v19 >> 5];
      if ( _bittest(&v21, v20) )
        return 1;
    }
    if ( a9 )
    {
      v101 = 0;
      v102 = 0;
      v22 = (_QWORD *)WfpNblInfoGet(a9);
      if ( v22 )
      {
        if ( v22 != MmBadPointer )
        {
          v23 = v22[3];
          if ( v23 )
          {
            SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a9, v23, 0LL);
            v25 = SAForTLShimEpoch;
            if ( SAForTLShimEpoch )
            {
              v26 = SAForTLShimEpoch + 984;
              WfpAcquireFastReadLock(SAForTLShimEpoch + 984, v103);
              v27 = *(_WORD *)(v25 + 992);
              v28 = *(_DWORD *)(v25 + 996);
              v29 = *(_WORD *)(v25 + 1000);
              v30 = *(_DWORD *)(v25 + 1004);
              WfpReleaseFastReadLock(v26, v103);
              if ( v28 && v30 && (unsigned int)KfdGetLayerCacheEpoch(v27, &v101) )
              {
                if ( v28 != v101 )
                {
                  v31 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_40;
                  }
                  v32 = 10LL;
LABEL_39:
                  WPP_SF_Dd(*((_QWORD *)v31 + 3), v32, &WPP_34e0f79f8f943c0cb0f3276b6b0245be_Traceguids);
LABEL_40:
                  v11 = a2;
                  v13 = 0LL;
                  goto LABEL_50;
                }
                if ( (unsigned int)KfdGetLayerCacheEpoch(v29, &v102) )
                {
                  if ( v30 != v102 )
                  {
                    v31 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                    {
                      goto LABEL_40;
                    }
                    v32 = 11LL;
                    goto LABEL_39;
                  }
                  v18 = 1;
                }
              }
              v11 = a2;
              v13 = 0LL;
            }
          }
        }
      }
      if ( v18 )
        return 1;
    }
LABEL_50:
    v33 = gIPSecRequireSecurityConnectionCount;
    if ( v11 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL) )
      {
        v34 = a9;
        if ( (unsigned int)KfdIsLayerEmpty(70LL) && (*(_DWORD *)(a9 + 136) & 0x400000) == 0 && !v33 )
          return 1;
        goto LABEL_70;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL)
           && (unsigned int)KfdIsLayerEmpty(78LL)
           && (unsigned int)KfdIsLayerEmpty(46LL)
           && (unsigned int)KfdIsLayerEmpty(54LL)
           && (unsigned int)KfdIsLayerEmpty(26LL) )
    {
      v34 = a9;
      if ( (unsigned int)KfdIsLayerEmpty(71LL) && (*(_DWORD *)(a9 + 136) & 0x400000) == 0 && !v33 )
        return 1;
      goto LABEL_70;
    }
    v34 = a9;
LABEL_70:
    if ( (*(_DWORD *)(v34 + 136) & 0x400000) != 0 )
      return 0;
    v10 = a3;
    v14 = v105;
    goto LABEL_72;
  }
  v15 = gIPSecRequireSecurityConnectionCount;
  if ( v11 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL)
      || !(unsigned int)KfdIsLayerEmpty(79LL)
      || !(unsigned int)KfdIsLayerEmpty(48LL)
      || !(unsigned int)KfdIsLayerEmpty(44LL)
      || !(unsigned int)KfdIsLayerEmpty(52LL)
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL) )
    {
      goto LABEL_72;
    }
    v16 = 66LL;
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL)
      || !(unsigned int)KfdIsLayerEmpty(79LL)
      || !(unsigned int)KfdIsLayerEmpty(50LL)
      || !(unsigned int)KfdIsLayerEmpty(46LL)
      || !(unsigned int)KfdIsLayerEmpty(54LL)
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL) )
    {
      goto LABEL_72;
    }
    v16 = 67LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v16) && !v15 )
    return 1;
LABEL_72:
  if ( (SpinLock[4] & 0x40004000) != 0 || (SpinLock[31] & 1) != 0 )
    return 0;
  v35 = *(__int64 **)(v10 + 16);
  v36 = a7;
  v111[63] = SpinLock;
  LOWORD(v111[5]) = v11;
  LODWORD(v111[3]) = 17;
  v37 = *v35;
  WORD1(v111[5]) = a5;
  v38 = *(_QWORD *)(v10 + 8);
  v111[61] = v37;
  v39 = 4LL;
  BYTE4(v111[62]) = 1;
  LOBYTE(v111[78]) = a7;
  v111[60] = *(_QWORD *)(v38 + 16);
  v40 = 16;
  if ( v11 == 2 )
    v40 = 4;
  else
    v39 = 16LL;
  v41 = (*((_DWORD *)SpinLock + 9) & 0x40000) == 0;
  LODWORD(v111[62]) = v40;
  if ( v41 )
  {
    WORD2(v111[5]) = a6;
    v111[2] = v14;
    BYTE5(v111[62]) = 0;
  }
  else
  {
    memset(v112, 0, v39);
    WORD2(v111[5]) = 0;
    v111[2] = v112;
    BYTE5(v111[62]) = 2;
  }
  v42 = a8;
  if ( a8 )
  {
    if ( SpinLock[92] )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v43 = SpinLock[92];
      v98 = v43;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v43 )
        goto LABEL_103;
      v95 = (volatile signed __int32 *)(v43 + 104);
      v44 = *(_BYTE *)(v43 + 109);
      while ( 1 )
      {
        v45 = *v95;
        if ( (*v95 & 2) != 0 || (v45 & 1) == 0 && (v44 || v45 < 4) )
          break;
        if ( v45 == _InterlockedCompareExchange(v95, v45 + 4, v45) )
          goto LABEL_93;
      }
    }
    v98 = 0LL;
    v43 = 0LL;
LABEL_93:
    if ( v43 )
    {
      if ( (unsigned __int8)WfpAlepIsSameEndpoint(v43, v111) )
      {
        v46 = *(_DWORD *)(v43 + 32);
        v13 = v43;
        if ( (v46 & 0x40000000) != 0
          || (*(_DWORD *)(v43 + 248) & 1) != 0
          || (*(_DWORD *)(v43 + 168) & 4) != 0
          || (*(_DWORD *)(v43 + 32) & 0xC000) == 0xC000 )
        {
          v90 = 0;
        }
        else
        {
          v90 = 1;
          if ( (v46 & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v43 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        }
LABEL_149:
        v75 = *(_DWORD *)(v13 + 32);
        if ( (v75 & 0x100000) == 0 && v36 )
          *(_BYTE *)(v13 + 502) = 1;
        if ( !v90 || (v75 & 0x8000) != 0 )
          goto LABEL_175;
        if ( *((_DWORD *)SpinLock + 6) != 6 || (v76 = *((_DWORD *)SpinLock + 8), (v76 & 0x10) != 0) )
        {
          v79 = a2;
          v80 = (_DWORD *)v13;
        }
        else if ( (v76 & 0x1000) != 0 )
        {
          v79 = a2;
          v80 = SpinLock;
        }
        else
        {
          KeAcquireInStackQueuedSpinLock(SpinLock, &v110);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          _m_prefetchw(SpinLock + 4);
          v77 = *((_DWORD *)SpinLock + 8);
          do
          {
            v78 = v77;
            v77 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 8, v77 | 0x1000, v77);
          }
          while ( v78 != v77 );
          v79 = a2;
          if ( (v77 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, 17, 0, 0, 0, 0LL, (__int64)(SpinLock + 41));
          KeReleaseInStackQueuedSpinLock(&v110);
          v80 = SpinLock;
        }
        v81 = v80 + 82;
        if ( a7 )
        {
          v82 = 18;
          if ( v79 == 2 )
            v82 = 16;
          if ( !(unsigned int)KfdIsLayerEmpty(v82)
            && (!v81 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v82, v81))
            || !(unsigned int)KfdIsLayerEmpty(79LL) )
          {
            goto LABEL_175;
          }
        }
        else
        {
          v86 = 14LL;
          if ( v79 == 2 )
            LOWORD(v86) = 12;
          v93 = v86;
          if ( (*(_DWORD *)(a9 + 136) & 0x2000000) == 0
            && !(unsigned int)KfdIsLayerEmpty(v86)
            && (!v81 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v93, v81 + 4))
            || !(unsigned int)KfdIsLayerEmpty(78LL)
            || (*(_DWORD *)(a9 + 136) & 0x2000000) != 0 && (a10 & 8) != 0 )
          {
            goto LABEL_175;
          }
        }
        if ( v81 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v81 + 36), &v104) && v104 == v81[12] )
        {
          v41 = v79 == 2;
          v87 = 26;
          if ( v41 )
            v87 = 24;
          if ( (unsigned int)KfdIsLayerEmpty(v87)
            || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v87, v81 + 8) )
          {
            v88 = 82;
            v89 = 85;
            if ( *(_WORD *)(v13 + 40) != 2 )
            {
              v88 = 86;
              v89 = 89;
            }
            if ( v88 > v89 )
            {
LABEL_206:
              v91 = 1;
              if ( !v43 && v42 )
              {
                WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v13);
                return v91;
              }
            }
            else
            {
              while ( 1 )
              {
                KfdGetLayerPreclassifyEpoch(v88, &v105);
                if ( (_DWORD)v105 != *(_DWORD *)(v13 + 4LL * ((v88 - 82) % 4) + 384) )
                  break;
                if ( ++v88 > v89 )
                  goto LABEL_206;
              }
            }
          }
        }
LABEL_175:
        v99 = (volatile signed __int32 *)(v13 + 104);
        v83 = *(_BYTE *)(v13 + 108);
        do
        {
          v85 = *v99 & 3 | (4 * ((unsigned __int32)*v99 >> 2) - 4);
          if ( v83 && v85 < 4 )
            v85 |= 2u;
          v84 = *v99;
        }
        while ( v84 != _InterlockedCompareExchange(v99, v85, v84) );
        if ( v85 < 4 && ((v85 & 1) == 0 || (v85 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v13 + 120))(*(_QWORD *)(v13 + 112));
        return v91;
      }
      WfpAleDecrementWaitRef(v43 + 104);
      v98 = 0LL;
    }
  }
LABEL_103:
  v47 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v111[2], LODWORD(v111[62]), 0LL);
  v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v111[5] + 4, 4LL, 0LL) ^ v47;
  v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v111[5] + 2, 2LL, 0LL) ^ v48;
  if ( LODWORD(v111[3]) == 58 )
  {
    if ( LOWORD(v111[5]) == 23
      && (unsigned __int8)(LOBYTE(v111[72]) + 123) > 3u
      && (unsigned __int8)(LOBYTE(v111[72]) + 0x80) > 1u )
    {
LABEL_112:
      v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111[72], 1LL, 0LL) ^ v49;
      v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v111[72] + 1, 1LL, 0LL) ^ v51;
    }
  }
  else if ( LODWORD(v111[3]) == 1 && LOWORD(v111[5]) == 2 )
  {
    if ( LOBYTE(v111[72]) > 0x12u )
      goto LABEL_112;
    v50 = 419585;
    if ( !_bittest(&v50, LOBYTE(v111[72])) )
      goto LABEL_112;
  }
  v52 = v49 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111[63], 8LL, 0LL) | 0x80000000;
  v53 = v52;
  v107 = v52;
  v54 = *((_DWORD *)pRemoteEndpointTable + 2);
  v55 = v52 & v54;
  v56 = (unsigned __int64)(v52 & v54) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v56 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v58 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v53 = v107;
    *(_QWORD *)(v58 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v58 = 4;
  }
  v59 = (char *)pRemoteEndpointTable;
  if ( v54 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastReadLock(&v59[v56 + 64], &LockState);
      v60 = *((_DWORD *)pRemoteEndpointTable + 2);
      v55 = v53 & v60;
      v56 = (unsigned __int64)((unsigned int)v53 & v60) << 7;
      WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v56 + 64, &LockState);
      v59 = (char *)pRemoteEndpointTable;
    }
    while ( v60 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  SystemArgument2 = (PVOID)v55;
  v61 = 0LL;
  v62 = (unsigned __int64)v55 << 7;
  v96 = v62;
  if ( !v53 )
    v53 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v59[v62 + 72], v53, &Context);
  if ( NextEntryHashTable )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-25].Signature, v111) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(
                             (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v62 + 72),
                             &Context);
      if ( !NextEntryHashTable )
        goto LABEL_125;
    }
    v61 = v65;
  }
LABEL_125:
  if ( !LruCleanupDpcQueued )
  {
    v64 = (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v62 + 128))
                       / 0x3E8);
    if ( (unsigned int)v64 > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C0206F39 & 0x20) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v67 = KeReadStateEvent(LowMemoryEvent);
        v68 = KeReadStateEvent(HighNonPagedPoolEvent);
        v69 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v69,
          v68,
          v67,
          StateEvent);
        v62 = v96;
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
  }
  if ( v61 )
  {
    SystemArgument2 = (PVOID)(v61 + 104);
    v97 = (volatile signed __int32 *)(v61 + 104);
    v70 = *(_BYTE *)(v61 + 109);
    do
    {
      v71 = *v97;
      if ( (*v97 & 2) != 0 || (v71 & 1) == 0 && (v70 || v71 < 4) )
      {
        WfpReportSysErrorAsNtStatus(v64, "WfpAleFastFindRemoteEndpoint", 3221226021LL);
        goto LABEL_144;
      }
      v64 = v71 + 4;
    }
    while ( v71 != _InterlockedCompareExchange(v97, v64, v71) );
    v72 = *(_DWORD *)(v61 + 32);
    if ( (v72 & 0x40000000) != 0
      || (*(_DWORD *)(v61 + 248) & 1) != 0
      || (*(_DWORD *)(v61 + 168) & 4) != 0
      || (*(_DWORD *)(v61 + 32) & 0xC000) == 0xC000 )
    {
      v90 = 0;
    }
    else
    {
      v90 = 1;
      if ( (v72 & 0x8000) == 0 )
        _InterlockedExchange64((volatile __int64 *)(v61 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    }
  }
  v13 = v61;
LABEL_144:
  v73 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v62 + 64);
  if ( gWfpPerProContext )
  {
    v74 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v74 == 4 )
      **v74 = 0;
  }
  NdisReleaseRWLock(*v73, &LockState);
  if ( v13 )
  {
    v43 = v98;
    v42 = a8;
    v36 = a7;
    goto LABEL_149;
  }
  return 0;
}

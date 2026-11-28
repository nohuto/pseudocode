/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C001F078
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpSetTcbConnectionObject @ 0x1C005E79C (TcpSetTcbConnectionObject.c)
 *     TcpBwStartInboundEstimation @ 0x1C005E8DC (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C005E95C (TcpBwStartOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00D8264 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00DA56C (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00E00AC (TcpBeginTcbRcvWndTuning.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014A5DC (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00DBDAC (TcpBwInitializeBandwidthBlock.c)
 *     TcpBwFreeBuckets @ 0x1C00DC1C4 (TcpBwFreeBuckets.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0133550 (TcpTcbTotalReassembly.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r14
  __int16 v3; // ax
  PVOID PoolWithTag; // rax
  bool v5; // zf
  PVOID *v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // r15
  void *v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  void *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  _DWORD *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // r12d
  __int64 v30; // rbp
  __int16 v31; // dx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rsi
  unsigned int LockArray_high; // ebx
  KSPIN_LOCK v36; // rax
  __int64 v37; // rax
  KSPIN_LOCK v38; // rbx
  KSPIN_LOCK *v39; // rsi
  LARGE_INTEGER v40; // rax
  LARGE_INTEGER v41; // r9
  LARGE_INTEGER v42; // r8
  unsigned __int64 v43; // rcx
  unsigned __int16 v44; // r10
  unsigned __int16 v45; // ax
  unsigned __int8 v46; // cl
  bool v47; // cf
  void *v48; // rax
  void *v49; // rbx
  __int16 v50; // dx
  unsigned int v51; // eax
  __int16 v52; // ax
  unsigned int v53; // ebx
  KSPIN_LOCK v54; // rax
  __int64 v55; // rax
  KSPIN_LOCK v56; // rbx
  KSPIN_LOCK *v57; // rbp
  unsigned __int8 v58; // cl
  void *v59; // rbx
  __int16 v60; // cx
  __int64 v61; // rcx
  __int64 v62; // rax
  _DWORD *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 664);
  LOBYTE(v3) = v1;
  if ( v1 && !*(_QWORD *)(a1 + 768) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4E706354u);
    *(_QWORD *)(a1 + 768) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x50uLL);
      v3 = *(_WORD *)(a1 + 664);
    }
    else
    {
      *(_WORD *)(a1 + 664) = 0;
      LOBYTE(v3) = 0;
    }
  }
  v5 = (v3 & 1) == 0;
  v6 = *(PVOID **)(a1 + 768);
  if ( v5 )
  {
    if ( v6 && *v6 )
    {
      ExFreePoolWithTag(*v6, 0);
      **(_QWORD **)(a1 + 768) = 0LL;
      _InterlockedDecrement(&TcpEstatsDataCount);
    }
  }
  else if ( !*v6 )
  {
    **(_QWORD **)(a1 + 768) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x4E706354u);
    v7 = **(void ***)(a1 + 768);
    if ( v7 )
    {
      memset(v7, 0, 0x38uLL);
      _InterlockedAdd(&TcpEstatsDataCount, 1u);
    }
    else
    {
      *(_WORD *)(a1 + 664) &= ~1u;
    }
  }
  v8 = *(_QWORD *)(a1 + 768);
  if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x4E706354u);
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL);
      if ( v9 )
      {
        *(_QWORD *)v9 = 0LL;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_DWORD *)(v9 + 24) = 0;
        v10 = *(_DWORD *)(a1 + 192);
        v11 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL);
        if ( v10 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v11 + 16) = v10;
        else
          *(_DWORD *)(v11 + 12) = v10;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL) + 20LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL) + 24LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~4u;
      }
    }
  }
  else if ( v8 )
  {
    v12 = *(void **)(v8 + 8);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL) = 0LL;
    }
  }
  v13 = *(_QWORD *)(a1 + 768);
  v14 = 2;
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v13 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x4E706354u);
      v15 = *(void **)(*(_QWORD *)(a1 + 768) + 16LL);
      if ( v15 )
      {
        memset(v15, 0, 0x98uLL);
        LOBYTE(v16) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 88LL) = -1;
        v17 = TcpComputeRtoTcbSendInternal(a1, v16);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 112LL) = v17;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 108LL) = v17;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 120LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~2u;
      }
    }
  }
  else if ( v13 )
  {
    v18 = *(void **)(v13 + 16);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) = 0LL;
    }
  }
  v19 = *(_QWORD *)(a1 + 768);
  if ( (*(_BYTE *)(a1 + 664) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v19 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v20 = *(_QWORD **)(*(_QWORD *)(a1 + 768) + 24LL);
      if ( v20 )
      {
        *v20 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 768) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 24LL) + 4LL) = *(_DWORD *)(a1 + 336)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 768) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~8u;
      }
    }
  }
  else if ( v19 )
  {
    v21 = *(void **)(v19 + 24);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 24LL) = 0LL;
    }
  }
  v22 = *(_QWORD *)(a1 + 768);
  if ( (*(_BYTE *)(a1 + 664) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v22 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v23 = *(_DWORD **)(*(_QWORD *)(a1 + 768) + 32LL);
      if ( v23 )
      {
        *v23 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 768) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~0x10u;
      }
    }
  }
  else if ( v22 )
  {
    v24 = *(void **)(v22 + 32);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 32LL) = 0LL;
    }
  }
  v25 = *(_QWORD *)(a1 + 768);
  if ( (*(_BYTE *)(a1 + 664) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v25 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v26 = *(void **)(*(_QWORD *)(a1 + 768) + 40LL);
      if ( v26 )
      {
        memset(v26, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 4LL) = *(_DWORD *)(a1 + 424);
        **(_DWORD **)(*(_QWORD *)(a1 + 768) + 40LL) = *(_DWORD *)(a1 + 424);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) + 44LL) = *(_DWORD *)(a1 + 424);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~0x20u;
      }
    }
  }
  else if ( v25 )
  {
    v27 = *(void **)(v25 + 40);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL) = 0LL;
    }
  }
  v28 = *(_QWORD *)(a1 + 768);
  v29 = 1000;
  if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
  {
    if ( !*(_QWORD *)(v28 + 48) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v30 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL);
      if ( v30 )
      {
        *(_DWORD *)(v30 + 40) = 0;
        *(_BYTE *)(v30 + 44) = 0;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        memset((void *)v30, 0, 0x30uLL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v37 = LockArray_high;
          v38 = MEMORY[0xFFFFF78000000008];
          v39 = &TimerTable[51 * v37];
          if ( MEMORY[0xFFFFF78000000008] != v39[3] )
          {
            v40 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v41 = PerformanceFrequency;
            v42 = v40;
            v43 = ((1000000 * HIDWORD(v40.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v40.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v40.LowPart)
                / PerformanceFrequency.QuadPart;
            v44 = *((_WORD *)v39 + 16);
            if ( v44 )
              v14 = v44 - 1;
            if ( (__int64)(v39[v14 + 5] - v40.QuadPart) > 0 )
              v42.QuadPart = v39[v14 + 5];
            v39[v44 + 5] = v42.QuadPart;
            if ( (__int64)(v39[v14 + 11] - v43) <= 0 )
            {
              v39[v44 + 11] = v43;
            }
            else
            {
              v39[v44 + 11] = v39[v14 + 11];
              v43 = v39[v14 + 11];
            }
            v39[v44 + 8] = v41.QuadPart;
            v39[v44 + 14] = v38;
            v45 = *((_WORD *)v39 + 16) + 1;
            v39[2] = v43;
            v39[3] = v38;
            *((_WORD *)v39 + 16) = v45 % 3u;
          }
          v36 = v39[2];
        }
        else
        {
          LODWORD(v36) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v46 = TcpBwBucketPoolCount - 1;
        *(_DWORD *)(v30 + 20) = v36;
        v47 = v46 < (unsigned __int8)TcpBwBucketPoolCount;
        *(_BYTE *)(v30 + 16) = v46;
        if ( !v47 )
        {
          *(_BYTE *)(v30 + 16) = 0;
          v46 = 0;
        }
        v48 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * v46 + 8]);
        v49 = v48;
        if ( v48 )
          memset(v48, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v30 + 16)]);
        *(_QWORD *)(v30 + 32) = v49;
        if ( v49 )
        {
          v51 = 1000;
          if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
            v51 = *(_DWORD *)(a1 + 600) >> 3;
          *(_DWORD *)(v30 + 24) = v51
                                / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16
                                                                                     * *(unsigned __int8 *)(v30 + 16)]
                                 - 1);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
          }
          v50 = 64;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
          }
          v50 = 0;
        }
        v52 = v50 | *(_WORD *)(a1 + 664) & 0xFFBF;
        *(_WORD *)(a1 + 664) = v52;
        if ( (v52 & 0x40) == 0 )
        {
          TcpBwFreeBuckets(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL));
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 768) + 48LL), 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) = 0LL;
        }
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~0x40u;
      }
    }
  }
  else if ( v28 && *(_QWORD *)(v28 + 48) )
  {
    ((void (*)(void))TcpBwFreeBuckets)();
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 768) + 48LL), 0);
    *(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) = 0LL;
  }
  v31 = *(_WORD *)(a1 + 664);
  v32 = *(_QWORD *)(a1 + 768);
  if ( (v31 & 0x80u) == 0 )
  {
    if ( !v32 )
      goto LABEL_130;
    goto LABEL_128;
  }
  v33 = *(_QWORD *)(v32 + 56);
  if ( v33 )
  {
    if ( *(_DWORD *)(v33 + 40) )
      goto LABEL_125;
    *(_BYTE *)(v33 + 48) &= 0xFCu;
    *(_DWORD *)(v33 + 40) = 0;
    *(_BYTE *)(v33 + 44) = 0;
    *(_DWORD *)(v33 + 52) = 0;
    v60 = (TcpBwInitializeBandwidthBlock(a1, v33) & 1) << 7;
LABEL_124:
    v31 = v60 | *(_WORD *)(a1 + 664) & 0xFF7F;
    *(_WORD *)(a1 + 664) = v31;
    goto LABEL_125;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) = FsbAllocate(TcpRcvBwPool);
  v34 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL);
  if ( v34 )
  {
    *(_BYTE *)(v34 + 48) &= 0xFCu;
    *(_DWORD *)(v34 + 40) = 0;
    *(_BYTE *)(v34 + 44) = 0;
    *(_DWORD *)(v34 + 52) = 0;
    v53 = HIDWORD(KeGetPcr()[1].LockArray);
    memset((void *)v34, 0, 0x30uLL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v55 = v53;
      v56 = MEMORY[0xFFFFF78000000008];
      v57 = &TimerTable[51 * v55];
      if ( MEMORY[0xFFFFF78000000008] != v57[3] )
      {
        v57[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v55], MEMORY[0xFFFFF78000000008]);
        v57[3] = v56;
      }
      v54 = v57[2];
    }
    else
    {
      LODWORD(v54) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v58 = TcpBwBucketPoolCount - 1;
    *(_DWORD *)(v34 + 20) = v54;
    v47 = v58 < (unsigned __int8)TcpBwBucketPoolCount;
    *(_BYTE *)(v34 + 16) = v58;
    if ( !v47 )
    {
      *(_BYTE *)(v34 + 16) = 0;
      v58 = 0;
    }
    v59 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * v58 + 8]);
    if ( v59 )
      memset(v59, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v34 + 16)]);
    *(_QWORD *)(v34 + 32) = v59;
    if ( v59 )
    {
      if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
        v29 = *(_DWORD *)(a1 + 600) >> 3;
      *(_DWORD *)(v34 + 24) = v29
                            / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v34 + 16)]
                             - 1);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
      }
      v60 = 128;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
      }
      v60 = 0;
    }
    goto LABEL_124;
  }
  *(_WORD *)(a1 + 664) &= ~0x80u;
  v31 = *(_WORD *)(a1 + 664);
LABEL_125:
  if ( (v31 & 0x80) != 0 )
    goto LABEL_130;
  v32 = *(_QWORD *)(a1 + 768);
LABEL_128:
  v61 = *(_QWORD *)(v32 + 56);
  if ( v61 )
  {
    TcpBwFreeBuckets(v61);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 40LL) = 0;
  }
LABEL_130:
  v62 = *(_QWORD *)(a1 + 768);
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
  {
    v63 = *(_DWORD **)(v62 + 64);
    if ( v63 )
    {
      if ( *v63 )
        return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 768) + 64LL) = FsbAllocate(qword_1C0207118);
      v64 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 64LL);
      if ( !v64 )
      {
        *(_WORD *)(a1 + 664) &= ~0x100u;
        return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
      }
      *(_QWORD *)v64 = 0LL;
      *(_QWORD *)(v64 + 8) = 0LL;
      *(_QWORD *)(v64 + 16) = 0LL;
      *(_DWORD *)(v64 + 24) = 0;
      v63 = *(_DWORD **)(*(_QWORD *)(a1 + 768) + 64LL);
    }
    *v63 = *(_DWORD *)(a1 + 648);
    return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
  }
  if ( v62 )
  {
    v65 = *(_QWORD *)(v62 + 64);
    if ( v65 )
    {
      *(_QWORD *)v65 = 0LL;
      *(_QWORD *)(v65 + 8) = 0LL;
      *(_QWORD *)(v65 + 16) = 0LL;
      *(_DWORD *)(v65 + 24) = 0;
    }
  }
  return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
}

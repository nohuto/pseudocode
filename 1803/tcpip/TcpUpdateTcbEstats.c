/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C0056F14
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpSetTcbConnectionObject @ 0x1C006B9F8 (TcpSetTcbConnectionObject.c)
 *     TcpBwStartInboundEstimation @ 0x1C006E40C (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C006E48C (TcpBwStartOutboundEstimation.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0091E90 (TcpBeginTcbRcvWndTuning.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0104B8C (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C0104C00 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0110570 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C00ED7EC (TcpTcbTotalReassembly.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C00F0014 (TcpRecordLimitOnTcbSend.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     TcpBwFreeBuckets @ 0x1C0104CD4 (TcpBwFreeBuckets.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0104D00 (TcpBwInitializeBandwidthBlock.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r14
  __int16 v3; // ax
  bool v4; // zf
  PVOID *v5; // rax
  unsigned __int16 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int16 v14; // dx
  __int64 v15; // rax
  __int64 v16; // rax
  PVOID PoolWithTag; // rax
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rbp
  unsigned int LockArray_high; // ebx
  __int64 v27; // rax
  KSPIN_LOCK v28; // rbx
  KSPIN_LOCK *v29; // rsi
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // r9
  LARGE_INTEGER v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // r10
  unsigned __int16 v35; // ax
  KSPIN_LOCK v36; // rax
  unsigned __int8 v37; // cl
  bool v38; // cf
  void *v39; // rax
  void *v40; // rbx
  unsigned int v41; // eax
  __int16 v42; // dx
  __int16 v43; // ax
  __int64 v44; // rcx
  __int64 v45; // rsi
  unsigned int v46; // ebx
  KSPIN_LOCK *v47; // rbp
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK v49; // rax
  unsigned __int8 v50; // cl
  void *v51; // rax
  void *v52; // rbx
  __int16 v53; // cx
  __int64 v54; // rcx
  __int64 v55; // rcx
  void *v56; // rcx
  __int64 v57; // rdx
  int v58; // eax
  _DWORD *v59; // rcx
  __int64 v60; // rcx
  void *v61; // rcx
  void *v62; // rcx
  KIRQL v63; // al
  __int64 v64; // rcx
  KIRQL v65; // bl
  unsigned int v66; // ecx
  __int64 v67; // rdx
  _QWORD *v68; // rcx
  _DWORD *v69; // rcx
  void *v70; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 592);
  LOBYTE(v3) = v1;
  if ( v1 )
  {
    LOBYTE(v3) = v1;
    if ( !*(_QWORD *)(a1 + 696) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4E706354u);
      *(_QWORD *)(a1 + 696) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x50uLL);
        v3 = *(_WORD *)(a1 + 592);
      }
      else
      {
        *(_WORD *)(a1 + 592) = 0;
        LOBYTE(v3) = 0;
      }
    }
  }
  v4 = (v3 & 1) == 0;
  v5 = *(PVOID **)(a1 + 696);
  if ( v4 )
  {
    if ( v5 && *v5 )
    {
      ExFreePoolWithTag(*v5, 0);
      **(_QWORD **)(a1 + 696) = 0LL;
      _InterlockedDecrement(&TcpEstatsDataCount);
    }
  }
  else if ( !*v5 )
  {
    **(_QWORD **)(a1 + 696) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x4E706354u);
    v61 = **(void ***)(a1 + 696);
    if ( v61 )
    {
      memset(v61, 0, 0x38uLL);
      _InterlockedAdd(&TcpEstatsDataCount, 1u);
    }
    else
    {
      *(_WORD *)(a1 + 592) &= ~1u;
    }
  }
  v6 = 2;
  v7 = *(_QWORD *)(a1 + 696);
  if ( (*(_BYTE *)(a1 + 592) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
      v62 = *(void **)(*(_QWORD *)(a1 + 696) + 8LL);
      if ( v62 )
      {
        memset(v62, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL) + 48LL) = 3;
        v63 = KfRaiseIrql(2u);
        LODWORD(v64) = HIDWORD(KeGetPcr()[1].LockArray);
        v65 = v63;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL) + 52LL) = TcpQueryMicrosecondCount(v64, 0LL) / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0LL);
        KeLowerIrql(v65);
        v66 = *(_DWORD *)(a1 + 192);
        v67 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL);
        if ( v66 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v67 + 72) = v66;
        else
          *(_DWORD *)(v67 + 68) = v66;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 592) &= ~4u;
      }
    }
  }
  else if ( v7 )
  {
    v19 = *(void **)(v7 + 8);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 696);
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x4E706354u);
      v56 = *(void **)(*(_QWORD *)(a1 + 696) + 16LL);
      if ( v56 )
      {
        memset(v56, 0, 0x98uLL);
        LOBYTE(v57) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 88LL) = -1;
        v58 = TcpComputeRtoTcbSendInternal(a1, v57);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 112LL) = v58;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 108LL) = v58;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 120LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 592) &= ~2u;
      }
    }
  }
  else if ( v8 )
  {
    v24 = *(void **)(v8 + 16);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 696);
  if ( (*(_BYTE *)(a1 + 592) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v68 = *(_QWORD **)(*(_QWORD *)(a1 + 696) + 24LL);
      if ( v68 )
      {
        *v68 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 696) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 24LL) + 4LL) = *(_DWORD *)(a1 + 280)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 696) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 592) &= ~8u;
      }
    }
  }
  else if ( v9 )
  {
    v20 = *(void **)(v9 + 24);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 24LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 696);
  if ( (*(_BYTE *)(a1 + 592) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v10 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v69 = *(_DWORD **)(*(_QWORD *)(a1 + 696) + 32LL);
      if ( v69 )
      {
        *v69 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 696) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 592) &= ~0x10u;
      }
    }
  }
  else if ( v10 )
  {
    v21 = *(void **)(v10 + 32);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 32LL) = 0LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 696);
  if ( (*(_BYTE *)(a1 + 592) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v11 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v70 = *(void **)(*(_QWORD *)(a1 + 696) + 40LL);
      if ( v70 )
      {
        memset(v70, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 4LL) = *(_DWORD *)(a1 + 360);
        **(_DWORD **)(*(_QWORD *)(a1 + 696) + 40LL) = *(_DWORD *)(a1 + 360);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) + 44LL) = *(_DWORD *)(a1 + 360);
      }
      else
      {
        *(_WORD *)(a1 + 592) &= ~0x20u;
      }
    }
  }
  else if ( v11 )
  {
    v22 = *(void **)(v11 + 40);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL) = 0LL;
    }
  }
  v12 = 1000;
  v13 = *(_QWORD *)(a1 + 696);
  if ( (*(_BYTE *)(a1 + 592) & 0x40) != 0 )
  {
    if ( !*(_QWORD *)(v13 + 48) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v25 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL);
      if ( v25 )
      {
        *(_DWORD *)(v25 + 40) = 0;
        *(_BYTE *)(v25 + 44) = 0;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        memset((void *)v25, 0, 0x28uLL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v27 = LockArray_high;
          v28 = MEMORY[0xFFFFF78000000008];
          v29 = &TimerTable[51 * v27];
          if ( MEMORY[0xFFFFF78000000008] != v29[3] )
          {
            v30 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v31 = PerformanceFrequency;
            v32 = v30;
            v33 = ((1000000 * HIDWORD(v30.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v30.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v30.LowPart)
                / PerformanceFrequency.QuadPart;
            v34 = *((_WORD *)v29 + 16);
            if ( v34 )
              v6 = v34 - 1;
            if ( (__int64)(v29[v6 + 5] - v30.QuadPart) > 0 )
              v32.QuadPart = v29[v6 + 5];
            v29[v34 + 5] = v32.QuadPart;
            if ( (__int64)(v29[v6 + 11] - v33) > 0 )
            {
              v29[v34 + 11] = v29[v6 + 11];
              v33 = v29[v6 + 11];
            }
            else
            {
              v29[v34 + 11] = v33;
            }
            v29[v34 + 8] = v31.QuadPart;
            v29[v34 + 14] = v28;
            v35 = *((_WORD *)v29 + 16) + 1;
            v29[2] = v33;
            v29[3] = v28;
            *((_WORD *)v29 + 16) = v35 % 3u;
          }
          v36 = v29[2];
        }
        else
        {
          LODWORD(v36) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v37 = TcpBwBucketPoolCount - 1;
        *(_DWORD *)(v25 + 20) = v36;
        v38 = v37 < (unsigned __int8)TcpBwBucketPoolCount;
        *(_BYTE *)(v25 + 16) = v37;
        if ( !v38 )
        {
          *(_BYTE *)(v25 + 16) = 0;
          v37 = 0;
        }
        v39 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * v37 + 8]);
        v40 = v39;
        if ( v39 )
          memset(v39, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v25 + 16)]);
        *(_QWORD *)(v25 + 32) = v40;
        if ( v40 )
        {
          v41 = 1000;
          if ( *(_DWORD *)(a1 + 528) >> 3 > 0x3E8u )
            v41 = *(_DWORD *)(a1 + 528) >> 3;
          *(_DWORD *)(v25 + 24) = v41
                                / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16
                                                                                     * *(unsigned __int8 *)(v25 + 16)]
                                 - 1);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a1);
          }
          v42 = 64;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a1);
          }
          v42 = 0;
        }
        v43 = v42 | *(_WORD *)(a1 + 592) & 0xFFBF;
        *(_WORD *)(a1 + 592) = v43;
        if ( (v43 & 0x40) == 0 )
        {
          TcpBwFreeBuckets(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL));
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 696) + 48LL), 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) = 0LL;
        }
      }
      else
      {
        *(_WORD *)(a1 + 592) &= ~0x40u;
      }
    }
  }
  else if ( v13 )
  {
    v55 = *(_QWORD *)(v13 + 48);
    if ( v55 )
    {
      TcpBwFreeBuckets(v55);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 696) + 48LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) = 0LL;
    }
  }
  v14 = *(_WORD *)(a1 + 592);
  v15 = *(_QWORD *)(a1 + 696);
  if ( (v14 & 0x80u) == 0 )
  {
    if ( !v15 )
      goto LABEL_18;
    goto LABEL_82;
  }
  v44 = *(_QWORD *)(v15 + 56);
  if ( !v44 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) = FsbAllocate(TcpRcvBwPool);
    v45 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL);
    if ( !v45 )
    {
      *(_WORD *)(a1 + 592) &= ~0x80u;
      v14 = *(_WORD *)(a1 + 592);
      goto LABEL_64;
    }
    *(_BYTE *)(v45 + 45) &= 0xFCu;
    *(_DWORD *)(v45 + 40) = 0;
    *(_BYTE *)(v45 + 44) = 0;
    *(_DWORD *)(v45 + 48) = 0;
    v46 = HIDWORD(KeGetPcr()[1].LockArray);
    memset((void *)v45, 0, 0x28uLL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v47 = &TimerTable[51 * v46];
      v48 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v47[3] )
      {
        v47[2] = TcpConvertPerformanceCounterToMicroseconds(v47, MEMORY[0xFFFFF78000000008]);
        v47[3] = v48;
      }
      v49 = v47[2];
    }
    else
    {
      LODWORD(v49) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v50 = TcpBwBucketPoolCount - 1;
    *(_DWORD *)(v45 + 20) = v49;
    v38 = v50 < (unsigned __int8)TcpBwBucketPoolCount;
    *(_BYTE *)(v45 + 16) = v50;
    if ( !v38 )
    {
      *(_BYTE *)(v45 + 16) = 0;
      v50 = 0;
    }
    v51 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * v50 + 8]);
    v52 = v51;
    if ( v51 )
      memset(v51, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v45 + 16)]);
    *(_QWORD *)(v45 + 32) = v52;
    if ( v52 )
    {
      if ( *(_DWORD *)(a1 + 528) >> 3 > 0x3E8u )
        v12 = *(_DWORD *)(a1 + 528) >> 3;
      *(_DWORD *)(v45 + 24) = v12
                            / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v45 + 16)]
                             - 1);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a1);
      }
      v53 = 128;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a1);
      }
      v53 = 0;
    }
    goto LABEL_81;
  }
  if ( !*(_DWORD *)(v44 + 40) )
  {
    *(_BYTE *)(v44 + 45) &= 0xFCu;
    *(_DWORD *)(v44 + 40) = 0;
    *(_BYTE *)(v44 + 44) = 0;
    *(_DWORD *)(v44 + 48) = 0;
    v53 = (TcpBwInitializeBandwidthBlock(a1, v44) & 1) << 7;
LABEL_81:
    v14 = v53 | *(_WORD *)(a1 + 592) & 0xFF7F;
    *(_WORD *)(a1 + 592) = v14;
  }
LABEL_64:
  if ( (v14 & 0x80u) != 0 )
    goto LABEL_18;
  v15 = *(_QWORD *)(a1 + 696);
LABEL_82:
  v54 = *(_QWORD *)(v15 + 56);
  if ( v54 )
  {
    TcpBwFreeBuckets(v54);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 40LL) = 0;
  }
LABEL_18:
  v16 = *(_QWORD *)(a1 + 696);
  if ( (*(_WORD *)(a1 + 592) & 0x100) != 0 )
  {
    v59 = *(_DWORD **)(v16 + 64);
    if ( v59 )
    {
      if ( *v59 )
        return *(_WORD *)(a1 + 592) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 696) + 64LL) = FsbAllocate(qword_1C01EA058);
      v60 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 64LL);
      if ( !v60 )
      {
        *(_WORD *)(a1 + 592) &= ~0x100u;
        return *(_WORD *)(a1 + 592) != v1 ? 0xC0000017 : 0;
      }
      *(_QWORD *)v60 = 0LL;
      *(_QWORD *)(v60 + 8) = 0LL;
      *(_QWORD *)(v60 + 16) = 0LL;
      *(_DWORD *)(v60 + 24) = 0;
      v59 = *(_DWORD **)(*(_QWORD *)(a1 + 696) + 64LL);
    }
    *v59 = *(_DWORD *)(a1 + 576);
  }
  else if ( v16 )
  {
    v23 = *(_QWORD *)(v16 + 64);
    if ( v23 )
    {
      *(_QWORD *)v23 = 0LL;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_DWORD *)(v23 + 24) = 0;
    }
  }
  return *(_WORD *)(a1 + 592) != v1 ? 0xC0000017 : 0;
}

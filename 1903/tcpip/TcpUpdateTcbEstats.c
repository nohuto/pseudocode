/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C00521E8
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C003CBCC (TcpBeginTcbRcvWndTuning.c)
 *     TcpBwStartInboundEstimation @ 0x1C003CCB8 (TcpBwStartInboundEstimation.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BF51C (TcpSetTcbConnectionObject.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00BF5E8 (TcpBwStartOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C2990 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C3F4C (TcpBwStopOutboundEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D9D0 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C002C8D8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C507C (TcpBwInitializeBandwidthBlock.c)
 *     TcpBwFreeBuckets @ 0x1C00C979C (TcpBwFreeBuckets.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0135EF0 (TcpTcbTotalReassembly.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0138134 (TcpRecordLimitOnTcbSend.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r14
  __int16 v3; // ax
  bool v4; // zf
  PVOID *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  PVOID PoolWithTag; // rax
  __int64 v24; // rax
  __int64 v25; // rbp
  __int64 v26; // rdx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v28; // rbx
  KSPIN_LOCK *v29; // rsi
  KSPIN_LOCK v30; // rax
  __int64 v31; // rcx
  void *v32; // rax
  void *v33; // rbx
  unsigned int v34; // eax
  __int16 v35; // dx
  __int16 v36; // ax
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // rdx
  unsigned int v42; // ecx
  KSPIN_LOCK *v43; // rbp
  KSPIN_LOCK v44; // rbx
  KSPIN_LOCK v45; // rax
  __int64 v46; // rcx
  void *v47; // rax
  void *v48; // rbx
  __int16 v49; // cx
  __int64 v50; // rcx
  _DWORD *v51; // rcx
  __int64 v52; // rcx
  void *v53; // rcx
  void *v54; // rcx
  KIRQL v55; // al
  __int64 v56; // rcx
  KIRQL v57; // bl
  unsigned int v58; // ecx
  __int64 v59; // rdx
  void *v60; // rcx
  int v61; // eax
  _QWORD *v62; // rcx
  _DWORD *v63; // rcx
  void *v64; // rcx
  __int64 v65; // rcx

  v1 = *(_WORD *)(a1 + 616);
  LOBYTE(v3) = v1;
  if ( v1 )
  {
    LOBYTE(v3) = v1;
    if ( !*(_QWORD *)(a1 + 728) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4E706354u);
      *(_QWORD *)(a1 + 728) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x50uLL);
        v3 = *(_WORD *)(a1 + 616);
      }
      else
      {
        *(_WORD *)(a1 + 616) = 0;
        LOBYTE(v3) = 0;
      }
    }
  }
  v4 = (v3 & 1) == 0;
  v5 = *(PVOID **)(a1 + 728);
  if ( v4 )
  {
    if ( v5 && *v5 )
    {
      ExFreePoolWithTag(*v5, 0);
      **(_QWORD **)(a1 + 728) = 0LL;
      _InterlockedDecrement(&TcpEstatsDataCount);
    }
  }
  else if ( !*v5 )
  {
    **(_QWORD **)(a1 + 728) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x4E706354u);
    v53 = **(void ***)(a1 + 728);
    if ( v53 )
    {
      memset(v53, 0, 0x38uLL);
      _InterlockedIncrement(&TcpEstatsDataCount);
    }
    else
    {
      *(_WORD *)(a1 + 616) &= ~1u;
    }
  }
  v6 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(a1 + 616) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
      v54 = *(void **)(*(_QWORD *)(a1 + 728) + 8LL);
      if ( v54 )
      {
        memset(v54, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) + 48LL) = 3;
        v55 = KfRaiseIrql(2u);
        LODWORD(v56) = HIDWORD(KeGetPcr()[1].LockArray);
        v57 = v55;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) + 52LL) = TcpQueryMicrosecondCount(v56, 0LL) / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0LL);
        KeLowerIrql(v57);
        v58 = *(_DWORD *)(a1 + 192);
        v59 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL);
        if ( v58 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v59 + 72) = v58;
        else
          *(_DWORD *)(v59 + 68) = v58;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 616) &= ~4u;
      }
    }
  }
  else if ( v6 )
  {
    v17 = *(void **)(v6 + 8);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x4E706354u);
      v60 = *(void **)(*(_QWORD *)(a1 + 728) + 16LL);
      if ( v60 )
      {
        memset(v60, 0, 0x98uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 88LL) = -1;
        v61 = TcpComputeRtoTcbSendInternal(a1, 1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 112LL) = v61;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 108LL) = v61;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 120LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 616) &= ~2u;
      }
    }
  }
  else if ( v7 )
  {
    v18 = *(void **)(v7 + 16);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(a1 + 616) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v62 = *(_QWORD **)(*(_QWORD *)(a1 + 728) + 24LL);
      if ( v62 )
      {
        *v62 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 728) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 24LL) + 4LL) = *(_DWORD *)(a1 + 288)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 728) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 616) &= ~8u;
      }
    }
  }
  else if ( v8 )
  {
    v19 = *(void **)(v8 + 24);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 24LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(a1 + 616) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v63 = *(_DWORD **)(*(_QWORD *)(a1 + 728) + 32LL);
      if ( v63 )
      {
        *v63 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 728) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 616) &= ~0x10u;
      }
    }
  }
  else if ( v9 )
  {
    v20 = *(void **)(v9 + 32);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 32LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(a1 + 616) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v10 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v64 = *(void **)(*(_QWORD *)(a1 + 728) + 40LL);
      if ( v64 )
      {
        memset(v64, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 4LL) = *(_DWORD *)(a1 + 376);
        **(_DWORD **)(*(_QWORD *)(a1 + 728) + 40LL) = *(_DWORD *)(a1 + 376);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) + 44LL) = *(_DWORD *)(a1 + 376);
      }
      else
      {
        *(_WORD *)(a1 + 616) &= ~0x20u;
      }
    }
  }
  else if ( v10 )
  {
    v21 = *(void **)(v10 + 40);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL) = 0LL;
    }
  }
  v11 = 1000;
  v12 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(a1 + 616) & 0x40) != 0 )
  {
    if ( !*(_QWORD *)(v12 + 48) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v24 = *(_QWORD *)(a1 + 728);
      v25 = *(_QWORD *)(v24 + 48);
      if ( v25 )
      {
        memset(*(void **)(v24 + 48), 0, 0x30uLL);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v28 = MEMORY[0xFFFFF78000000008];
          v29 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v29[3] )
          {
            v29[2] = TcpConvertPerformanceCounterToMicroseconds(
                       &TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v29[3] = v28;
          }
          v30 = v29[2];
        }
        else
        {
          LODWORD(v30) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v31 = TcpBwBucketPool;
        *(_DWORD *)(v25 + 20) = v30;
        v32 = (void *)FsbAllocate(v31, v26);
        v33 = v32;
        if ( v32 )
          memset(v32, 0, 0x40uLL);
        *(_QWORD *)(v25 + 32) = v33;
        if ( v33 )
        {
          v34 = 1000;
          if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
            v34 = *(_DWORD *)(a1 + 552) >> 3;
          *(_DWORD *)(v25 + 24) = v34 / 0xF;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
          }
          v35 = 64;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
          }
          v35 = 0;
        }
        v36 = v35 | *(_WORD *)(a1 + 616) & 0xFFBF;
        *(_WORD *)(a1 + 616) = v36;
        if ( (v36 & 0x40) == 0 )
        {
          TcpBwFreeBuckets(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL));
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 728) + 48LL), 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) = 0LL;
        }
      }
      else
      {
        *(_WORD *)(a1 + 616) &= ~0x40u;
      }
    }
  }
  else if ( v12 )
  {
    v50 = *(_QWORD *)(v12 + 48);
    if ( v50 )
    {
      TcpBwFreeBuckets(v50);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 728) + 48LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) = 0LL;
    }
  }
  v13 = *(unsigned __int16 *)(a1 + 616);
  v14 = *(_QWORD *)(a1 + 728);
  if ( (v13 & 0x80u) == 0LL )
  {
    if ( v14 )
    {
      v38 = *(_QWORD *)(v14 + 56);
      if ( v38 )
      {
        v39 = *(_QWORD *)(v38 + 32);
        if ( v39 )
        {
          FsbFree(v39);
          *(_QWORD *)(v38 + 32) = 0LL;
          v14 = *(_QWORD *)(a1 + 728);
        }
        *(_DWORD *)(*(_QWORD *)(v14 + 56) + 40LL) = 0;
      }
    }
    goto LABEL_18;
  }
  v37 = *(_QWORD *)(v14 + 56);
  if ( !v37 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) = FsbAllocate(TcpRcvBwPool, v13);
    v40 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
    if ( !v40 )
    {
      *(_WORD *)(a1 + 616) &= ~0x80u;
      v13 = *(unsigned __int16 *)(a1 + 616);
      goto LABEL_57;
    }
    *(_BYTE *)(v40 + 48) &= 0xFCu;
    *(_DWORD *)(v40 + 40) = 0;
    *(_BYTE *)(v40 + 44) = 0;
    *(_DWORD *)(v40 + 52) = 0;
    memset((void *)v40, 0, 0x30uLL);
    v42 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v43 = &TimerTable[51 * v42];
      v44 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v43[3] )
      {
        v43[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v42], MEMORY[0xFFFFF78000000008]);
        v43[3] = v44;
      }
      v45 = v43[2];
    }
    else
    {
      LODWORD(v45) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v46 = TcpBwBucketPool;
    *(_DWORD *)(v40 + 20) = v45;
    v47 = (void *)FsbAllocate(v46, v41);
    v48 = v47;
    if ( v47 )
      memset(v47, 0, 0x40uLL);
    *(_QWORD *)(v40 + 32) = v48;
    if ( v48 )
    {
      if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
        v11 = *(_DWORD *)(a1 + 552) >> 3;
      *(_DWORD *)(v40 + 24) = v11 / 0xF;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
      }
      v49 = 128;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
      }
      v49 = 0;
    }
    goto LABEL_76;
  }
  if ( !*(_DWORD *)(v37 + 40) )
  {
    *(_BYTE *)(v37 + 48) &= 0xFCu;
    *(_DWORD *)(v37 + 40) = 0;
    *(_BYTE *)(v37 + 44) = 0;
    *(_DWORD *)(v37 + 52) = 0;
    v49 = (TcpBwInitializeBandwidthBlock(a1, v37) & 1) << 7;
LABEL_76:
    v13 = *(unsigned __int16 *)(a1 + 616);
    LOWORD(v13) = v49 | v13 & 0xFF7F;
    *(_WORD *)(a1 + 616) = v13;
  }
LABEL_57:
  if ( (v13 & 0x80u) == 0LL )
  {
    v65 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
    if ( v65 )
    {
      TcpBwFreeBuckets(v65);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL) = 0;
    }
  }
LABEL_18:
  v15 = *(_QWORD *)(a1 + 728);
  if ( (*(_WORD *)(a1 + 616) & 0x100) != 0 )
  {
    v51 = *(_DWORD **)(v15 + 64);
    if ( v51 )
    {
      if ( *v51 )
        return *(_WORD *)(a1 + 616) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL) = FsbAllocate(qword_1C020AE98, v13);
      v52 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL);
      if ( !v52 )
      {
        *(_WORD *)(a1 + 616) &= ~0x100u;
        return *(_WORD *)(a1 + 616) != v1 ? 0xC0000017 : 0;
      }
      *(_QWORD *)v52 = 0LL;
      *(_QWORD *)(v52 + 8) = 0LL;
      *(_QWORD *)(v52 + 16) = 0LL;
      *(_DWORD *)(v52 + 24) = 0;
      v51 = *(_DWORD **)(*(_QWORD *)(a1 + 728) + 64LL);
    }
    *v51 = *(_DWORD *)(a1 + 600);
  }
  else if ( v15 )
  {
    v22 = *(_QWORD *)(v15 + 64);
    if ( v22 )
    {
      *(_QWORD *)v22 = 0LL;
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_DWORD *)(v22 + 24) = 0;
    }
  }
  return *(_WORD *)(a1 + 616) != v1 ? 0xC0000017 : 0;
}

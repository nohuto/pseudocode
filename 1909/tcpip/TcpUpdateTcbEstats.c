/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C0006608
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00618CC (TcpBeginTcbRcvWndTuning.c)
 *     TcpBwStartInboundEstimation @ 0x1C00619B8 (TcpBwStartInboundEstimation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00C145C (TcpSetTcbConnectionObject.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00C1528 (TcpBwStartOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C48D0 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C5E8C (TcpBwStopOutboundEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D3A0 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C00022EC (TcpTotalAvailableTcbInput.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C772C (TcpBwInitializeBandwidthBlock.c)
 *     TcpBwFreeBuckets @ 0x1C00CC0EC (TcpBwFreeBuckets.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0135860 (TcpTcbTotalReassembly.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0137AB8 (TcpRecordLimitOnTcbSend.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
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
  __int16 v13; // dx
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
  __int64 v26; // r8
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
  __int64 v39; // rsi
  __int64 v40; // r8
  unsigned int v41; // ecx
  KSPIN_LOCK *v42; // rbp
  KSPIN_LOCK v43; // rbx
  KSPIN_LOCK v44; // rax
  __int64 v45; // rcx
  void *v46; // rax
  void *v47; // rbx
  __int16 v48; // cx
  __int64 v49; // rcx
  _DWORD *v50; // rcx
  __int64 v51; // rcx
  void *v52; // rcx
  void *v53; // rcx
  KIRQL v54; // al
  __int64 v55; // rcx
  KIRQL v56; // bl
  unsigned int v57; // ecx
  __int64 v58; // rdx
  void *v59; // rcx
  __int64 v60; // rdx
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
    v52 = **(void ***)(a1 + 728);
    if ( v52 )
    {
      memset(v52, 0, 0x38uLL);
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
      v53 = *(void **)(*(_QWORD *)(a1 + 728) + 8LL);
      if ( v53 )
      {
        memset(v53, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) + 48LL) = 3;
        v54 = KfRaiseIrql(2u);
        LODWORD(v55) = HIDWORD(KeGetPcr()[1].LockArray);
        v56 = v54;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL) + 52LL) = TcpQueryMicrosecondCount(v55, 0LL) / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0LL);
        KeLowerIrql(v56);
        v57 = *(_DWORD *)(a1 + 192);
        v58 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL);
        if ( v57 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v58 + 72) = v57;
        else
          *(_DWORD *)(v58 + 68) = v57;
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
      v59 = *(void **)(*(_QWORD *)(a1 + 728) + 16LL);
      if ( v59 )
      {
        memset(v59, 0, 0x98uLL);
        LOBYTE(v60) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 88LL) = -1;
        v61 = TcpComputeRtoTcbSendInternal(a1, v60);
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
                       MEMORY[0xFFFFF78000000008],
                       v26);
            v29[3] = v28;
          }
          v30 = v29[2];
        }
        else
        {
          LODWORD(v30) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v26);
        }
        v31 = TcpBwBucketPool;
        *(_DWORD *)(v25 + 20) = v30;
        v32 = (void *)FsbAllocate(v31);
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
    v49 = *(_QWORD *)(v12 + 48);
    if ( v49 )
    {
      TcpBwFreeBuckets(v49);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 728) + 48LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) = 0LL;
    }
  }
  v13 = *(_WORD *)(a1 + 616);
  v14 = *(_QWORD *)(a1 + 728);
  if ( (v13 & 0x80u) == 0 )
  {
    if ( v14 )
    {
      v38 = *(_QWORD *)(v14 + 56);
      if ( v38 )
      {
        if ( *(_QWORD *)(v38 + 32) )
        {
          FsbFree();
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
    *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) = FsbAllocate(TcpRcvBwPool);
    v39 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
    if ( !v39 )
    {
      *(_WORD *)(a1 + 616) &= ~0x80u;
      v13 = *(_WORD *)(a1 + 616);
      goto LABEL_57;
    }
    *(_BYTE *)(v39 + 48) &= 0xFCu;
    *(_DWORD *)(v39 + 40) = 0;
    *(_BYTE *)(v39 + 44) = 0;
    *(_DWORD *)(v39 + 52) = 0;
    memset((void *)v39, 0, 0x30uLL);
    v41 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v42 = &TimerTable[51 * v41];
      v43 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v42[3] )
      {
        v42[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v41], MEMORY[0xFFFFF78000000008], v40);
        v42[3] = v43;
      }
      v44 = v42[2];
    }
    else
    {
      LODWORD(v44) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v40);
    }
    v45 = TcpBwBucketPool;
    *(_DWORD *)(v39 + 20) = v44;
    v46 = (void *)FsbAllocate(v45);
    v47 = v46;
    if ( v46 )
      memset(v46, 0, 0x40uLL);
    *(_QWORD *)(v39 + 32) = v47;
    if ( v47 )
    {
      if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
        v11 = *(_DWORD *)(a1 + 552) >> 3;
      *(_DWORD *)(v39 + 24) = v11 / 0xF;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
      }
      v48 = 128;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
      }
      v48 = 0;
    }
    goto LABEL_76;
  }
  if ( !*(_DWORD *)(v37 + 40) )
  {
    *(_BYTE *)(v37 + 48) &= 0xFCu;
    *(_DWORD *)(v37 + 40) = 0;
    *(_BYTE *)(v37 + 44) = 0;
    *(_DWORD *)(v37 + 52) = 0;
    v48 = (TcpBwInitializeBandwidthBlock(a1, v37) & 1) << 7;
LABEL_76:
    v13 = v48 | *(_WORD *)(a1 + 616) & 0xFF7F;
    *(_WORD *)(a1 + 616) = v13;
  }
LABEL_57:
  if ( (v13 & 0x80u) == 0 )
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
    v50 = *(_DWORD **)(v15 + 64);
    if ( v50 )
    {
      if ( *v50 )
        return *(_WORD *)(a1 + 616) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL) = FsbAllocate(qword_1C020AED8);
      v51 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL);
      if ( !v51 )
      {
        *(_WORD *)(a1 + 616) &= ~0x100u;
        return *(_WORD *)(a1 + 616) != v1 ? 0xC0000017 : 0;
      }
      *(_QWORD *)v51 = 0LL;
      *(_QWORD *)(v51 + 8) = 0LL;
      *(_QWORD *)(v51 + 16) = 0LL;
      *(_DWORD *)(v51 + 24) = 0;
      v50 = *(_DWORD **)(*(_QWORD *)(a1 + 728) + 64LL);
    }
    *v50 = *(_DWORD *)(a1 + 600);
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

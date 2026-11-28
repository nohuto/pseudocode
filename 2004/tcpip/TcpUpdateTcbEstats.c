/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C000BB48
 * Callers:
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AE80 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00803AC (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C008047C (TcpBeginTcbRcvWndTuning.c)
 *     TcpBwStartInboundEstimation @ 0x1C0080564 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00805E4 (TcpBwStartOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010F100 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C010F178 (TcpBwAbortAllOutboundEstimation.c)
 * Callees:
 *     TcpBwInitializeBandwidthBlock @ 0x1C0003564 (TcpBwInitializeBandwidthBlock.c)
 *     TcpTotalAvailableTcbInput @ 0x1C005C5C8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C00FA184 (TcpTcbTotalReassembly.c)
 *     TcpBwFreeBuckets @ 0x1C010F1D8 (TcpBwFreeBuckets.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // di
  __int16 v3; // ax
  bool v4; // zf
  PVOID *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  PVOID PoolWithTag; // rax
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rdx
  __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // ecx
  __int64 v33; // rdx
  void *v34; // rcx
  int v35; // eax
  _QWORD *v36; // rcx
  _DWORD *v37; // rcx
  _OWORD *v38; // rcx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rcx

  v1 = *(_WORD *)(a1 + 664);
  LOBYTE(v3) = v1;
  if ( v1 && !*(_QWORD *)(a1 + 784) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4E706354u);
    *(_QWORD *)(a1 + 784) = PoolWithTag;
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
  v4 = (v3 & 1) == 0;
  v5 = *(PVOID **)(a1 + 784);
  if ( v4 )
  {
    if ( v5 && *v5 )
    {
      ExFreePoolWithTag(*v5, 0);
      **(_QWORD **)(a1 + 784) = 0LL;
      _InterlockedDecrement(&TcpEstatsDataCount);
    }
  }
  else if ( !*v5 )
  {
    **(_QWORD **)(a1 + 784) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x4E706354u);
    v30 = **(_QWORD **)(a1 + 784);
    if ( v30 )
    {
      *(_OWORD *)v30 = 0LL;
      *(_OWORD *)(v30 + 16) = 0LL;
      *(_OWORD *)(v30 + 32) = 0LL;
      *(_QWORD *)(v30 + 48) = 0LL;
      _InterlockedIncrement(&TcpEstatsDataCount);
    }
    else
    {
      *(_WORD *)(a1 + 664) &= ~1u;
    }
  }
  v6 = *(_QWORD *)(a1 + 784);
  if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x4E706354u);
      v31 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL);
      if ( v31 )
      {
        *(_OWORD *)v31 = 0LL;
        *(_QWORD *)(v31 + 16) = 0LL;
        *(_DWORD *)(v31 + 24) = 0;
        v32 = *(_DWORD *)(a1 + 192);
        v33 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL);
        if ( v32 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v33 + 16) = v32;
        else
          *(_DWORD *)(v33 + 12) = v32;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL) + 20LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL) + 24LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~4u;
      }
    }
  }
  else if ( v6 )
  {
    v17 = *(void **)(v6 + 8);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 784);
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x4E706354u);
      v34 = *(void **)(*(_QWORD *)(a1 + 784) + 16LL);
      if ( v34 )
      {
        memset(v34, 0, 0x98uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 88LL) = -1;
        v35 = TcpComputeRtoTcb(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 112LL) = v35;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 108LL) = v35;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 120LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~2u;
      }
    }
  }
  else if ( v7 )
  {
    v18 = *(void **)(v7 + 16);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 784);
  if ( (*(_BYTE *)(a1 + 664) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v36 = *(_QWORD **)(*(_QWORD *)(a1 + 784) + 24LL);
      if ( v36 )
      {
        *v36 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 784) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 24LL) + 4LL) = *(_DWORD *)(a1 + 336)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 784) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~8u;
      }
    }
  }
  else if ( v8 )
  {
    v19 = *(void **)(v8 + 24);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 24LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 784);
  if ( (*(_BYTE *)(a1 + 664) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v37 = *(_DWORD **)(*(_QWORD *)(a1 + 784) + 32LL);
      if ( v37 )
      {
        *v37 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 784) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~0x10u;
      }
    }
  }
  else if ( v9 )
  {
    v20 = *(void **)(v9 + 32);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 32LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 784);
  if ( (*(_BYTE *)(a1 + 664) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v10 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v38 = *(_OWORD **)(*(_QWORD *)(a1 + 784) + 40LL);
      if ( v38 )
      {
        *v38 = 0LL;
        v38[1] = 0LL;
        v38[2] = 0LL;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 4LL) = *(_DWORD *)(a1 + 424);
        **(_DWORD **)(*(_QWORD *)(a1 + 784) + 40LL) = *(_DWORD *)(a1 + 424);
        v39 = TcpTcbTotalReassembly(a1);
        v40 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL);
        *(_DWORD *)(v40 + 32) = v39;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1, v40, v41, v42);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 44LL) = *(_DWORD *)(a1 + 424);
      }
      else
      {
        *(_WORD *)(a1 + 664) &= ~0x20u;
      }
    }
  }
  else if ( v10 )
  {
    v21 = *(void **)(v10 + 40);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) = 0LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 784);
  if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(v11 + 48) )
      goto LABEL_16;
    *(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL);
    if ( !v22 )
    {
      *(_WORD *)(a1 + 664) &= ~0x40u;
      goto LABEL_16;
    }
    *(_DWORD *)(v22 + 40) = 0;
    *(_BYTE *)(v22 + 44) = 0;
    v23 = ((TcpBwInitializeBandwidthBlock(a1, v22) & 1) << 6) | *(_WORD *)(a1 + 664) & 0xFFBF;
    *(_WORD *)(a1 + 664) = v23;
    if ( (v23 & 0x40) != 0 )
      goto LABEL_16;
    v43 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL);
    goto LABEL_86;
  }
  if ( v11 )
  {
    v43 = *(_QWORD *)(v11 + 48);
    if ( v43 )
    {
LABEL_86:
      TcpBwFreeBuckets(v43);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 784) + 48LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) = 0LL;
    }
  }
LABEL_16:
  LOWORD(v12) = *(_WORD *)(a1 + 664);
  v13 = *(_QWORD *)(a1 + 784);
  if ( (v12 & 0x80u) == 0LL )
  {
    if ( !v13 )
      goto LABEL_18;
    goto LABEL_49;
  }
  v25 = *(_QWORD *)(v13 + 56);
  if ( !v25 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) = FsbAllocate(TcpRcvBwPool);
    v26 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL);
    if ( !v26 )
    {
      *(_WORD *)(a1 + 664) &= ~0x80u;
      v12 = *(unsigned __int16 *)(a1 + 664);
      goto LABEL_44;
    }
    *(_BYTE *)(v26 + 48) &= 0xFCu;
    *(_DWORD *)(v26 + 40) = 0;
    *(_BYTE *)(v26 + 44) = 0;
    *(_DWORD *)(v26 + 52) = 0;
    goto LABEL_48;
  }
  if ( !*(_DWORD *)(v25 + 40) )
  {
    *(_BYTE *)(v25 + 48) &= 0xFCu;
    v26 = v25;
    *(_DWORD *)(v25 + 40) = 0;
    *(_BYTE *)(v25 + 44) = 0;
    *(_DWORD *)(v25 + 52) = 0;
LABEL_48:
    LOWORD(v12) = ((TcpBwInitializeBandwidthBlock(a1, v26) & 1) << 7) | *(_WORD *)(a1 + 664) & 0xFF7F;
    *(_WORD *)(a1 + 664) = v12;
  }
LABEL_44:
  if ( (v12 & 0x80u) != 0LL )
    goto LABEL_18;
  v13 = *(_QWORD *)(a1 + 784);
LABEL_49:
  v27 = *(_QWORD *)(v13 + 56);
  if ( v27 )
  {
    TcpBwFreeBuckets(v27);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 40LL) = 0;
  }
LABEL_18:
  v14 = *(_QWORD *)(a1 + 784);
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
  {
    v28 = *(_DWORD **)(v14 + 64);
    if ( v28 )
    {
      if ( *v28 )
        return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL) = FsbAllocate(qword_1C0207018);
      v29 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL);
      if ( !v29 )
      {
        *(_WORD *)(a1 + 664) &= ~0x100u;
        return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
      }
      *(_OWORD *)v29 = 0LL;
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_DWORD *)(v29 + 24) = 0;
      v28 = *(_DWORD **)(*(_QWORD *)(a1 + 784) + 64LL);
    }
    *v28 = *(_DWORD *)(a1 + 648);
  }
  else if ( v14 )
  {
    v24 = *(_QWORD *)(v14 + 64);
    if ( v24 )
    {
      *(_OWORD *)v24 = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_DWORD *)(v24 + 24) = 0;
    }
  }
  return *(_WORD *)(a1 + 664) != v1 ? 0xC0000017 : 0;
}

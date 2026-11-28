/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0067FC0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0067620 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C0068320 (FlpParsePacket.c)
 *     FlpLogPacketDiscard @ 0x1C00D4788 (FlpLogPacketDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     FlpAcceptPacket @ 0x1C01C4A0C (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C4D8C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C4E00 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpUpdateSlowPathCounters @ 0x1C01C4F6C (FlpUpdateSlowPathCounters.c)
 */

void FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, ...)
{
  _QWORD *v3; // rsi
  ULONG v4; // r13d
  ULONG v5; // r12d
  _QWORD *v7; // r14
  ULONG v8; // ecx
  __int64 v9; // rbx
  int v10; // esi
  int v11; // r14d
  ULONG v12; // edx
  struct _NET_BUFFER *v13; // rcx
  ULONG v14; // r8d
  __int64 *v15; // rax
  int v16; // r8d
  unsigned __int8 v17; // bl
  bool v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rax
  _QWORD *v21; // rsi
  int v22; // edx
  _QWORD *v23; // rbx
  int v24; // r14d
  __int64 (__fastcall *v25)(); // rdx
  unsigned __int16 v26; // r15
  ULONG v27; // r12d
  int v28; // r8d
  _QWORD *v29; // rsi
  __int64 v30; // rbx
  ULONG v31; // ebx
  int v32; // r8d
  _QWORD *v33; // rbx
  _QWORD *v34; // rsi
  unsigned __int8 v35; // al
  _QWORD *v36; // rbx
  ULONG Count; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int16 v38; // [rsp+44h] [rbp-4Dh]
  _QWORD *v39; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 v40; // [rsp+50h] [rbp-41h] BYREF
  __int16 v41; // [rsp+54h] [rbp-3Dh] BYREF
  int v42; // [rsp+58h] [rbp-39h]
  ULONG v43; // [rsp+5Ch] [rbp-35h]
  _QWORD *v44; // [rsp+60h] [rbp-31h] BYREF
  __int64 v45; // [rsp+68h] [rbp-29h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+70h] [rbp-21h]
  __int64 *v47; // [rsp+78h] [rbp-19h]
  int v48; // [rsp+80h] [rbp-11h] BYREF
  __int64 *v49; // [rsp+88h] [rbp-9h]
  _QWORD *v50; // [rsp+90h] [rbp-1h] BYREF
  __int64 v51; // [rsp+98h] [rbp+7h] BYREF
  unsigned __int8 v52; // [rsp+F0h] [rbp+5Fh]
  bool v53; // [rsp+F8h] [rbp+67h]
  __int64 v54; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va; // [rsp+100h] [rbp+6Fh]
  _DWORD *v56; // [rsp+108h] [rbp+77h]
  __int64 v57; // [rsp+110h] [rbp+7Fh]
  va_list va1; // [rsp+118h] [rbp+87h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v54 = va_arg(va1, _QWORD);
  v56 = va_arg(va1, _DWORD *);
  v57 = va_arg(va1, _QWORD);
  v50 = 0LL;
  v3 = 0LL;
  v45 = 0LL;
  v4 = 0;
  v44 = 0LL;
  v5 = 0;
  Count = 0;
  v43 = 0;
  v52 = KeGetCurrentIrql() >= 2u;
  v53 = v54 == 0;
  v38 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = &v44;
  v39 = &v44;
  v8 = CurrentProcessorNumber;
  v9 = (__int64)a2;
  v49 = (__int64 *)&v50;
  v47 = &v45;
  if ( !a2 )
  {
LABEL_23:
    *v56 += v4;
    if ( v3 )
    {
      *v7 = 0LL;
      if ( !*(_DWORD *)(a1 + 1364) )
      {
        v17 = v52;
        if ( v38 == 2 )
        {
          if ( v52 )
          {
            if ( (v57 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 1) += v5;
            *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 2) += v5;
          }
          else
          {
            if ( (v57 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v5);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v5);
          }
        }
        else if ( v38 == 23 )
        {
          if ( v52 )
          {
            if ( (v57 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 5) += v5;
            *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 6) += v5;
          }
          else
          {
            if ( (v57 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v5);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v5);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                         + 64LL))(
          *(_QWORD *)(a1 + 208),
          v44,
          v52);
        goto LABEL_31;
      }
      if ( v44 )
      {
        v26 = v38;
        v27 = CurrentProcessorNumber;
        do
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v44,
            v52,
            (unsigned int)va,
            (__int64)&Count,
            (__int64)&v39);
          v29 = v39;
          if ( v39 )
          {
            v31 = Count;
            FlpUpdateSlowPathCounters(v27, v26, Count, v57, v52);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                            + 64LL))(
              v29[10],
              v54,
              v52);
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v29[4], v31);
          }
          else
          {
            LOBYTE(v28) = 1;
            v30 = v54;
            FlpLogPacketDiscard(a1, v54, v28, Count, 14, *(_DWORD *)(a1 + 980), -536854527);
            NetioDereferenceNetBufferListChain(v30, v52);
          }
        }
        while ( v44 );
      }
    }
    v17 = v52;
LABEL_31:
    if ( v45 )
    {
      *v47 = 0LL;
      if ( *(_DWORD *)(a1 + 1364) )
      {
        while ( v45 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v45,
            v52,
            (unsigned int)va,
            (__int64)&Count,
            (__int64)&v39);
          v33 = v39;
          if ( v39 )
          {
            (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(v39, v54, v52);
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v33[4], Count);
          }
          else
          {
            LOBYTE(v32) = 1;
            FlpLogPacketDiscard(a1, v54, v32, Count, 14, *(_DWORD *)(a1 + 980), -536854527);
            NetioDereferenceNetBufferListChain(v54, v52);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(
          *(_QWORD *)(a1 + 192),
          v45,
          v17);
      }
    }
    if ( v43 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v43);
    v18 = v53;
    goto LABEL_35;
  }
  v10 = v57 & 2;
  v42 = v10;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v51,
                             (unsigned int)&v48,
                             (unsigned int)&v40,
                             (unsigned int)&v41,
                             a1,
                             v9) )
      goto LABEL_51;
    v11 = v48;
    if ( (*(_DWORD *)(a1 + 220) & 0x24) != 0
      && (*(_DWORD *)(a1 + 1016) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v51, v48, a1, v52, 0, v9) )
    {
      v7 = v39;
LABEL_51:
      if ( !v10 )
      {
        v15 = v49;
        v49 = (__int64 *)v9;
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    if ( !v10 )
    {
      if ( !v53 )
        NetioInitializeNetBufferListContext(v9, 0LL, v54, a1);
      *(_DWORD *)(v9 + 136) |= 0x20000000u;
LABEL_9:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v9 + 272) = *(unsigned int *)(a1 + 936);
      if ( v11 )
        *(_DWORD *)(v9 + 136) |= 0x40000000u;
      v12 = v40;
      ++v4;
      v13 = *(struct _NET_BUFFER **)(v9 + 8);
      *(_DWORD *)(v9 + 140) = 0;
      if ( v12 )
      {
        v14 = v12 + v13->CurrentMdlOffset;
        if ( v14 >= *(_DWORD *)(v13->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v13, v12, 0, 0LL);
        }
        else
        {
          v13->DataOffset += v12;
          v13->DataLength -= v12;
          v13->CurrentMdlOffset = v14;
        }
      }
      if ( v41 == 2054 )
      {
        v15 = v47;
        v7 = v39;
        v47 = (__int64 *)v9;
      }
      else
      {
        v15 = v39;
        ++v5;
        v39 = (_QWORD *)v9;
        v7 = (_QWORD *)v9;
      }
LABEL_18:
      *v15 = v9;
      goto LABEL_19;
    }
    v19 = v9;
    v20 = NetioAllocateAndReferenceCopyNetBufferListEx(v9, FlpFreeNetBufferListChain, a1, v52);
    v9 = v20;
    if ( v20 )
    {
      NetioCopyNetBufferListInformation(v20, v19);
      ++v43;
      v10 = v42;
      goto LABEL_9;
    }
    FlpLogPacketDiscard(a1, v19, 1, 1, 7, 0, -536854527);
    v7 = v39;
    v10 = v42;
LABEL_19:
    v9 = (__int64)a2;
  }
  while ( a2 );
  Count = v5;
  if ( !v4 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v4) )
  {
    v3 = v44;
    v8 = CurrentProcessorNumber;
    goto LABEL_23;
  }
  *v7 = v45;
  LOBYTE(v16) = 1;
  v21 = v44;
  v22 = (int)v44;
  *v47 = 0LL;
  FlpLogPacketDiscard(a1, v22, v16, v4, 8, 0, -536854527);
  v18 = v53;
  v23 = v21;
  if ( v21 )
  {
    v24 = v42;
    do
    {
      if ( !v53 )
      {
        v25 = FlpCompleteNdisNetBufferListChain;
        if ( v24 )
          v25 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
        NetioUpdateNetBufferListContext(v23, v25, a1);
      }
      v23 = (_QWORD *)*v23;
    }
    while ( v23 );
  }
  NetioDereferenceNetBufferListChain(v21, v52);
LABEL_35:
  if ( v50 )
  {
    *v49 = 0LL;
    v34 = v50;
    v35 = v52;
    v36 = v50;
    if ( v50 )
    {
      do
      {
        WfpNblInfoClearFlags(v36, 1LL);
        v36 = (_QWORD *)*v36;
      }
      while ( v36 );
      v35 = v52;
    }
    if ( v18 )
      NetioDereferenceNetBufferListChain(v34, v35);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v34, v52);
  }
}

/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0082750
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0081E40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C0082AA0 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     FlpLogPacketDiscard @ 0x1C01A5CEC (FlpLogPacketDiscard.c)
 *     FlpAcceptPacket @ 0x1C01C0B7C (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C0EF4 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C0F70 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpUpdateSlowPathCounters @ 0x1C01C10DC (FlpUpdateSlowPathCounters.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, __int64 a3, _DWORD *a4, int a5)
{
  _QWORD *v7; // rsi
  ULONG v8; // r13d
  ULONG v9; // r12d
  __int64 v10; // rax
  _QWORD *v11; // r14
  ULONG v12; // ecx
  __int64 v13; // rbx
  int v14; // esi
  int v15; // r14d
  ULONG v16; // edx
  struct _NET_BUFFER *v17; // rcx
  ULONG v18; // r8d
  __int64 *v19; // rax
  int v20; // r8d
  unsigned __int8 v21; // r12
  bool v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rax
  _QWORD *v25; // rsi
  int v26; // edx
  _QWORD *v27; // rbx
  int v28; // r14d
  __int64 (__fastcall *v29)(); // rdx
  unsigned __int16 v30; // r14
  ULONG v31; // r15d
  int v32; // r8d
  __int64 v33; // rsi
  int v34; // r8d
  __int64 v35; // rbx
  _QWORD *v36; // rsi
  _QWORD *i; // rbx
  ULONG Count; // [rsp+40h] [rbp-61h] BYREF
  unsigned __int16 v39; // [rsp+44h] [rbp-5Dh] BYREF
  __int16 v40; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 v41; // [rsp+4Ch] [rbp-55h]
  int v42; // [rsp+50h] [rbp-51h]
  ULONG v43; // [rsp+54h] [rbp-4Dh]
  _QWORD *v44; // [rsp+58h] [rbp-49h] BYREF
  __int64 v45; // [rsp+60h] [rbp-41h] BYREF
  __int64 v46; // [rsp+68h] [rbp-39h] BYREF
  int v47; // [rsp+70h] [rbp-31h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+74h] [rbp-2Dh]
  _QWORD *v49; // [rsp+78h] [rbp-29h]
  __int64 *v50; // [rsp+80h] [rbp-21h]
  __int64 v51; // [rsp+88h] [rbp-19h] BYREF
  __int64 *v52; // [rsp+90h] [rbp-11h]
  _QWORD *v53; // [rsp+98h] [rbp-9h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-1h] BYREF
  unsigned __int8 v55; // [rsp+100h] [rbp+5Fh]
  bool v56; // [rsp+108h] [rbp+67h]

  v54 = 0LL;
  v7 = 0LL;
  v47 = 0;
  v8 = 0;
  v39 = 0;
  v9 = 0;
  v40 = 0;
  v53 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  Count = 0;
  v43 = 0;
  v55 = KeGetCurrentIrql() >= 2u;
  v56 = a3 == 0;
  v10 = *(_QWORD *)(a1 + 32);
  v51 = 0LL;
  v41 = *(_WORD *)(v10 + 92);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v11 = &v44;
  v49 = &v44;
  v12 = CurrentProcessorNumber;
  v13 = (__int64)a2;
  v52 = (__int64 *)&v53;
  v50 = &v45;
  if ( !a2 )
  {
LABEL_23:
    *a4 += v8;
    if ( v7 )
    {
      *v11 = 0LL;
      if ( *(_DWORD *)(a1 + 1364) )
      {
        v21 = v55;
        if ( v44 )
        {
          v30 = v41;
          v31 = CurrentProcessorNumber;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v44,
              v55,
              (unsigned int)&v46,
              (__int64)&Count,
              (__int64)&v51);
            v33 = v51;
            if ( v51 )
            {
              FlpUpdateSlowPathCounters(v31, v30, Count, a5, v55);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 64LL))(
                *(_QWORD *)(v33 + 80),
                v46,
                v55);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v33 + 32), Count);
            }
            else
            {
              LOBYTE(v32) = 1;
              FlpLogPacketDiscard(a1, v46, v32, Count, 14, *(_DWORD *)(a1 + 980), -536854527);
              NetioDereferenceNetBufferListChain(v46, v55);
            }
          }
          while ( v44 );
        }
      }
      else
      {
        if ( v41 == 2 )
        {
          if ( v55 )
          {
            if ( (a5 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)v12 + 1) += v9;
            *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)v12 + 2) += v9;
          }
          else
          {
            if ( (a5 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v9);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v9);
          }
        }
        else if ( v41 == 23 )
        {
          if ( v55 )
          {
            if ( (a5 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)v12 + 5) += v9;
            *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)v12 + 6) += v9;
          }
          else
          {
            if ( (a5 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v9);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v9);
          }
        }
        v21 = v55;
        (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                         + 64LL))(
          *(_QWORD *)(a1 + 208),
          v44,
          v55);
      }
    }
    else
    {
      v21 = v55;
    }
    if ( v45 )
    {
      *v50 = 0LL;
      if ( *(_DWORD *)(a1 + 1364) )
      {
        while ( v45 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v45,
            v21,
            (unsigned int)&v46,
            (__int64)&Count,
            (__int64)&v51);
          v35 = v51;
          if ( v51 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(v51, v46, v21);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 32), Count);
          }
          else
          {
            LOBYTE(v34) = 1;
            FlpLogPacketDiscard(a1, v46, v34, Count, 14, *(_DWORD *)(a1 + 980), -536854527);
            NetioDereferenceNetBufferListChain(v46, v21);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(
          *(_QWORD *)(a1 + 192),
          v45,
          v21);
      }
    }
    if ( v43 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v43);
    v22 = v56;
    goto LABEL_35;
  }
  v14 = a5 & 2;
  v42 = v14;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v54,
                             (unsigned int)&v47,
                             (unsigned int)&v39,
                             (unsigned int)&v40,
                             a1,
                             v13) )
      goto LABEL_49;
    v15 = v47;
    if ( (*(_DWORD *)(a1 + 220) & 0x24) != 0
      && (*(_DWORD *)(a1 + 1016) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v54, v47, a1, v55, 0, v13) )
    {
      v11 = v49;
LABEL_49:
      if ( !v14 )
      {
        v19 = v52;
        v52 = (__int64 *)v13;
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    if ( !v14 )
    {
      if ( !v56 )
        NetioInitializeNetBufferListContext(v13, 0LL, a3, a1);
      *(_DWORD *)(v13 + 136) |= 0x20000000u;
LABEL_9:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v13 + 272) = *(unsigned int *)(a1 + 936);
      if ( v15 )
        *(_DWORD *)(v13 + 136) |= 0x40000000u;
      v16 = v39;
      ++v8;
      v17 = *(struct _NET_BUFFER **)(v13 + 8);
      *(_DWORD *)(v13 + 140) = 0;
      if ( v16 )
      {
        v18 = v16 + v17->CurrentMdlOffset;
        if ( v18 >= *(_DWORD *)(v17->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v17, v16, 0, 0LL);
        }
        else
        {
          v17->DataOffset += v16;
          v17->DataLength -= v16;
          v17->CurrentMdlOffset = v18;
        }
      }
      if ( v40 == 2054 )
      {
        v19 = v50;
        v11 = v49;
        v50 = (__int64 *)v13;
      }
      else
      {
        v19 = v49;
        ++v9;
        v49 = (_QWORD *)v13;
        v11 = (_QWORD *)v13;
      }
LABEL_18:
      *v19 = v13;
      goto LABEL_19;
    }
    v23 = v13;
    v24 = NetioAllocateAndReferenceCopyNetBufferListEx(v13, FlpFreeNetBufferListChain, a1, v55);
    v13 = v24;
    if ( v24 )
    {
      NetioCopyNetBufferListInformation(v24, v23);
      ++v43;
      v14 = v42;
      goto LABEL_9;
    }
    FlpLogPacketDiscard(a1, v23, 1, 1, 7, 0, -536854527);
    v11 = v49;
    v14 = v42;
LABEL_19:
    v13 = (__int64)a2;
  }
  while ( a2 );
  Count = v9;
  if ( !v8 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v8) )
  {
    v7 = v44;
    v12 = CurrentProcessorNumber;
    goto LABEL_23;
  }
  *v11 = v45;
  LOBYTE(v20) = 1;
  v25 = v44;
  v26 = (int)v44;
  *v50 = 0LL;
  FlpLogPacketDiscard(a1, v26, v20, v8, 8, 0, -536854527);
  v22 = v56;
  v27 = v25;
  if ( v25 )
  {
    v28 = v42;
    do
    {
      if ( !v56 )
      {
        v29 = FlpCompleteNdisNetBufferListChain;
        if ( v28 )
          v29 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
        NetioUpdateNetBufferListContext(v27, v29, a1);
      }
      v27 = (_QWORD *)*v27;
    }
    while ( v27 );
  }
  v21 = v55;
  NetioDereferenceNetBufferListChain(v25, v55);
LABEL_35:
  if ( v53 )
  {
    *v52 = 0LL;
    v36 = v53;
    for ( i = v53; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL);
    if ( v22 )
      NetioDereferenceNetBufferListChain(v36, v21);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v36, v21);
  }
}

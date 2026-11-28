/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0034100
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0015AA0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C00344D0 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     FlpAcceptPacket @ 0x1C01A9178 (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01A935C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01A93CC (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpUpdateSlowPathCounters @ 0x1C01A95E0 (FlpUpdateSlowPathCounters.c)
 */

void FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, ...)
{
  _QWORD *v3; // r14
  ULONG v4; // r13d
  ULONG v5; // r12d
  ULONG v6; // r15d
  ULONG CurrentProcessorNumber; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // rax
  ULONG v14; // r14d
  unsigned int v15; // r15d
  __int64 v16; // r14
  __int64 v17; // rax
  ULONG v18; // edx
  struct _NET_BUFFER *v19; // rcx
  __int64 *v20; // rcx
  unsigned __int8 v21; // r12
  bool v22; // r15
  __int64 *v23; // rax
  __int64 *v24; // rax
  _QWORD *v25; // rdi
  _QWORD *v26; // rbx
  __int64 (__fastcall *v27)(); // rdx
  int v28; // r15d
  unsigned __int16 v29; // r14
  ULONG v30; // r13d
  __int64 v31; // r8
  __int64 v32; // r9
  _QWORD *v33; // rdi
  __int64 v34; // r8
  __int64 v35; // r9
  _QWORD *v36; // rbx
  _QWORD *v37; // rdi
  _QWORD *i; // rbx
  ULONG Count; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int16 v40; // [rsp+34h] [rbp-4Dh]
  ULONG v41; // [rsp+38h] [rbp-49h]
  _QWORD *v42; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 v43; // [rsp+48h] [rbp-39h] BYREF
  __int16 v44; // [rsp+4Ch] [rbp-35h] BYREF
  _QWORD *v45; // [rsp+50h] [rbp-31h] BYREF
  __int64 v46; // [rsp+58h] [rbp-29h] BYREF
  ULONG v47; // [rsp+60h] [rbp-21h]
  __int64 *v48; // [rsp+68h] [rbp-19h]
  unsigned int v49; // [rsp+70h] [rbp-11h] BYREF
  __int64 *v50; // [rsp+78h] [rbp-9h]
  _QWORD *v51; // [rsp+80h] [rbp-1h] BYREF
  __int64 v52; // [rsp+88h] [rbp+7h] BYREF
  unsigned __int8 v53; // [rsp+E0h] [rbp+5Fh]
  bool v54; // [rsp+E8h] [rbp+67h]
  __int64 v55; // [rsp+F0h] [rbp+6Fh] BYREF
  va_list va; // [rsp+F0h] [rbp+6Fh]
  _DWORD *v57; // [rsp+F8h] [rbp+77h]
  __int64 v58; // [rsp+100h] [rbp+7Fh]
  va_list va1; // [rsp+108h] [rbp+87h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v55 = va_arg(va1, _QWORD);
  v57 = va_arg(va1, _DWORD *);
  v58 = va_arg(va1, _QWORD);
  v51 = 0LL;
  v3 = 0LL;
  v46 = 0LL;
  v4 = 0;
  v45 = 0LL;
  v5 = 0;
  Count = 0;
  v6 = 0;
  v41 = 0;
  v53 = KeGetCurrentIrql() >= 2u;
  v54 = v55 == 0;
  v40 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v11 = CurrentProcessorNumber;
  v12 = (__int64)a2;
  v47 = CurrentProcessorNumber;
  v50 = (__int64 *)&v51;
  v48 = &v46;
  v13 = &v45;
  v42 = &v45;
  if ( !a2 )
  {
LABEL_21:
    *v57 += v4;
    if ( v3 )
    {
      *v13 = 0LL;
      if ( *(_DWORD *)(a1 + 1336) )
      {
        v21 = v53;
        if ( v45 )
        {
          v28 = v58;
          v29 = v40;
          v30 = v47;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v45,
              v53,
              (unsigned int)va,
              (__int64)&Count,
              (__int64)&v42);
            v33 = v42;
            if ( v42 )
            {
              FlpUpdateSlowPathCounters(v30, v29, Count, v28, v53);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                          + 8LL)
                                                              + 64LL))(
                v33[10],
                v55,
                v53);
              ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v33[4], Count);
            }
            else
            {
              NetioDereferenceNetBufferListChain(v55, v53, v31, v32);
            }
          }
          while ( v45 );
          v6 = v41;
        }
      }
      else
      {
        if ( v40 == 2 )
        {
          if ( v53 )
          {
            if ( (v58 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 16 * v11 + 1) += v5;
            *((_QWORD *)TcpipGlobalCounters + 16 * v11 + 2) += v5;
          }
          else
          {
            if ( (v58 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v5);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v5);
          }
        }
        else if ( v40 == 23 )
        {
          if ( v53 )
          {
            if ( (v58 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 16 * v11 + 5) += v5;
            *((_QWORD *)TcpipGlobalCounters + 16 * v11 + 6) += v5;
          }
          else
          {
            if ( (v58 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v5);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v5);
          }
        }
        v21 = v53;
        (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL)
                                                         + 64LL))(
          *(_QWORD *)(a1 + 208),
          v45,
          v53);
      }
    }
    else
    {
      v21 = v53;
    }
    if ( v46 )
    {
      *v48 = 0LL;
      if ( *(_DWORD *)(a1 + 1336) )
      {
        while ( v46 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v46,
            v21,
            (unsigned int)va,
            (__int64)&Count,
            (__int64)&v42);
          v36 = v42;
          if ( v42 )
          {
            (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 504LL))(v42, v55, v21);
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v36[4], Count);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v55, v21, v34, v35);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 504LL))(
          *(_QWORD *)(a1 + 192),
          v46,
          v21);
      }
    }
    if ( v6 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v6);
    v22 = v54;
    goto LABEL_33;
  }
  v14 = v58 & 2;
  Count = v14;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v52,
                             (unsigned int)&v49,
                             (unsigned int)&v43,
                             (unsigned int)&v44,
                             a1,
                             v12)
      || (v15 = v49, (*(_DWORD *)(a1 + 220) & 0x24) != 0)
      && (*(_DWORD *)(a1 + 1016) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v52, v49, a1, v53) )
    {
      if ( !v14 )
      {
        v24 = v50;
        v50 = (__int64 *)v12;
        *v24 = v12;
      }
      goto LABEL_17;
    }
    if ( !v14 )
    {
      if ( !v54 )
        NetioInitializeNetBufferListContext(v12, 0LL, v55, a1);
      *(_DWORD *)(v12 + 136) |= 0x20000000u;
      goto LABEL_8;
    }
    v16 = v12;
    v17 = NetioAllocateAndReferenceCopyNetBufferListEx(v12, FlpFreeNetBufferListChain, a1, v53);
    v12 = v17;
    if ( v17 )
    {
      NetioCopyNetBufferListInformation(v17, v16);
      ++v41;
      v14 = Count;
LABEL_8:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v12 + 272) = *(unsigned int *)(a1 + 936);
      if ( v15 )
        *(_DWORD *)(v12 + 136) |= 0x40000000u;
      v18 = v43;
      ++v4;
      v19 = *(struct _NET_BUFFER **)(v12 + 8);
      *(_DWORD *)(v12 + 140) = 0;
      if ( v18 )
      {
        v9 = v18 + v19->CurrentMdlOffset;
        if ( (unsigned int)v9 >= *(_DWORD *)(v19->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v19, v18, 0, 0LL);
        }
        else
        {
          v19->DataOffset += v18;
          v19->DataLength -= v18;
          v19->CurrentMdlOffset = v9;
        }
      }
      if ( v44 == 2054 )
      {
        v23 = v48;
        v48 = (__int64 *)v12;
        *v23 = v12;
      }
      else
      {
        v20 = v42;
        ++v5;
        v42 = (_QWORD *)v12;
        *v20 = v12;
      }
      goto LABEL_17;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21LL,
        &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    v14 = Count;
LABEL_17:
    v12 = (__int64)a2;
  }
  while ( a2 );
  Count = v5;
  if ( !v4 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v4) )
  {
    v3 = v45;
    v6 = v41;
    v13 = v42;
    v11 = v47;
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
      *(unsigned int *)(a1 + 936));
  }
  v22 = v54;
  *v42 = v46;
  v25 = v45;
  v26 = v45;
  for ( *v48 = 0LL; v26; v26 = (_QWORD *)*v26 )
  {
    if ( !v54 )
    {
      v27 = FlpCompleteNdisNetBufferListChain;
      if ( v14 )
        v27 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
      NetioUpdateNetBufferListContext(v26, v27, a1);
    }
  }
  v21 = v53;
  NetioDereferenceNetBufferListChain(v25, v53, v9, v10);
LABEL_33:
  if ( v51 )
  {
    *v50 = 0LL;
    v37 = v51;
    for ( i = v51; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL, v9, v10);
    if ( v22 )
      NetioDereferenceNetBufferListChain(v37, v21, v9, v10);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v37, v21);
  }
}

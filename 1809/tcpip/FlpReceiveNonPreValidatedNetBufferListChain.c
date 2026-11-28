/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C009C760
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C009BA80 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C009CB70 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     FlpAcceptPacket @ 0x1C01C11BC (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C1544 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C15B8 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpUpdateSlowPathCounters @ 0x1C01C1718 (FlpUpdateSlowPathCounters.c)
 */

void FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, ...)
{
  _QWORD *v3; // r14
  ULONG v4; // r13d
  ULONG v5; // r12d
  _QWORD *v7; // r15
  ULONG v8; // ecx
  __int64 v9; // rbx
  ULONG v10; // r14d
  int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rax
  ULONG v14; // edx
  struct _NET_BUFFER *v15; // rcx
  ULONG v16; // r8d
  __int64 *v17; // rax
  unsigned __int8 v18; // r12
  bool v19; // r15
  __int64 *v20; // rax
  __int64 *v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // rbx
  __int64 (__fastcall *v24)(); // rdx
  unsigned __int16 v25; // r14
  ULONG v26; // r15d
  _QWORD *v27; // rdi
  _QWORD *v28; // rbx
  _QWORD *v29; // rdi
  _QWORD *i; // rbx
  ULONG v31; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 v32; // [rsp+54h] [rbp-4Dh]
  _QWORD *v33; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int16 v34; // [rsp+60h] [rbp-41h] BYREF
  __int16 v35; // [rsp+64h] [rbp-3Dh] BYREF
  ULONG Count; // [rsp+68h] [rbp-39h]
  _QWORD *v37; // [rsp+70h] [rbp-31h] BYREF
  __int64 v38; // [rsp+78h] [rbp-29h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+80h] [rbp-21h]
  __int64 *v40; // [rsp+88h] [rbp-19h]
  int v41; // [rsp+90h] [rbp-11h] BYREF
  __int64 *v42; // [rsp+98h] [rbp-9h]
  _QWORD *v43; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int8 v45; // [rsp+100h] [rbp+5Fh]
  bool v46; // [rsp+108h] [rbp+67h]
  __int64 v47; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va; // [rsp+110h] [rbp+6Fh]
  _DWORD *v49; // [rsp+118h] [rbp+77h]
  __int64 v50; // [rsp+120h] [rbp+7Fh]
  va_list va1; // [rsp+128h] [rbp+87h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v47 = va_arg(va1, _QWORD);
  v49 = va_arg(va1, _DWORD *);
  v50 = va_arg(va1, _QWORD);
  v43 = 0LL;
  v3 = 0LL;
  v38 = 0LL;
  v4 = 0;
  v37 = 0LL;
  v5 = 0;
  v31 = 0;
  Count = 0;
  v45 = KeGetCurrentIrql() >= 2u;
  v46 = v47 == 0;
  v32 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = &v37;
  v33 = &v37;
  v8 = CurrentProcessorNumber;
  v9 = (__int64)a2;
  v42 = (__int64 *)&v43;
  v40 = &v38;
  if ( !a2 )
  {
LABEL_21:
    *v49 += v4;
    if ( v3 )
    {
      *v7 = 0LL;
      if ( *(_DWORD *)(a1 + 1336) )
      {
        v18 = v45;
        if ( v37 )
        {
          v25 = v32;
          v26 = CurrentProcessorNumber;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v37,
              v45,
              (unsigned int)va,
              (__int64)&v31,
              (__int64)&v33);
            v27 = v33;
            if ( v33 )
            {
              FlpUpdateSlowPathCounters(v26, v25, v31, v50, v45);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 64LL))(
                v27[10],
                v47,
                v45);
              ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v27[4], v31);
            }
            else
            {
              NetioDereferenceNetBufferListChain(v47, v45);
            }
          }
          while ( v37 );
        }
      }
      else
      {
        if ( v32 == 2 )
        {
          if ( v45 )
          {
            if ( (v50 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 1) += v5;
            *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 2) += v5;
          }
          else
          {
            if ( (v50 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v5);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v5);
          }
        }
        else if ( v32 == 23 )
        {
          if ( v45 )
          {
            if ( (v50 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 5) += v5;
            *((_QWORD *)TcpipGlobalCounters + 24 * v8 + 6) += v5;
          }
          else
          {
            if ( (v50 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v5);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v5);
          }
        }
        v18 = v45;
        (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                         + 64LL))(
          *(_QWORD *)(a1 + 208),
          v37,
          v45);
      }
    }
    else
    {
      v18 = v45;
    }
    if ( v38 )
    {
      *v40 = 0LL;
      if ( *(_DWORD *)(a1 + 1336) )
      {
        while ( v38 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v38,
            v18,
            (unsigned int)va,
            (__int64)&v31,
            (__int64)&v33);
          v28 = v33;
          if ( v33 )
          {
            (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(v33, v47, v18);
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v28[4], v31);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v47, v18);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(
          *(_QWORD *)(a1 + 192),
          v38,
          v18);
      }
    }
    if ( Count )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), Count);
    v19 = v46;
    goto LABEL_33;
  }
  v10 = v50 & 2;
  v31 = v10;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v44,
                             (unsigned int)&v41,
                             (unsigned int)&v34,
                             (unsigned int)&v35,
                             a1,
                             v9) )
      goto LABEL_35;
    v11 = v41;
    if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0
      || (*(_DWORD *)(a1 + 1016) & 0x20) != 0
      || (unsigned __int8)FlpAcceptPacket(v44, v41, a1, v45, 0) )
    {
      if ( v10 )
      {
        v12 = v9;
        v13 = NetioAllocateAndReferenceCopyNetBufferListEx(v9, FlpFreeNetBufferListChain, a1, v45);
        v9 = v13;
        if ( !v13 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
            McTemplateK0qqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              1,
              *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
              *(_DWORD *)(a1 + 936),
              1,
              7,
              0);
          v10 = v31;
LABEL_42:
          v7 = v33;
          goto LABEL_17;
        }
        NetioCopyNetBufferListInformation(v13, v12);
        ++Count;
        v10 = v31;
      }
      else
      {
        if ( !v46 )
          NetioInitializeNetBufferListContext(v9, 0LL, v47, a1);
        *(_DWORD *)(v9 + 136) |= 0x20000000u;
      }
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v9 + 272) = *(unsigned int *)(a1 + 936);
      if ( v11 )
        *(_DWORD *)(v9 + 136) |= 0x40000000u;
      v14 = v34;
      ++v4;
      v15 = *(struct _NET_BUFFER **)(v9 + 8);
      *(_DWORD *)(v9 + 140) = 0;
      if ( v14 )
      {
        v16 = v14 + v15->CurrentMdlOffset;
        if ( v16 >= *(_DWORD *)(v15->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v15, v14, 0, 0LL);
        }
        else
        {
          v15->DataOffset += v14;
          v15->DataLength -= v14;
          v15->CurrentMdlOffset = v16;
        }
      }
      if ( v35 != 2054 )
      {
        v17 = v33;
        ++v5;
        v7 = (_QWORD *)v9;
        v33 = (_QWORD *)v9;
        *v17 = v9;
        goto LABEL_17;
      }
      v20 = v40;
      v40 = (__int64 *)v9;
      *v20 = v9;
      goto LABEL_42;
    }
    v7 = v33;
LABEL_35:
    if ( !v10 )
    {
      v21 = v42;
      v42 = (__int64 *)v9;
      *v21 = v9;
    }
LABEL_17:
    v9 = (__int64)a2;
  }
  while ( a2 );
  v31 = v5;
  if ( !v4 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v4) )
  {
    v3 = v37;
    v8 = CurrentProcessorNumber;
    goto LABEL_21;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      1,
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      *(_DWORD *)(a1 + 936),
      v4,
      8,
      0);
  *v7 = v38;
  v22 = v37;
  v23 = v37;
  v19 = v46;
  for ( *v40 = 0LL; v23; v23 = (_QWORD *)*v23 )
  {
    if ( !v46 )
    {
      v24 = FlpCompleteNdisNetBufferListChain;
      if ( v10 )
        v24 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
      NetioUpdateNetBufferListContext(v23, v24, a1);
    }
  }
  v18 = v45;
  NetioDereferenceNetBufferListChain(v22, v45);
LABEL_33:
  if ( v43 )
  {
    *v42 = 0LL;
    v29 = v43;
    for ( i = v43; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL);
    if ( v19 )
      NetioDereferenceNetBufferListChain(v29, v18);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v29, v18);
  }
}

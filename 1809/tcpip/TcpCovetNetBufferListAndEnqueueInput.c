/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C00422E0
 * Callers:
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpBuildMdlChain @ 0x1C00CC75C (TcpBuildMdlChain.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C013F5B4 (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6)
{
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  PSLIST_ENTRY v13; // rdi
  unsigned int v14; // r15d
  __int64 v15; // r12
  unsigned int v16; // r13d
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edx
  int v22; // eax
  char *v23; // rdx
  unsigned __int64 v24; // rcx
  int v26; // r12d
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdi
  PSLIST_ENTRY v30; // rax
  __int64 v31; // rdx
  __int64 (__fastcall *v32)(__int64, __int64, __int64, __int64); // rax
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int64 v40; // r12
  __int64 v41; // r13
  __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned int v47; // edi
  _QWORD *v48; // r14
  _QWORD *i; // rcx
  _QWORD *v50; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v52; // [rsp+28h] [rbp-48h]
  __int64 v53; // [rsp+40h] [rbp-30h] BYREF
  __int64 v54; // [rsp+48h] [rbp-28h] BYREF
  __int64 v55; // [rsp+50h] [rbp-20h] BYREF
  _SLIST_ENTRY *j; // [rsp+58h] [rbp-18h]
  __int64 v57; // [rsp+60h] [rbp-10h]
  __int64 v58; // [rsp+68h] [rbp-8h] BYREF
  __int64 v59; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v60; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v61; // [rsp+C8h] [rbp+58h] BYREF

  v59 = a1;
  v60 = 0LL;
  v61 = 0;
  v53 = 0LL;
  *a5 = 0LL;
  v8 = *(_QWORD *)(a2 + 64);
  if ( !v8
    || (v9 = *(_QWORD *)(v8 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v9 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v10 = *(_QWORD *)(v9 + 8), v58 = v10, *(_DWORD *)(v10 + 40) >= 0x20000u)
    || (v11 = *(_QWORD *)(v9 + 112), v60 = v11, !v10) )
  {
    v36 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpDelayedDeliveryNblPool,
            4032LL,
            0LL,
            0LL,
            TcpDelayedDeliveryCompletionRoutine,
            0LL);
    v37 = v36;
    if ( !v36 )
      return 3221225495LL;
    v38 = *(_DWORD *)(v36 + 136);
    if ( *(int *)(a3 + 136) < 0 )
    {
      v38 |= 0x80000000;
      *(_DWORD *)(v37 + 136) = v38;
    }
    v14 = a6;
    *(_DWORD *)(v37 + 136) = v38 | 0x10000000;
    v39 = *(_QWORD *)(a3 + 8);
    v40 = *(unsigned int *)(v39 + 24);
    v55 = *(_QWORD *)(v39 + 8);
    LODWORD(v59) = *(_DWORD *)(v39 + 16);
    v41 = *(_QWORD *)(v37 + 8);
    v60 = *(_QWORD *)(v41 + 32);
    if ( v40 > 0xFC0 )
    {
      v46 = TcpBuildMdlChain((unsigned int)(v40 - 4032), &v58, v14);
      v43 = 0LL;
      *(_QWORD *)v60 = v46;
      if ( !*(_QWORD *)v60 )
      {
        v47 = -1073741801;
        goto LABEL_67;
      }
      v42 = v58;
    }
    else
    {
      v42 = *(_QWORD *)(v41 + 8);
    }
    *(_QWORD *)(v37 + 112) = v42;
    *(_DWORD *)(v41 + 80) = 0;
    *(_DWORD *)(v41 + 40) = 0;
    v61 = 0;
    *(_DWORD *)(v41 + 16) = 0;
    *(_DWORD *)(v41 + 24) = v40;
    LOBYTE(v52) = (*(_DWORD *)(a3 + 144) & 8) != 0;
    RtlCopyMdlToMdlIndirect(&v55, &v59, &v60, &v61, v40, v52, &v53);
    if ( v53 == v40 )
    {
      v44 = v61;
      if ( !v61 )
        v44 = 4032;
      *(_DWORD *)(*(_QWORD *)(v37 + 112) + 40LL) = v44;
      v45 = *(_QWORD *)(a2 + 64);
      if ( v45 )
      {
        if ( *(_QWORD *)(v45 + 8) )
        {
          **(_QWORD **)(v45 + 16) = v37;
          goto LABEL_49;
        }
      }
      else
      {
        v48 = (_QWORD *)(a2 + 40);
        for ( i = *(_QWORD **)(a2 + 40); i; i = (_QWORD *)*i )
          v48 = i;
        v50 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
        *v48 = v50;
        if ( !v50 )
          goto LABEL_16;
        *(_QWORD *)(a2 + 64) = v50;
        *v50 = 0LL;
        v45 = *(_QWORD *)(a2 + 64);
      }
      *(_QWORD *)(v45 + 8) = v37;
LABEL_49:
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v37;
LABEL_16:
      v23 = (char *)qword_1C0207420;
      v24 = (unsigned __int64)v14 << 6;
      *(_QWORD *)a3 = 0LL;
      if ( *(_QWORD *)&v23[v24 + 40] )
        **(_QWORD **)&v23[v24 + 48] = a3;
      else
        *(_QWORD *)&v23[v24 + 40] = a3;
      *(_QWORD *)&v23[v24 + 48] = a3;
      if ( !*(_DWORD *)&v23[v24] )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v14, 0LL, v19, v20);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v14);
      }
      *a5 = v53;
      return 0LL;
    }
    v47 = -1073741823;
LABEL_67:
    LOBYTE(v43) = 1;
    NetioDereferenceNetBufferList(v37, v43);
    return v47;
  }
  v12 = *(_QWORD *)(a3 + 8);
  v13 = 0LL;
  v14 = a6;
  v15 = 0LL;
  v16 = 0;
  v17 = *(unsigned int *)(v12 + 24);
  v55 = *(_QWORD *)(v12 + 8);
  LODWORD(v59) = *(_DWORD *)(v12 + 16);
  v18 = *(_DWORD *)(v11 + 40);
  v57 = v17;
  if ( v18 >= 0xFC0 )
    goto LABEL_50;
  v61 = v18;
  v16 = v18;
  *(_DWORD *)(v11 + 40) = 4032;
  if ( !v61 )
    goto LABEL_50;
  if ( v17 + (unsigned __int64)v61 > 0xFC0 )
  {
    if ( v61 )
    {
      v26 = v17 + v61 - 4032;
      goto LABEL_24;
    }
LABEL_50:
    v26 = v17;
LABEL_24:
    v54 = 0LL;
    for ( j = (_SLIST_ENTRY *)&v54; ; j = v30 - 4 )
    {
      v27 = *((_QWORD *)TcpDelayedDeliveryMdlPool + 4);
      v28 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
      if ( v14 + 1 < *(_DWORD *)TcpDelayedDeliveryMdlPool )
        v28 = v14 + 1;
      v29 = *(_QWORD *)(v27 + 8 * v28);
      if ( !*(_BYTE *)(v29 + 112) )
        PplpLazyInitializeLookasideList(TcpDelayedDeliveryMdlPool, *(_QWORD *)(v27 + 8 * v28));
      ++*(_DWORD *)(v29 + 20);
      v30 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v29);
      if ( !v30 )
      {
        v31 = *(unsigned int *)(v29 + 44);
        v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v29 + 48);
        v33 = *(unsigned int *)(v29 + 40);
        v34 = *(unsigned int *)(v29 + 36);
        ++*(_DWORD *)(v29 + 24);
        v30 = (PSLIST_ENTRY)v32(v34, v31, v33, v29);
        if ( !v30 )
        {
          if ( v54 )
            TcpDestroyMdlChain(v54, v14);
          goto LABEL_56;
        }
      }
      v13 = v30 - 4;
      v26 -= 4032;
      j->Next = v30 - 4;
      if ( v26 <= 0 )
        break;
    }
    v15 = v54;
    if ( v54 )
    {
      v17 = v57;
      *(_QWORD *)v60 = v54;
      v35 = v60;
      if ( !v61 )
        v35 = v15;
      v60 = v35;
      goto LABEL_9;
    }
LABEL_56:
    if ( v61 )
      *(_DWORD *)(v60 + 40) = v61;
    return 3221225495LL;
  }
LABEL_9:
  RtlCopyMdlToMdlIndirect(&v55, &v59, &v60, &v61, v17, (*(_DWORD *)(a3 + 144) & 8) != 0, &v53);
  v21 = v57;
  if ( v53 == v57 )
  {
    if ( v13 )
      *(_QWORD *)(v9 + 112) = v13;
    else
      v13 = *(PSLIST_ENTRY *)(v9 + 112);
    v22 = v61;
    if ( !v61 )
      v22 = 4032;
    *((_DWORD *)&v13[2].Next + 2) = v22;
    *(_DWORD *)(v58 + 24) += v21;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v9 + 136) |= 0x80000000;
    goto LABEL_16;
  }
  if ( v13 )
  {
    if ( v16 )
      *(_DWORD *)(*(_QWORD *)(v9 + 112) + 40LL) = v16;
    TcpDestroyMdlChain(v15, v14);
    **(_QWORD **)(v9 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 112) + 40LL) = v16;
  }
  return 3221225473LL;
}

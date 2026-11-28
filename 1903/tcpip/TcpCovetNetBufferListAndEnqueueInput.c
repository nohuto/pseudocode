/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C00BE72C
 * Callers:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     TcpEnqueueTcbInput @ 0x1C00BEB10 (TcpEnqueueTcbInput.c)
 *     TcpBuildMdlChain @ 0x1C00BEB74 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1C00BFFE8 (TcpDestroyMdlChain.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
  unsigned int v14; // r14d
  __int64 v15; // r12
  unsigned int v16; // r13d
  __int64 v17; // r8
  unsigned int v18; // eax
  int v19; // edx
  int v20; // eax
  char *v21; // rdx
  unsigned __int64 v22; // rcx
  int v24; // r12d
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdi
  PSLIST_ENTRY v28; // rax
  __int64 v29; // rdx
  __int64 (__fastcall *v30)(__int64, __int64, __int64, __int64); // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // r12
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v47; // [rsp+28h] [rbp-48h]
  __int64 v48; // [rsp+40h] [rbp-30h] BYREF
  __int64 v49; // [rsp+48h] [rbp-28h] BYREF
  __int64 v50; // [rsp+50h] [rbp-20h] BYREF
  _SLIST_ENTRY *i; // [rsp+58h] [rbp-18h]
  __int64 v52; // [rsp+60h] [rbp-10h]
  __int64 v53; // [rsp+68h] [rbp-8h] BYREF
  __int64 v54; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v55; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v56; // [rsp+C8h] [rbp+58h] BYREF

  v54 = a1;
  v56 = 0;
  v48 = 0LL;
  v8 = *(_QWORD *)(a2 + 64);
  *a5 = 0LL;
  if ( !v8
    || (v9 = *(_QWORD *)(v8 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v9 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v10 = *(_QWORD *)(v9 + 8), v53 = v10, *(_DWORD *)(v10 + 40) >= 0x20000u)
    || (v11 = *(_QWORD *)(v9 + 112), v55 = v11, !v10) )
  {
    v47 = 0;
    v34 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpDelayedDeliveryNblPool, 4032LL, 0LL);
    v35 = v34;
    if ( !v34 )
      return 3221225495LL;
    v36 = *(_DWORD *)(v34 + 136);
    if ( *(int *)(a3 + 136) < 0 )
      v36 |= 0x80000000;
    v14 = a6;
    *(_DWORD *)(v35 + 136) = v36 | 0x10000000;
    v37 = *(_QWORD *)(a3 + 8);
    v38 = *(unsigned int *)(v37 + 24);
    v50 = *(_QWORD *)(v37 + 8);
    LODWORD(v54) = *(_DWORD *)(v37 + 16);
    v39 = *(_QWORD *)(v35 + 8);
    v55 = *(_QWORD *)(v39 + 32);
    if ( v38 > 0xFC0 )
    {
      v44 = TcpBuildMdlChain((unsigned int)(v38 - 4032), &v53, v14);
      v41 = 0LL;
      *(_QWORD *)v55 = v44;
      if ( !*(_QWORD *)v55 )
      {
        v45 = -1073741801;
        goto LABEL_63;
      }
      v40 = v53;
    }
    else
    {
      v40 = *(_QWORD *)(v39 + 8);
    }
    *(_QWORD *)(v35 + 112) = v40;
    *(_DWORD *)(v39 + 80) = 0;
    *(_DWORD *)(v39 + 40) = 0;
    v56 = 0;
    *(_DWORD *)(v39 + 16) = 0;
    *(_DWORD *)(v39 + 24) = v38;
    LOBYTE(v47) = (*(_DWORD *)(a3 + 144) & 8) != 0;
    RtlCopyMdlToMdlIndirect(&v50, &v54, &v55, &v56, v38, v47, &v48);
    if ( v48 == v38 )
    {
      v42 = v56;
      v43 = *(_QWORD *)(v35 + 112);
      if ( !v56 )
        v42 = 4032;
      *(_DWORD *)(v43 + 40) = v42;
      TcpEnqueueTcbInput(v43, a2, v35, v35);
      goto LABEL_16;
    }
    v45 = -1073741823;
LABEL_63:
    LOBYTE(v41) = 1;
    NetioDereferenceNetBufferList(v35, v41);
    return v45;
  }
  v12 = *(_QWORD *)(a3 + 8);
  v13 = 0LL;
  v14 = a6;
  v15 = 0LL;
  v16 = 0;
  v17 = *(unsigned int *)(v12 + 24);
  v50 = *(_QWORD *)(v12 + 8);
  LODWORD(v54) = *(_DWORD *)(v12 + 16);
  v18 = *(_DWORD *)(v11 + 40);
  v52 = v17;
  if ( v18 >= 0xFC0 )
    goto LABEL_49;
  v56 = v18;
  v16 = v18;
  *(_DWORD *)(v11 + 40) = 4032;
  if ( !v56 )
    goto LABEL_49;
  if ( v17 + (unsigned __int64)v56 > 0xFC0 )
  {
    if ( v56 )
    {
      v24 = v17 + v56 - 4032;
      goto LABEL_24;
    }
LABEL_49:
    v24 = v17;
LABEL_24:
    v49 = 0LL;
    for ( i = (_SLIST_ENTRY *)&v49; ; i = v28 - 4 )
    {
      v25 = *((_QWORD *)TcpDelayedDeliveryMdlPool + 4);
      v26 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
      if ( v14 + 1 < *(_DWORD *)TcpDelayedDeliveryMdlPool )
        v26 = v14 + 1;
      v27 = *(_QWORD *)(v25 + 8 * v26);
      if ( !*(_BYTE *)(v27 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, *(_QWORD *)(v25 + 8 * v26));
      ++*(_DWORD *)(v27 + 20);
      v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
      if ( !v28 )
      {
        v29 = *(unsigned int *)(v27 + 44);
        v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48);
        v31 = *(unsigned int *)(v27 + 40);
        v32 = *(unsigned int *)(v27 + 36);
        ++*(_DWORD *)(v27 + 24);
        v28 = (PSLIST_ENTRY)v30(v32, v29, v31, v27);
        if ( !v28 )
        {
          if ( v49 )
            TcpDestroyMdlChain(v49, v14);
          goto LABEL_52;
        }
      }
      v13 = v28 - 4;
      v24 -= 4032;
      i->Next = v28 - 4;
      if ( v24 <= 0 )
        break;
    }
    v15 = v49;
    if ( v49 )
    {
      v17 = v52;
      *(_QWORD *)v55 = v49;
      v33 = v55;
      if ( !v56 )
        v33 = v15;
      v55 = v33;
      goto LABEL_9;
    }
LABEL_52:
    if ( v56 )
      *(_DWORD *)(v55 + 40) = v56;
    return 3221225495LL;
  }
LABEL_9:
  RtlCopyMdlToMdlIndirect(&v50, &v54, &v55, &v56, v17, (*(_DWORD *)(a3 + 144) & 8) != 0, &v48);
  v19 = v52;
  if ( v48 == v52 )
  {
    if ( v13 )
      *(_QWORD *)(v9 + 112) = v13;
    else
      v13 = *(PSLIST_ENTRY *)(v9 + 112);
    v20 = v56;
    if ( !v56 )
      v20 = 4032;
    *((_DWORD *)&v13[2].Next + 2) = v20;
    *(_DWORD *)(v53 + 24) += v19;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v9 + 136) |= 0x80000000;
LABEL_16:
    v21 = (char *)qword_1C020B1A0;
    *(_QWORD *)a3 = 0LL;
    v22 = (unsigned __int64)v14 << 6;
    if ( *(_QWORD *)&v21[v22 + 40] )
      **(_QWORD **)&v21[v22 + 48] = a3;
    else
      *(_QWORD *)&v21[v22 + 40] = a3;
    *(_QWORD *)&v21[v22 + 48] = a3;
    if ( !*(_DWORD *)&v21[v22] )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(v14, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v14);
    }
    *a5 = v48;
    return 0LL;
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

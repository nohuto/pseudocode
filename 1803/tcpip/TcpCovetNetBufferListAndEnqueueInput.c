/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C008E360
 * Callers:
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpBuildMdlChain @ 0x1C008E76C (TcpBuildMdlChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C00FAEDC (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        unsigned int a6)
{
  _QWORD *v6; // r12
  __int64 v8; // rdi
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // r14
  unsigned int v15; // r13d
  __int64 v16; // r15
  unsigned int v17; // eax
  char *v18; // rax
  unsigned __int64 v19; // rdx
  __int64 v21; // rax
  __int64 v22; // r14
  PSLIST_ENTRY v23; // rax
  __int64 v24; // rdx
  __int64 (__fastcall *v25)(__int64, __int64, __int64, __int64); // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdi
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int64 v34; // r15
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *i; // rsi
  _QWORD *v44; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v46; // [rsp+28h] [rbp-48h]
  __int64 v47; // [rsp+40h] [rbp-30h] BYREF
  __int64 v48; // [rsp+48h] [rbp-28h] BYREF
  __int64 v49; // [rsp+50h] [rbp-20h] BYREF
  __int64 v50; // [rsp+58h] [rbp-18h] BYREF
  _SLIST_ENTRY *j; // [rsp+60h] [rbp-10h]
  __int64 v52; // [rsp+B0h] [rbp+40h] BYREF
  int v53; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v54; // [rsp+C8h] [rbp+58h] BYREF

  LOBYTE(v54) = a4;
  v52 = a1;
  v6 = a5;
  v8 = *(_QWORD *)(a2 + 64);
  v47 = 0LL;
  v54 = 0;
  *a5 = 0LL;
  v48 = 0LL;
  if ( !v8
    || (v10 = *(_QWORD *)(v8 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v10 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v11 = *(_QWORD *)(v10 + 8), *(_DWORD *)(v11 + 40) >= 0x20000u)
    || (v12 = *(_QWORD *)(v10 + 112), v47 = v12, !v11) )
  {
    v46 = 0;
    v30 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpDelayedDeliveryNblPool, 4032LL, 0LL, 0LL);
    v31 = v30;
    if ( v30 )
    {
      v32 = *(_DWORD *)(v30 + 136);
      if ( *(int *)(a3 + 136) < 0 )
      {
        v32 |= 0x80000000;
        *(_DWORD *)(v31 + 136) = v32;
      }
      v15 = a6;
      *(_DWORD *)(v31 + 136) = v32 | 0x10000000;
      v33 = *(_QWORD *)(a3 + 8);
      v34 = *(unsigned int *)(v33 + 24);
      v50 = *(_QWORD *)(v33 + 8);
      v53 = *(_DWORD *)(v33 + 16);
      v35 = *(_QWORD *)(v31 + 8);
      v47 = *(_QWORD *)(v35 + 32);
      if ( v34 > 0xFC0 )
      {
        v40 = TcpBuildMdlChain((unsigned int)(v34 - 4032), &v52, v15);
        v41 = v47;
        *(_QWORD *)v47 = v40;
        if ( !*(_QWORD *)v47 )
        {
          LOBYTE(v41) = 1;
          NetioDereferenceNetBufferList(v31, v41);
          return 3221225495LL;
        }
        v36 = v52;
      }
      else
      {
        v36 = *(_QWORD *)(v35 + 8);
      }
      *(_QWORD *)(v31 + 112) = v36;
      *(_DWORD *)(v35 + 80) = 0;
      *(_DWORD *)(v35 + 40) = 0;
      v54 = 0;
      *(_DWORD *)(v35 + 16) = 0;
      *(_DWORD *)(v35 + 24) = v34;
      LOBYTE(v46) = (*(_DWORD *)(a3 + 144) & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v50, &v53, &v47, &v54, v34, v46, &v48);
      if ( v48 != v34 )
      {
        LOBYTE(v37) = 1;
        NetioDereferenceNetBufferList(v31, v37);
        return 3221225473LL;
      }
      v38 = *(_QWORD *)(v31 + 112);
      if ( v54 )
        *(_DWORD *)(v38 + 40) = v54;
      else
        *(_DWORD *)(v38 + 40) = 4032;
      v39 = *(_QWORD *)(a2 + 64);
      if ( v39 )
      {
        if ( *(_QWORD *)(v39 + 8) )
          **(_QWORD **)(v39 + 16) = v31;
        else
          *(_QWORD *)(v39 + 8) = v31;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v31;
      }
      else
      {
        v42 = *(_QWORD **)(a2 + 40);
        for ( i = (_QWORD *)(a2 + 40); v42; v42 = (_QWORD *)*v42 )
          i = v42;
        v44 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
        *i = v44;
        if ( v44 )
        {
          *(_QWORD *)(a2 + 64) = v44;
          *v44 = 0LL;
          *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v31;
          *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v31;
        }
      }
      goto LABEL_16;
    }
    return 3221225495LL;
  }
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0LL;
  v15 = a6;
  v52 = 0LL;
  LODWORD(a5) = 0;
  v16 = *(unsigned int *)(v13 + 24);
  v50 = *(_QWORD *)(v13 + 8);
  v53 = *(_DWORD *)(v13 + 16);
  v17 = *(_DWORD *)(v12 + 40);
  if ( v17 >= 0xFC0 )
    goto LABEL_50;
  v54 = *(_DWORD *)(v12 + 40);
  *(_DWORD *)(v12 + 40) = 4032;
  LODWORD(a5) = v17;
  if ( !v54 )
    goto LABEL_50;
  if ( v16 + (unsigned __int64)v54 > 0xFC0 )
  {
    if ( v54 )
    {
      LODWORD(v52) = v16 + v54 - 4032;
      goto LABEL_24;
    }
LABEL_50:
    LODWORD(v52) = v16;
LABEL_24:
    v49 = 0LL;
    for ( j = (_SLIST_ENTRY *)&v49; ; j = v23 - 4 )
    {
      v21 = v15 + 1;
      if ( (unsigned int)v21 >= *(_DWORD *)TcpDelayedDeliveryMdlPool )
        v21 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
      v22 = *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v21);
      if ( !*(_BYTE *)(v22 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpDelayedDeliveryMdlPool,
          *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v21));
      ++*(_DWORD *)(v22 + 20);
      v23 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v22);
      if ( !v23 )
      {
        v24 = *(unsigned int *)(v22 + 44);
        v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v22 + 48);
        v26 = *(unsigned int *)(v22 + 40);
        v27 = *(unsigned int *)(v22 + 36);
        ++*(_DWORD *)(v22 + 24);
        v23 = (PSLIST_ENTRY)v25(v27, v24, v26, v22);
        if ( !v23 )
        {
          if ( v49 )
            TcpDestroyMdlChain(v49, v15);
          goto LABEL_56;
        }
      }
      v14 = v23 - 4;
      LODWORD(v52) = v52 - 4032;
      v28 = v52;
      j->Next = v23 - 4;
      if ( v28 <= 0 )
        break;
    }
    v29 = v49;
    v52 = v49;
    if ( v49 )
    {
      *(_QWORD *)v47 = v49;
      if ( !v54 )
        v47 = v29;
      goto LABEL_9;
    }
LABEL_56:
    if ( v54 )
      *(_DWORD *)(v47 + 40) = v54;
    return 3221225495LL;
  }
LABEL_9:
  RtlCopyMdlToMdlIndirect(&v50, &v53, &v47, &v54, v16, (*(_DWORD *)(a3 + 144) & 8) != 0, &v48);
  if ( v48 == v16 )
  {
    if ( v14 )
      *(_QWORD *)(v10 + 112) = v14;
    else
      v14 = *(PSLIST_ENTRY *)(v10 + 112);
    if ( v54 )
      *((_DWORD *)&v14[2].Next + 2) = v54;
    else
      *((_DWORD *)&v14[2].Next + 2) = 4032;
    *(_DWORD *)(v11 + 24) += v16;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v10 + 136) |= 0x80000000;
LABEL_16:
    v18 = (char *)qword_1C01ECB90;
    v19 = (unsigned __int64)v15 << 6;
    *(_QWORD *)a3 = 0LL;
    if ( *(_QWORD *)&v18[v19 + 40] )
      **(_QWORD **)&v18[v19 + 48] = a3;
    else
      *(_QWORD *)&v18[v19 + 40] = a3;
    *(_QWORD *)&v18[v19 + 48] = a3;
    if ( !*(_DWORD *)&v18[v19] )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(v15, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v15);
    }
    *v6 = v48;
    return 0LL;
  }
  if ( v14 )
  {
    if ( (_DWORD)a5 )
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = (_DWORD)a5;
    TcpDestroyMdlChain(v52, v15);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = (_DWORD)a5;
  }
  return 3221225473LL;
}

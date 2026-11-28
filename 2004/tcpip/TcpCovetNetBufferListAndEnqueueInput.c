/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C0097AA0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 *     TcpBuildMdlChain @ 0x1C0097DFC (TcpBuildMdlChain.c)
 *     TcpEnqueueTcbInput @ 0x1C0097ECC (TcpEnqueueTcbInput.c)
 *     TcpDestroyMdlChain @ 0x1C0097F98 (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r13d
  __int64 v14; // r14
  __int64 v15; // r15
  unsigned int v16; // edi
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // edx
  int v23; // eax
  char *v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int64 v31; // r15
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // ebx
  int v39; // [rsp+28h] [rbp-38h]
  __int64 v40; // [rsp+40h] [rbp-20h] BYREF
  __int64 v41; // [rsp+48h] [rbp-18h] BYREF
  __int64 v42; // [rsp+50h] [rbp-10h] BYREF
  __int64 v43; // [rsp+58h] [rbp-8h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v45; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v46; // [rsp+B8h] [rbp+58h] BYREF

  LOBYTE(v46) = a4;
  v45 = a2;
  v44 = a1;
  v6 = *(_QWORD *)(a2 + 64);
  v46 = 0;
  v8 = a2;
  v40 = 0LL;
  *a5 = 0LL;
  if ( !v6
    || (v9 = *(_QWORD *)(v6 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v9 + 80) != TcpDelayedDeliveryCompletionRoutine )
  {
LABEL_25:
    v27 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpDelayedDeliveryNblPool,
            4032LL,
            0LL,
            0LL,
            TcpDelayedDeliveryCompletionRoutine,
            0LL);
    v28 = v27;
    if ( !v27 )
      return 3221225495LL;
    v29 = *(_DWORD *)(v27 + 136);
    if ( *(int *)(a3 + 136) < 0 )
      v29 |= 0x80000000;
    v13 = a6;
    *(_DWORD *)(v28 + 136) = v29 | 0x10000000;
    v30 = *(_QWORD *)(a3 + 8);
    v31 = *(unsigned int *)(v30 + 24);
    v41 = *(_QWORD *)(v30 + 8);
    LODWORD(v45) = *(_DWORD *)(v30 + 16);
    v32 = *(_QWORD *)(v28 + 8);
    v44 = *(_QWORD *)(v32 + 32);
    if ( v31 > 0xFC0 )
    {
      v43 = 0LL;
      v37 = TcpBuildMdlChain((unsigned int)(v31 - 4032), &v43, v13);
      v34 = 0LL;
      *(_QWORD *)v44 = v37;
      if ( !*(_QWORD *)v44 )
      {
        v38 = -1073741801;
        goto LABEL_50;
      }
      v33 = v43;
    }
    else
    {
      v33 = *(_QWORD *)(v32 + 8);
    }
    *(_QWORD *)(v28 + 112) = v33;
    *(_DWORD *)(v32 + 80) = 0;
    *(_DWORD *)(v32 + 40) = 0;
    *(_DWORD *)(v32 + 16) = 0;
    *(_DWORD *)(v32 + 24) = v31;
    LOBYTE(v39) = (*(_DWORD *)(a3 + 144) & 8) != 0;
    RtlCopyMdlToMdlIndirect(&v41, &v45, &v44, &v46, v31, v39, &v40);
    if ( v40 == v31 )
    {
      v35 = v46;
      v36 = *(_QWORD *)(v28 + 112);
      if ( !v46 )
        v35 = 4032;
      *(_DWORD *)(v36 + 40) = v35;
      TcpEnqueueTcbInput(v36, v8, v28, v28);
      goto LABEL_22;
    }
    v38 = -1073741823;
LABEL_50:
    LOBYTE(v34) = 1;
    NetioDereferenceNetBufferList(v28, v34);
    return v38;
  }
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)(v10 + 40) >= 0x20000u || (v11 = *(_QWORD *)(v9 + 112), v44 = v11, !v10) )
  {
    v8 = v45;
    goto LABEL_25;
  }
  v12 = *(_QWORD *)(a3 + 8);
  v13 = a6;
  v14 = 0LL;
  v42 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = *(unsigned int *)(v12 + 24);
  v41 = *(_QWORD *)(v12 + 8);
  LODWORD(v45) = *(_DWORD *)(v12 + 16);
  v18 = *(_DWORD *)(v11 + 40);
  v43 = v17;
  if ( v18 >= 0xFC0 )
    goto LABEL_37;
  v46 = v18;
  v16 = v18;
  *(_DWORD *)(v11 + 40) = 4032;
  if ( !v46 )
    goto LABEL_37;
  if ( v17 + (unsigned __int64)v46 <= 0xFC0 )
    goto LABEL_15;
  if ( v46 )
    v19 = (unsigned int)v17 + v46 - 4032;
  else
LABEL_37:
    v19 = (unsigned int)v17;
  v20 = TcpBuildMdlChain(v19, &v42, v13);
  v15 = v20;
  if ( !v20 )
  {
    if ( v46 )
      *(_DWORD *)(v44 + 40) = v46;
    return 3221225495LL;
  }
  v17 = v43;
  *(_QWORD *)v44 = v20;
  v21 = v44;
  v14 = v42;
  if ( !v46 )
    v21 = v15;
  v44 = v21;
LABEL_15:
  RtlCopyMdlToMdlIndirect(&v41, &v45, &v44, &v46, v17, (*(_DWORD *)(a3 + 144) & 8) != 0, &v40);
  v22 = v43;
  if ( v40 == v43 )
  {
    if ( v14 )
      *(_QWORD *)(v9 + 112) = v14;
    v23 = v46;
    if ( !v46 )
      v23 = 4032;
    *(_DWORD *)(*(_QWORD *)(v9 + 112) + 40LL) = v23;
    *(_DWORD *)(v10 + 24) += v22;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v9 + 136) |= 0x80000000;
LABEL_22:
    v24 = (char *)qword_1C0209B48;
    *(_QWORD *)a3 = 0LL;
    v25 = (unsigned __int64)v13 << 6;
    if ( *(_QWORD *)&v24[v25 + 40] )
      **(_QWORD **)&v24[v25 + 48] = a3;
    else
      *(_QWORD *)&v24[v25 + 40] = a3;
    *(_QWORD *)&v24[v25 + 48] = a3;
    TcpScheduleFlushDelay(v13);
    *a5 = v40;
    return 0LL;
  }
  if ( v14 )
  {
    if ( v16 )
      *(_DWORD *)(*(_QWORD *)(v9 + 112) + 40LL) = v16;
    TcpDestroyMdlChain(v15, v13);
    **(_QWORD **)(v9 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 112) + 40LL) = v16;
  }
  return 3221225473LL;
}

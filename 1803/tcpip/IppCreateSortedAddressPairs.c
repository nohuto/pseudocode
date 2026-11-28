/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C00419C0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016B070 (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C016B254 (IppDetermineSiteLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C016B2E0 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        _DWORD *a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  unsigned __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // r13
  unsigned int i; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // edi
  char v14; // r15
  char v15; // dl
  unsigned int v16; // r8d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v17; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v18; // ebx
  _DWORD *v19; // r8
  __int64 v20; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v21; // rdx
  unsigned int v22; // r12d
  __int64 v23; // rcx
  bool v24; // zf
  _DWORD *v25; // r12
  __int64 v26; // r15
  size_t v27; // rbx
  unsigned __int64 v28; // rcx
  char *v29; // r14
  __int64 v30; // rbx
  int v31; // r13d
  __int64 v32; // r8
  size_t v33; // rdi
  int v34; // r14d
  PVOID v35; // rax
  void *v36; // rbx
  PVOID v37; // r15
  _QWORD *v38; // rcx
  _OWORD *v39; // rdx
  __int64 *v40; // r8
  size_t v41; // r9
  __int64 v42; // rax
  __int128 v43; // xmm0
  __int64 *v44; // rcx
  _QWORD *v45; // rdx
  __int64 v46; // rax
  char v48; // cl
  char v49; // al
  unsigned int v50; // [rsp+40h] [rbp-78h]
  int v51; // [rsp+44h] [rbp-74h] BYREF
  size_t NumOfElements; // [rsp+48h] [rbp-70h]
  PVOID P; // [rsp+50h] [rbp-68h]
  PVOID PoolWithTag; // [rsp+58h] [rbp-60h]
  PVOID Context; // [rsp+60h] [rbp-58h] BYREF
  _DWORD *v56; // [rsp+68h] [rbp-50h]
  int v57; // [rsp+C0h] [rbp+8h]

  v57 = a1;
  v7 = 0;
  P = 0LL;
  Context = 0LL;
  v51 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a5, 0x73617049u)) == 0LL )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"source address list for sorting (IPNG)");
    return 3221225626LL;
  }
  v9 = 8LL * a5;
  if ( v9 > 0xFFFFFFFF
    || (v10 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v9, 0x73617049u), v56 = v10, (v11 = v10) == 0LL) )
  {
    v7 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"address pair indices for sorting (IPNG)");
    goto LABEL_73;
  }
  for ( i = 0; i < a5; ++i )
  {
    v10[1] = i;
    *v10 = -1;
    v10 += 2;
  }
  v13 = scopeid_unspecified.0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = a4 + 2;
  do
  {
    if ( *(_BYTE *)v17 == 0xFE )
    {
      v48 = *((_BYTE *)v17 + 1) & 0xC0;
      if ( v48 == -64 )
      {
        if ( !*(_DWORD *)&v17[4] )
          v15 = 1;
      }
      else if ( v48 == (char)0x80 && !*(_DWORD *)&v17[4] )
      {
        v14 = 1;
      }
    }
    if ( v15 && v14 )
      break;
    ++v16;
    v17 += 7;
  }
  while ( v16 < a5 );
  v18 = scopeid_unspecified.0;
  if ( v15 )
    v18 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineSiteLocalScopeId(
                                                                                            a1,
                                                                                            a5);
  if ( v14 )
    v13 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4);
  v19 = v11 + 1;
  v20 = a5;
  v21 = a4 + 6;
  v22 = 0;
  do
  {
    if ( *(_DWORD *)v21 || v21[-4] != 0xFE )
      goto LABEL_21;
    v49 = *((_BYTE *)&v21[-4] + 1) & 0xC0;
    if ( v49 == (char)0x80 )
    {
      if ( v13 )
      {
        *v21 = v13;
LABEL_21:
        v23 = v22++;
        v11[2 * v23 + 1] = *v19;
      }
    }
    else
    {
      if ( v49 != -64 )
        goto LABEL_21;
      if ( v18 )
      {
        *v21 = v18;
        goto LABEL_21;
      }
    }
    v21 += 7;
    v19 += 2;
    --v20;
  }
  while ( v20 );
  v50 = v22;
  v24 = v22 == 0;
  v25 = v11 + 1;
  if ( v24 )
  {
LABEL_69:
    ExFreePoolWithTag(v11, 0);
LABEL_73:
    ExFreePoolWithTag(PoolWithTag, 0);
    return v7;
  }
  v26 = v50;
  v27 = 0xFFFFFFFFLL;
  NumOfElements = v50;
  v28 = 36LL * v50;
  if ( v28 > 0xFFFFFFFF )
  {
    v29 = 0LL;
  }
  else
  {
    v27 = (unsigned int)v28;
    v29 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v28, 0x73617049u);
    P = v29;
  }
  if ( !v29 )
  {
    v7 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"sort information (IPNG)");
    goto LABEL_69;
  }
  memset(v29, 0, v27);
  if ( !v50 )
    goto LABEL_68;
  v30 = (__int64)v11;
  v31 = (int)PoolWithTag;
  do
  {
    IppEvaluateSortInformation(
      v57,
      (unsigned int)&Context,
      (_DWORD)a4 + 28 * *v25,
      v31,
      (__int64)&v51,
      v30,
      (__int64)v29);
    v29 += 36;
    v25 += 2;
    v30 += 8LL;
    --v26;
  }
  while ( v26 );
  v7 = 0;
  v33 = NumOfElements;
  v11 = v56;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v34 = v51;
  if ( !v51 )
  {
LABEL_68:
    ExFreePoolWithTag(P, 0);
    goto LABEL_69;
  }
  if ( 44 * v33 > 0xFFFFFFFF
    || (v35 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(44 * v33), 0x73617049u), (v36 = v35) == 0LL) )
  {
    v7 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v32, L"qsort array (IPNG)");
    goto LABEL_68;
  }
  v37 = P;
  v38 = v35;
  v39 = P;
  v40 = (__int64 *)v11;
  v41 = v33;
  do
  {
    v42 = *v40++;
    *v38 = v42;
    v38 = (_QWORD *)((char *)v38 + 44);
    v43 = *v39;
    v39 = (_OWORD *)((char *)v39 + 36);
    *(_OWORD *)((char *)v38 - 36) = v43;
    *(_OWORD *)((char *)v38 - 20) = *(_OWORD *)((char *)v39 - 20);
    *((_DWORD *)v38 - 1) = *((_DWORD *)v39 - 1);
    --v41;
  }
  while ( v41 );
  qsort(v36, v33, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
  v44 = (__int64 *)v36;
  v45 = v11;
  do
  {
    v46 = *v44;
    v44 = (__int64 *)((char *)v44 + 44);
    *v45++ = v46;
    --v33;
  }
  while ( v33 );
  if ( (dword_1C01E9F14 & 0x200) != 0 )
    IppTraceSortedAddressPairs((_DWORD)PoolWithTag, (_DWORD)a4, (_DWORD)v36, (_DWORD)v11, v50, 0);
  ExFreePoolWithTag(v36, 0);
  ExFreePoolWithTag(v37, 0);
  *a2 = PoolWithTag;
  *a3 = v34;
  *a6 = v11;
  *a7 = v50;
  return 0LL;
}

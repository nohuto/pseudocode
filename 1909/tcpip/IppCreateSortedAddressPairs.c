/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C006FBD4
 * Callers:
 *     IppSortDestinationAddresses @ 0x1C006FA14 (IppSortDestinationAddresses.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0194C00 (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C0194DCC (IppDetermineSiteLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C0194E58 (IppTraceSortedAddressPairs.c)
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
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v15; // r9
  char v16; // dl
  unsigned int v17; // r8d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v18; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // ebx
  _DWORD *v20; // r8
  __int64 v21; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v22; // rdx
  unsigned int v23; // r12d
  __int64 v24; // rcx
  bool v25; // zf
  _DWORD *v26; // r12
  unsigned __int64 v27; // rax
  size_t v28; // rbx
  PVOID v29; // r15
  __int64 v30; // r14
  __int64 v31; // r15
  __int64 v32; // rbx
  int v33; // r13d
  size_t v34; // rdi
  int v35; // r14d
  PVOID v36; // rax
  void *v37; // rbx
  PVOID v38; // r15
  _QWORD *v39; // rcx
  _OWORD *v40; // rdx
  __int64 *v41; // r8
  size_t v42; // r9
  __int64 v43; // rax
  __int128 v44; // xmm0
  __int64 *v45; // rcx
  _QWORD *v46; // rdx
  __int64 v47; // rax
  char v49; // cl
  char v50; // al
  unsigned int v51; // [rsp+40h] [rbp-78h]
  int v52; // [rsp+44h] [rbp-74h] BYREF
  size_t NumOfElements; // [rsp+48h] [rbp-70h]
  PVOID P; // [rsp+50h] [rbp-68h]
  PVOID PoolWithTag; // [rsp+58h] [rbp-60h]
  PVOID Context; // [rsp+60h] [rbp-58h] BYREF
  _DWORD *v57; // [rsp+68h] [rbp-50h]
  int v58; // [rsp+C0h] [rbp+8h]

  v58 = a1;
  v7 = 0;
  P = 0LL;
  Context = 0LL;
  v52 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a5, 0x73617049u)) == 0LL )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  v9 = 8LL * a5;
  if ( v9 > 0xFFFFFFFF
    || (v10 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v9, 0x73617049u), v57 = v10, (v11 = v10) == 0LL) )
  {
    v7 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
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
  v15 = a4;
  v16 = 0;
  v17 = 0;
  v18 = a4 + 2;
  do
  {
    if ( *(_BYTE *)v18 == 0xFE )
    {
      v49 = *((_BYTE *)v18 + 1) & 0xC0;
      if ( v49 == -64 )
      {
        if ( !*(_DWORD *)&v18[4] )
          v16 = 1;
      }
      else if ( v49 == (char)0x80 && !*(_DWORD *)&v18[4] )
      {
        v14 = 1;
      }
    }
    if ( v16 && v14 )
      break;
    ++v17;
    v18 += 7;
  }
  while ( v17 < a5 );
  v19 = scopeid_unspecified.0;
  if ( v16 )
    v19 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineSiteLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4);
  if ( v14 )
    v13 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4,
                                                                                            v15);
  v20 = v11 + 1;
  v21 = a5;
  v22 = a4 + 6;
  v23 = 0;
  do
  {
    if ( *(_DWORD *)v22 || v22[-4] != 0xFE )
      goto LABEL_21;
    v50 = *((_BYTE *)&v22[-4] + 1) & 0xC0;
    if ( v50 == (char)0x80 )
    {
      if ( v13 )
      {
        *v22 = v13;
LABEL_21:
        v24 = v23++;
        v11[2 * v24 + 1] = *v20;
      }
    }
    else
    {
      if ( v50 != -64 )
        goto LABEL_21;
      if ( v19 )
      {
        *v22 = v19;
        goto LABEL_21;
      }
    }
    v22 += 7;
    v20 += 2;
    --v21;
  }
  while ( v21 );
  v51 = v23;
  v25 = v23 == 0;
  v26 = v11 + 1;
  if ( v25 )
  {
LABEL_69:
    ExFreePoolWithTag(v11, 0);
LABEL_73:
    ExFreePoolWithTag(PoolWithTag, 0);
    return v7;
  }
  NumOfElements = v51;
  v27 = 36LL * v51;
  if ( v27 > 0xFFFFFFFF )
  {
    v28 = 0xFFFFFFFFLL;
    v29 = 0LL;
  }
  else
  {
    v28 = (unsigned int)v27;
    v29 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v27, 0x73617049u);
    P = v29;
  }
  if ( !v29 )
  {
    v7 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_69;
  }
  memset(v29, 0, v28);
  if ( !v51 )
    goto LABEL_68;
  v30 = (__int64)v29;
  v31 = v51;
  v32 = (__int64)v11;
  v33 = (int)PoolWithTag;
  do
  {
    IppEvaluateSortInformation(v58, (unsigned int)&Context, (_DWORD)a4 + 28 * *v26, v33, (__int64)&v52, v32, v30);
    v30 += 36LL;
    v26 += 2;
    v32 += 8LL;
    --v31;
  }
  while ( v31 );
  v7 = 0;
  v34 = NumOfElements;
  v11 = v57;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v35 = v52;
  if ( !v52 )
  {
LABEL_68:
    ExFreePoolWithTag(P, 0);
    goto LABEL_69;
  }
  if ( 44 * v34 > 0xFFFFFFFF
    || (v36 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(44 * v34), 0x73617049u), (v37 = v36) == 0LL) )
  {
    v7 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_68;
  }
  v38 = P;
  v39 = v36;
  v40 = P;
  v41 = (__int64 *)v11;
  v42 = v34;
  do
  {
    v43 = *v41++;
    *v39 = v43;
    v39 = (_QWORD *)((char *)v39 + 44);
    v44 = *v40;
    v40 = (_OWORD *)((char *)v40 + 36);
    *(_OWORD *)((char *)v39 - 36) = v44;
    *(_OWORD *)((char *)v39 - 20) = *(_OWORD *)((char *)v40 - 20);
    *((_DWORD *)v39 - 1) = *((_DWORD *)v40 - 1);
    --v42;
  }
  while ( v42 );
  qsort(v37, v34, 0x2CuLL, (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
  v45 = (__int64 *)v37;
  v46 = v11;
  do
  {
    v47 = *v45;
    v45 = (__int64 *)((char *)v45 + 44);
    *v46++ = v47;
    --v34;
  }
  while ( v34 );
  if ( (byte_1C020ACB5 & 2) != 0 )
    IppTraceSortedAddressPairs((_DWORD)PoolWithTag, (_DWORD)a4, (_DWORD)v37, (_DWORD)v11, v51, 0);
  ExFreePoolWithTag(v37, 0);
  ExFreePoolWithTag(v38, 0);
  *a2 = PoolWithTag;
  *a3 = v35;
  *a6 = v11;
  *a7 = v51;
  return 0LL;
}

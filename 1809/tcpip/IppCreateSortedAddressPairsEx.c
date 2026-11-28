/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C0044E0C
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C0044A60 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IppSortAddressPairsForShortConnections @ 0x1C00454D8 (IppSortAddressPairsForShortConnections.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0045640 (IppGetAllUnicastAddressesOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0193AFC (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C0193CC8 (IppDetermineSiteLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C0193DCC (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        int *a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  volatile signed __int32 *v9; // r14
  int ThreadObjectCompartmentId; // edi
  KIRQL v11; // bl
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // ebx
  char v15; // dl
  char v16; // si
  unsigned int v17; // edi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v18; // rax
  char v19; // cl
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v20; // edi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v21; // rax
  __int64 v22; // rdx
  signed int AllUnicastAddressesOnHost; // ebx
  __int64 v24; // rdi
  unsigned __int64 v25; // rax
  unsigned int v26; // edx
  __int64 v27; // rax
  size_t v28; // rsi
  PVOID PoolWithTag; // rax
  unsigned int v30; // esi
  int v31; // r15d
  void *v32; // r13
  unsigned int v33; // r15d
  int v34; // r12d
  unsigned __int64 v35; // rsi
  PVOID v36; // rax
  _DWORD *v37; // rdi
  unsigned __int64 j; // rcx
  _QWORD *v39; // r11
  _QWORD *v40; // r10
  _DWORD *v41; // r12
  __int64 v42; // r13
  __int64 v43; // rsi
  _DWORD *v44; // r15
  __int64 v45; // rax
  int v46; // ecx
  _QWORD *v47; // rcx
  unsigned int v48; // edx
  __int64 v49; // r9
  __int64 v50; // rdi
  unsigned int v51; // r8d
  int v52; // edx
  int v53; // ecx
  int v54; // r13d
  int v55; // edi
  const IN6_ADDR **v56; // rax
  const IN6_ADDR *v57; // rdi
  UCHAR v58; // r8
  const IN6_ADDR *v59; // rcx
  int v60; // ecx
  unsigned int k; // esi
  _DWORD *v62; // rdi
  _QWORD *v63; // rax
  __int64 v65; // rcx
  char v66; // r8
  char v67; // cl
  __int64 v68; // rdx
  unsigned int NumOfElements; // [rsp+40h] [rbp-89h] BYREF
  int NumOfElements_4; // [rsp+44h] [rbp-85h]
  _QWORD *v71; // [rsp+48h] [rbp-81h] BYREF
  _QWORD **v72; // [rsp+50h] [rbp-79h]
  void *Base; // [rsp+58h] [rbp-71h]
  unsigned int v74; // [rsp+60h] [rbp-69h] BYREF
  signed int v75; // [rsp+64h] [rbp-65h]
  __int64 v76; // [rsp+68h] [rbp-61h]
  PVOID P; // [rsp+70h] [rbp-59h]
  __int64 v78; // [rsp+78h] [rbp-51h]
  __int64 v79; // [rsp+80h] [rbp-49h]
  _DWORD *v80; // [rsp+88h] [rbp-41h]
  unsigned int *v81; // [rsp+90h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-31h] BYREF
  __m128i v83; // [rsp+B0h] [rbp-19h] BYREF

  v76 = a7;
  v79 = a3;
  v72 = &v71;
  *a8 = 0;
  v9 = 0LL;
  v71 = &v71;
  v80 = a4;
  NumOfElements_4 = a2;
  v78 = (__int64)a5;
  v81 = a8;
  v74 = 0;
  Base = 0LL;
  NumOfElements = 0;
  P = 0LL;
  *a4 = 0;
  if ( !a6 )
    goto LABEL_73;
  ThreadObjectCompartmentId = *a1;
  if ( !*a1 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v11 = KfRaiseIrql(2u);
  _InterlockedAdd(&dword_1C01FD858, 1u);
  if ( !KeTestSpinLock(&qword_1C01FD850) )
  {
    _InterlockedDecrement(&dword_1C01FD858);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &LockHandle);
    _InterlockedAdd(&dword_1C01FD858, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
  for ( i = *v12; i != v12; i = (_QWORD *)*i )
  {
    v9 = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedAdd(v9 + 8, 1u);
      goto LABEL_10;
    }
  }
  v9 = 0LL;
LABEL_10:
  _InterlockedDecrement(&dword_1C01FD858);
  KeLowerIrql(v11);
  v14 = scopeid_unspecified.0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = a5 + 2;
  do
  {
    if ( *(_BYTE *)v18 == 0xFE )
    {
      v19 = *((_BYTE *)v18 + 1) & 0xC0;
      if ( v19 == -64 )
      {
        if ( !*(_DWORD *)&v18[4] )
          v15 = 1;
      }
      else if ( v19 == (char)0x80 && !*(_DWORD *)&v18[4] )
      {
        v16 = 1;
      }
    }
    if ( v15 && v16 )
      break;
    ++v17;
    v18 += 7;
  }
  while ( v17 < a6 );
  v20 = scopeid_unspecified.0;
  if ( v15 )
    v20 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineSiteLocalScopeId(
                                                                                            a1,
                                                                                            a6,
                                                                                            a5);
  if ( v16 )
    v14 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            a1,
                                                                                            a6,
                                                                                            a5);
  v21 = a5 + 6;
  v22 = a6;
  do
  {
    if ( !*(_DWORD *)v21 && v21[-4] == 0xFE )
    {
      v67 = *((_BYTE *)&v21[-4] + 1) & 0xC0;
      if ( v67 == (char)0x80 )
      {
        if ( v14 )
          *v21 = v14;
      }
      else if ( v67 == -64 && *(_DWORD *)&v20 )
      {
        *v21 = v20;
      }
    }
    v21 += 7;
    --v22;
  }
  while ( v22 );
  AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, v9, &v71, &v74);
  if ( AllUnicastAddressesOnHost < 0 )
    goto LABEL_89;
  v24 = v74;
  if ( !v74 )
  {
LABEL_73:
    AllUnicastAddressesOnHost = 0;
    goto LABEL_89;
  }
  v25 = v74 * (unsigned __int64)a6;
  v26 = -1;
  if ( v25 <= 0xFFFFFFFF )
    v26 = v25;
  AllUnicastAddressesOnHost = v25 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v75 = AllUnicastAddressesOnHost;
  if ( v25 <= 0xFFFFFFFF )
  {
    v27 = v26;
    v26 = -1;
    if ( (unsigned __int64)(44 * v27) <= 0xFFFFFFFF )
      v26 = 44 * v27;
    AllUnicastAddressesOnHost = (unsigned __int64)(44 * v27) > 0xFFFFFFFF ? 0xC0000095 : 0;
    v75 = AllUnicastAddressesOnHost;
  }
  v28 = v26;
  if ( AllUnicastAddressesOnHost < 0 )
  {
    PoolWithTag = 0LL;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x73617049u);
    Base = PoolWithTag;
  }
  if ( !PoolWithTag )
  {
    AllUnicastAddressesOnHost = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      goto LABEL_89;
LABEL_125:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_89;
  }
  memset(PoolWithTag, 0, v28);
  v30 = 0;
  v31 = (int)a5;
  v32 = Base;
  do
  {
    IppEvaluateSortInformationEx(
      (_DWORD)a1,
      (_DWORD)v9,
      v31,
      v30++,
      (__int64)&v71,
      v24,
      (__int64)v32,
      (__int64)&NumOfElements);
    v31 += 28;
  }
  while ( v30 < a6 );
  v33 = NumOfElements;
  if ( !NumOfElements )
    goto LABEL_73;
  v34 = (int)v32;
  qsort(v32, NumOfElements, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
  if ( v33 > 0x1F4 )
    v33 = 500;
  v35 = 4 * v24;
  NumOfElements = v33;
  v36 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v24, 0x73617049u);
  P = v36;
  if ( !v36 )
  {
    AllUnicastAddressesOnHost = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      goto LABEL_89;
    goto LABEL_125;
  }
  if ( (_DWORD)v24 )
  {
    v37 = v36;
    for ( j = v35 >> 2; j; --j )
      *v37++ = 500;
  }
  if ( v33 )
  {
    v39 = (_QWORD *)v76;
    v40 = v32;
    v41 = v80;
    v42 = v79;
    v43 = v33;
    v44 = P;
    while ( 1 )
    {
      *v39 = *v40;
      v45 = *(unsigned int *)v40;
      v46 = v44[v45];
      if ( v46 != 500 )
      {
        *(_DWORD *)v39 = v46;
        *(_DWORD *)v40 = v46;
        goto LABEL_66;
      }
      v47 = v71;
      while ( 1 )
      {
        if ( v47 == &v71 )
        {
          v68 = 0LL;
          goto LABEL_55;
        }
        v48 = *((_DWORD *)v47 + 4);
        if ( v48 > (unsigned int)v45 )
          break;
        v47 = (_QWORD *)*v47;
        v45 = (unsigned int)v45 - v48;
      }
      v68 = v47[v45 + 3];
LABEL_55:
      v49 = v42 + 28LL * (unsigned int)*v41;
      *(_WORD *)v49 = 23;
      v50 = **(_QWORD **)(v68 + 16);
      if ( *(char **)(**(_QWORD **)(v68 + 8) + 40LL) != &Ipv4Global )
      {
        *(_OWORD *)(v49 + 8) = *(_OWORD *)v50;
        *(_DWORD *)(v49 + 24) = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 8LL);
        v56 = *(const IN6_ADDR ***)(v68 + 16);
        v57 = *v56;
        v58 = (*v56)->u.Byte[0];
        if ( v58 == 0xFF )
        {
          v60 = v57->u.Byte[1] & 0xF;
        }
        else
        {
          v59 = *v56;
          if ( ((unsigned __int8)v57 & 1) != 0 )
          {
            v59 = (const IN6_ADDR *)&v83;
            v83 = *(__m128i *)v57;
            v58 = _mm_cvtsi128_si32(v83);
          }
          if ( v58 == 0xFE && (v59->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v59) )
          {
            v60 = 2;
          }
          else if ( v66 == -2 && (*(_BYTE *)(v65 + 1) & 0xC0) == 0xC0 )
          {
            v60 = 5;
          }
          else
          {
            v60 = 14;
          }
        }
        if ( !v57->u.Word[0]
          && !v57->u.Word[1]
          && !v57->u.Word[2]
          && !v57->u.Word[3]
          && !v57->u.Word[4]
          && !v57->u.Word[5]
          && !v57->u.Word[6]
          && v57->u.Word[7] == 256
          || v60 == 14 )
        {
          *(_DWORD *)(v49 + 24) = 0;
        }
        if ( *(_DWORD *)(v49 + 24) >> 28 == v60 )
          *(_DWORD *)(v49 + 24) &= 0xFFFFFFFu;
        goto LABEL_65;
      }
      *(IN6_ADDR *)(v49 + 8) = in6addr_v4mappedprefix;
      *(_BYTE *)(v49 + 20) = *(_BYTE *)v50;
      *(_BYTE *)(v49 + 21) = *(_BYTE *)(v50 + 1);
      *(_BYTE *)(v49 + 22) = *(_BYTE *)(v50 + 2);
      *(_BYTE *)(v49 + 23) = *(_BYTE *)(v50 + 3);
      v51 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 8LL);
      *(_DWORD *)(v49 + 24) = v51;
      v52 = ***(_DWORD ***)(v68 + 16);
      if ( v52 == -1 )
        goto LABEL_103;
      if ( (v52 & 0xF0) != 0xE0 )
        break;
      if ( (v52 & 0xFFFFFF) == 0xE0 )
        goto LABEL_103;
      if ( (_WORD)v52 == 0xFFEF )
      {
        v53 = 4;
      }
      else
      {
        v53 = 5;
        if ( (_BYTE)v52 != 0xEF )
          goto LABEL_60;
      }
LABEL_61:
      if ( v53 == 14 || (_BYTE)v52 == 127 )
      {
        *(_DWORD *)(v49 + 24) = 0;
        v51 = 0;
      }
      if ( v51 >> 28 == v53 )
        *(_DWORD *)(v49 + 24) = v51 & 0xFFFFFFF;
LABEL_65:
      v44[*(unsigned int *)v40] = *v41;
      *(_DWORD *)v39 = *v41;
      *(_DWORD *)v40 = (*v41)++;
LABEL_66:
      ++v39;
      v40 = (_QWORD *)((char *)v40 + 44);
      if ( !--v43 )
      {
        AllUnicastAddressesOnHost = v75;
        v33 = NumOfElements;
        v34 = (int)Base;
        goto LABEL_68;
      }
    }
    if ( (_WORD)v52 != 0xFEA9 && (_BYTE)v52 != 127 )
    {
LABEL_60:
      v53 = 14;
      goto LABEL_61;
    }
LABEL_103:
    v53 = 2;
    goto LABEL_61;
  }
LABEL_68:
  v54 = v76;
  v55 = NumOfElements_4;
  if ( (byte_1C0206F35 & 2) != 0 )
    IppTraceSortedAddressPairs(v79, v78, v34, v76, v33, NumOfElements_4);
  if ( v55 == 2 || (int)IppSortAddressPairsForShortConnections(v54, v34, v33, a6, *v80) >= 0 )
  {
    *v81 = v33;
    goto LABEL_73;
  }
LABEL_89:
  while ( v71 != &v71 )
  {
    v62 = v72;
    if ( *v72 != &v71 || (v63 = v72[1], (_QWORD **)*v63 != v72) )
      __fastfail(3u);
    v72 = (_QWORD **)v72[1];
    *v63 = &v71;
    for ( k = 0; k < v62[4]; ++k )
      IppDereferenceLocalAddress(*(_QWORD *)&v62[2 * k + 6]);
    ExFreePoolWithTag(v62, 0);
  }
  if ( Base )
    ExFreePoolWithTag(Base, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v9 )
  {
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v9 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v9);
  }
  return (unsigned int)AllUnicastAddressesOnHost;
}

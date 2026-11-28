/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C002E7E4
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C002E380 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C000A050 (IppGetAllUnicastAddressesOnHost.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppQualifyAddresses @ 0x1C002E464 (IppQualifyAddresses.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C002E560 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C002E5A8 (IppSortAddressPairsForShortConnections.c)
 *     IppFreeFlatAddressSet @ 0x1C002ECBC (IppFreeFlatAddressSet.c)
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppTraceSortedAddressPairs @ 0x1C016B2E0 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        unsigned int *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7,
        unsigned int *a8)
{
  void *v9; // rdi
  PVOID PoolWithTag; // rsi
  _DWORD *v11; // r13
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // rdi
  __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned int v16; // edx
  signed int v17; // ebx
  __int64 v18; // rax
  size_t v19; // r14
  unsigned int v20; // r14d
  int v21; // r13d
  int v22; // ebx
  unsigned int v23; // r14d
  unsigned int *v24; // r12
  unsigned __int64 v25; // r15
  _DWORD *v26; // rax
  _DWORD *v27; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v29; // r15
  _QWORD *v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // ecx
  __int64 *v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rdx
  _BYTE *v37; // r9
  SCOPE_ID *v39; // rdx
  const wchar_t *v40; // r9
  __int64 v41; // r8
  unsigned int v42; // [rsp+48h] [rbp-49h] BYREF
  unsigned int NumOfElements; // [rsp+4Ch] [rbp-45h] BYREF
  unsigned int NumOfElements_4; // [rsp+50h] [rbp-41h] BYREF
  __int64 CompartmentById; // [rsp+58h] [rbp-39h]
  PVOID v46; // [rsp+60h] [rbp-31h]
  _DWORD *v47; // [rsp+68h] [rbp-29h]
  _QWORD v48[5]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v52; // [rsp+F0h] [rbp+5Fh]

  v9 = 0LL;
  v42 = 0;
  PoolWithTag = 0LL;
  v46 = 0LL;
  v11 = 0LL;
  NumOfElements = 0;
  *a8 = 0;
  v48[1] = v48;
  v48[0] = v48;
  NumOfElements_4 = a6;
  v47 = 0LL;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *a1, a3);
    v9 = (void *)CompartmentById;
    IppQualifyAddresses((__int64)a1, &NumOfElements_4, a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost((__int64)a1, (__int64)v9, v48, &v42);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_44;
    v13 = v42;
    if ( v42 )
    {
      v14 = 0xFFFFFFFFLL;
      v15 = v42 * (unsigned __int64)a6;
      v16 = -1;
      if ( v15 <= 0xFFFFFFFF )
        v16 = v42 * a6;
      v17 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
      v42 = v17;
      if ( v15 <= 0xFFFFFFFF )
      {
        v18 = v16;
        v16 = -1;
        if ( (unsigned __int64)(44 * v18) <= 0xFFFFFFFF )
          v16 = 44 * v18;
        v17 = (unsigned __int64)(44 * v18) > 0xFFFFFFFF ? 0xC0000095 : 0;
        v42 = v17;
      }
      v19 = v16;
      if ( v17 >= 0 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x73617049u);
        v46 = PoolWithTag;
      }
      if ( !PoolWithTag )
      {
        AllUnicastAddressesOnHost = -1073741670;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
        {
          goto LABEL_43;
        }
        v40 = L"sort element (IPNG)";
        goto LABEL_57;
      }
      memset(PoolWithTag, 0, v19);
      v20 = 0;
      v21 = a5;
      v22 = CompartmentById;
      do
      {
        IppEvaluateSortInformationEx(
          (_DWORD)a1,
          v22,
          v21,
          v20++,
          (__int64)v48,
          v13,
          (__int64)PoolWithTag,
          (__int64)&NumOfElements);
        v21 += 28;
      }
      while ( v20 < a6 );
      v23 = NumOfElements;
      AllUnicastAddressesOnHost = v42;
      v24 = a4;
      v11 = v47;
      if ( NumOfElements )
      {
        qsort(PoolWithTag, NumOfElements, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
        if ( v23 > 0x1F4 )
          v23 = 500;
        v25 = 4 * v13;
        v26 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v13, 0x73617049u);
        v11 = v26;
        if ( v26 )
        {
          if ( (_DWORD)v13 )
          {
            v27 = v26;
            for ( i = v25 >> 2; i; --i )
              *v27++ = 500;
          }
          if ( v23 )
          {
            v29 = a7;
            v30 = PoolWithTag;
            v31 = v23;
            v52 = v23;
            do
            {
              *v29 = *v30;
              v32 = *(unsigned int *)v30;
              v33 = v11[v32];
              if ( v33 == 500 )
              {
                v34 = (__int64 *)v48[0];
                while ( 1 )
                {
                  if ( v34 == v48 )
                  {
                    v41 = 0LL;
                    goto LABEL_32;
                  }
                  v35 = *((_DWORD *)v34 + 4);
                  if ( v35 > (unsigned int)v32 )
                    break;
                  v34 = (__int64 *)*v34;
                  v32 = (unsigned int)v32 - v35;
                }
                v41 = v34[v32 + 3];
LABEL_32:
                v36 = a3 + 28LL * *v24;
                *(_WORD *)v36 = 23;
                v37 = **(_BYTE ***)(v41 + 16);
                if ( *(int **)(**(_QWORD **)(v41 + 8) + 40LL) == &Ipv4Global )
                {
                  *(IN6_ADDR *)(v36 + 8) = in6addr_v4mappedprefix;
                  *(_BYTE *)(v36 + 20) = *v37;
                  *(_BYTE *)(v36 + 21) = v37[1];
                  *(_BYTE *)(v36 + 22) = v37[2];
                  *(_BYTE *)(v36 + 23) = v37[3];
                  v39 = (SCOPE_ID *)(v36 + 24);
                  v39->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v41 + 16) + 8LL);
                  IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v41 + 16), v39);
                }
                else
                {
                  *(_OWORD *)(v36 + 8) = *(_OWORD *)v37;
                  *(_DWORD *)(v36 + 24) = *(_DWORD *)(*(_QWORD *)(v41 + 16) + 8LL);
                  IN6_UNCANONICALIZE_SCOPE_ID(**(IN6_ADDR ***)(v41 + 16));
                }
                v31 = v52;
                v11[*(unsigned int *)v30] = *v24;
                *(_DWORD *)v29 = *v24;
                *(_DWORD *)v30 = (*v24)++;
              }
              else
              {
                *(_DWORD *)v29 = v33;
                *(_DWORD *)v30 = v33;
              }
              ++v29;
              v30 = (_QWORD *)((char *)v30 + 44);
              v52 = --v31;
            }
            while ( v31 );
            AllUnicastAddressesOnHost = v42;
            PoolWithTag = v46;
          }
          if ( (dword_1C01E9F14 & 0x200) != 0 )
            IppTraceSortedAddressPairs(a3, a5, (_DWORD)PoolWithTag, (_DWORD)a7, v23, a2);
          if ( a2 != 2
            && (int)IppSortAddressPairsForShortConnections((__int64)a7, (unsigned int *)PoolWithTag, v23, a6, *v24) < 0 )
          {
            goto LABEL_43;
          }
          *a8 = v23;
          goto LABEL_42;
        }
        AllUnicastAddressesOnHost = -1073741670;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
        {
          goto LABEL_43;
        }
        v40 = L"source index array (IPNG)";
LABEL_57:
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v40);
        goto LABEL_43;
      }
    }
LABEL_42:
    AllUnicastAddressesOnHost = 0;
LABEL_43:
    v9 = (void *)CompartmentById;
    goto LABEL_44;
  }
  AllUnicastAddressesOnHost = 0;
LABEL_44:
  IppFreeFlatAddressSet(v48);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v9 )
    IppDereferenceCompartment(v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}

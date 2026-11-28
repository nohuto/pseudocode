/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C00A0F44
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00A0E60 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C00061B0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0009038 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppDereferenceCompartment @ 0x1C0036770 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C003685C (IppFindCompartmentById.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A1328 (IppEvaluateSortInformationEx.c)
 *     IppFreeFlatAddressSet @ 0x1C00A1F24 (IppFreeFlatAddressSet.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C00A1FA0 (IppSortAddressPairsForShortConnections.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A2108 (IppGetAllUnicastAddressesOnHost.c)
 *     IppQualifyAddresses @ 0x1C00A2384 (IppQualifyAddresses.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceSortedAddressPairs @ 0x1C01799A0 (IppTraceSortedAddressPairs.c)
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
  _DWORD *v11; // r12
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  size_t v18; // r14
  unsigned int v19; // r14d
  int v20; // r12d
  int v21; // ebx
  unsigned int v22; // r14d
  unsigned int *v23; // r13
  unsigned __int64 v24; // r15
  _DWORD *v25; // rax
  _DWORD *v26; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v28; // r15
  _QWORD *v29; // rdi
  __int64 v30; // r11
  __int64 v31; // rax
  int v32; // ecx
  __int64 *v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // rdx
  _BYTE *v36; // r9
  _DWORD *v37; // rdx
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
    CompartmentById = IppFindCompartmentById((__int64)Ipv4Global, *a1);
    v9 = (void *)CompartmentById;
    IppQualifyAddresses(a1, &NumOfElements_4, a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, v9, v48, &v42);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_41;
    v14 = v42;
    if ( !v42 )
      goto LABEL_39;
    v15 = v42 * (unsigned __int64)a6;
    if ( v15 > 0xFFFFFFFF )
    {
      v17 = -1;
      v42 = -1073741675;
    }
    else
    {
      v16 = 44LL * (unsigned int)v15;
      v17 = -1;
      if ( v16 <= 0xFFFFFFFF )
        v17 = v16;
      v42 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v16 <= 0xFFFFFFFF )
      {
        v18 = v17;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x73617049u);
        v46 = PoolWithTag;
LABEL_9:
        if ( !PoolWithTag )
        {
          AllUnicastAddressesOnHost = -1073741670;
          if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
            goto LABEL_40;
          v40 = L"sort element (IPNG)";
          goto LABEL_55;
        }
        memset(PoolWithTag, 0, v18);
        v19 = 0;
        v20 = a5;
        v21 = CompartmentById;
        do
        {
          IppEvaluateSortInformationEx(
            (_DWORD)a1,
            v21,
            v20,
            v19++,
            (__int64)v48,
            v14,
            (__int64)PoolWithTag,
            (__int64)&NumOfElements);
          v20 += 28;
        }
        while ( v19 < a6 );
        v22 = NumOfElements;
        AllUnicastAddressesOnHost = v42;
        v11 = v47;
        v23 = a4;
        if ( NumOfElements )
        {
          qsort(
            PoolWithTag,
            NumOfElements,
            0x2CuLL,
            (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
          if ( v22 > 0x1F4 )
            v22 = 500;
          v24 = 4 * v14;
          v25 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v14, 0x73617049u);
          v11 = v25;
          if ( v25 )
          {
            if ( (_DWORD)v14 )
            {
              v26 = v25;
              for ( i = v24 >> 2; i; --i )
                *v26++ = 500;
            }
            if ( v22 )
            {
              v28 = a7;
              v29 = PoolWithTag;
              v30 = v22;
              v52 = v22;
              do
              {
                *v28 = *v29;
                v31 = *(unsigned int *)v29;
                v32 = v11[v31];
                if ( v32 == 500 )
                {
                  v33 = (__int64 *)v48[0];
                  while ( 1 )
                  {
                    if ( v33 == v48 )
                    {
                      v41 = 0LL;
                      goto LABEL_29;
                    }
                    v34 = *((_DWORD *)v33 + 4);
                    if ( v34 > (unsigned int)v31 )
                      break;
                    v33 = (__int64 *)*v33;
                    v31 = (unsigned int)v31 - v34;
                  }
                  v41 = v33[v31 + 3];
LABEL_29:
                  v35 = a3 + 28LL * *v23;
                  *(_WORD *)v35 = 23;
                  v36 = **(_BYTE ***)(v41 + 16);
                  if ( *(char **)(**(_QWORD **)(v41 + 8) + 40LL) == Ipv4Global )
                  {
                    *(IN6_ADDR *)(v35 + 8) = in6addr_v4mappedprefix;
                    *(_BYTE *)(v35 + 20) = *v36;
                    *(_BYTE *)(v35 + 21) = v36[1];
                    *(_BYTE *)(v35 + 22) = v36[2];
                    *(_BYTE *)(v35 + 23) = v36[3];
                    v39 = (SCOPE_ID *)(v35 + 24);
                    v39->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v41 + 16) + 8LL);
                    IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v41 + 16), v39);
                    v30 = v52;
                  }
                  else
                  {
                    *(_OWORD *)(v35 + 8) = *(_OWORD *)v36;
                    v37 = (_DWORD *)(v35 + 24);
                    *v37 = *(_DWORD *)(*(_QWORD *)(v41 + 16) + 8LL);
                    IN6_UNCANONICALIZE_SCOPE_ID(**(const IN6_ADDR ***)(v41 + 16), (__int64)v37, v41);
                  }
                  v11[*(unsigned int *)v29] = *v23;
                  *(_DWORD *)v28 = *v23;
                  *(_DWORD *)v29 = (*v23)++;
                }
                else
                {
                  *(_DWORD *)v28 = v32;
                  *(_DWORD *)v29 = v32;
                }
                ++v28;
                v29 = (_QWORD *)((char *)v29 + 44);
                v52 = --v30;
              }
              while ( v30 );
              AllUnicastAddressesOnHost = v42;
              PoolWithTag = v46;
            }
            if ( (byte_1C0208D85 & 2) != 0 )
              IppTraceSortedAddressPairs(a3, a5, (_DWORD)PoolWithTag, (_DWORD)a7, v22, a2);
            if ( a2 != 2
              && (int)IppSortAddressPairsForShortConnections((_DWORD)a7, (_DWORD)PoolWithTag, v22, a6, *v23) < 0 )
            {
              goto LABEL_40;
            }
            *a8 = v22;
            goto LABEL_39;
          }
          AllUnicastAddressesOnHost = -1073741670;
          if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
            goto LABEL_40;
          v40 = L"source index array (IPNG)";
LABEL_55:
          McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, v40);
          goto LABEL_40;
        }
LABEL_39:
        AllUnicastAddressesOnHost = 0;
LABEL_40:
        v9 = (void *)CompartmentById;
        goto LABEL_41;
      }
    }
    v18 = v17;
    goto LABEL_9;
  }
  AllUnicastAddressesOnHost = 0;
LABEL_41:
  IppFreeFlatAddressSet(v48);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v9 )
    IppDereferenceCompartment(v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}

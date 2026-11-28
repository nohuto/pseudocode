/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C00B1260
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00B0990 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0011FE0 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0016008 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppQualifyAddresses @ 0x1C00B0AE8 (IppQualifyAddresses.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B0BF0 (IppGetAllUnicastAddressesOnHost.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C00B0F9C (IppSortAddressPairsForShortConnections.c)
 *     IppFreeFlatAddressSet @ 0x1C00B1104 (IppFreeFlatAddressSet.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B1700 (IppEvaluateSortInformationEx.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppTraceSortedAddressPairs @ 0x1C0194E58 (IppTraceSortedAddressPairs.c)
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
  volatile signed __int32 *v9; // rdi
  PVOID PoolWithTag; // rsi
  _DWORD *v11; // r12
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  size_t v17; // r14
  unsigned int v18; // r14d
  int v19; // r12d
  int v20; // ebx
  unsigned int v21; // r14d
  unsigned int *v22; // r13
  unsigned __int64 v23; // r15
  _DWORD *v24; // rax
  _DWORD *v25; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v27; // r15
  _QWORD *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // ecx
  __int64 *v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // rdx
  _BYTE *v36; // r9
  int *v37; // rdx
  SCOPE_ID *v38; // rdx
  __int64 v39; // r8
  unsigned int v40; // [rsp+48h] [rbp-49h] BYREF
  unsigned int NumOfElements; // [rsp+4Ch] [rbp-45h] BYREF
  unsigned int NumOfElements_4; // [rsp+50h] [rbp-41h] BYREF
  volatile signed __int32 *CompartmentById; // [rsp+58h] [rbp-39h]
  PVOID v44; // [rsp+60h] [rbp-31h]
  _DWORD *v45; // [rsp+68h] [rbp-29h]
  _QWORD v46[5]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v50; // [rsp+F0h] [rbp+5Fh]

  v9 = 0LL;
  v40 = 0;
  PoolWithTag = 0LL;
  v44 = 0LL;
  v11 = 0LL;
  NumOfElements = 0;
  *a8 = 0;
  v46[1] = v46;
  v46[0] = v46;
  NumOfElements_4 = a6;
  v45 = 0LL;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)Ipv4Global, *a1);
    v9 = CompartmentById;
    IppQualifyAddresses((__int64)a1, &NumOfElements_4, a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost((__int64)a1, (__int64)v9, v46, &v40);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_33;
    v13 = v40;
    if ( !v40 )
      goto LABEL_31;
    v14 = v40 * (unsigned __int64)a6;
    if ( v14 > 0xFFFFFFFF )
    {
      v16 = -1;
      v40 = -1073741675;
    }
    else
    {
      v15 = 44LL * (unsigned int)v14;
      v16 = -1;
      if ( v15 <= 0xFFFFFFFF )
        v16 = v15;
      v40 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v15 <= 0xFFFFFFFF )
      {
        v17 = v16;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x73617049u);
        v44 = PoolWithTag;
LABEL_9:
        if ( !PoolWithTag )
        {
          AllUnicastAddressesOnHost = -1073741670;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
            goto LABEL_32;
          goto LABEL_55;
        }
        memset(PoolWithTag, 0, v17);
        v18 = 0;
        v19 = a5;
        v20 = (int)CompartmentById;
        do
        {
          IppEvaluateSortInformationEx(
            (_DWORD)a1,
            v20,
            v19,
            v18++,
            (__int64)v46,
            v13,
            (__int64)PoolWithTag,
            (__int64)&NumOfElements);
          v19 += 28;
        }
        while ( v18 < a6 );
        v21 = NumOfElements;
        AllUnicastAddressesOnHost = v40;
        v11 = v45;
        v22 = a4;
        if ( NumOfElements )
        {
          qsort(
            PoolWithTag,
            NumOfElements,
            0x2CuLL,
            (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
          if ( v21 > 0x1F4 )
            v21 = 500;
          v23 = 4 * v13;
          v24 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v13, 0x73617049u);
          v11 = v24;
          if ( v24 )
          {
            if ( (_DWORD)v13 )
            {
              v25 = v24;
              for ( i = v23 >> 2; i; --i )
                *v25++ = 500;
            }
            if ( v21 )
            {
              v27 = a7;
              v28 = PoolWithTag;
              v29 = v21;
              v50 = v21;
              do
              {
                *v27 = *v28;
                v30 = *(unsigned int *)v28;
                v31 = v11[v30];
                if ( v31 == 500 )
                {
                  v33 = (__int64 *)v46[0];
                  while ( 1 )
                  {
                    if ( v33 == v46 )
                    {
                      v39 = 0LL;
                      goto LABEL_46;
                    }
                    v34 = *((_DWORD *)v33 + 4);
                    if ( v34 > (unsigned int)v30 )
                      break;
                    v33 = (__int64 *)*v33;
                    v30 = (unsigned int)v30 - v34;
                  }
                  v39 = v33[v30 + 3];
LABEL_46:
                  v35 = a3 + 28LL * *v22;
                  *(_WORD *)v35 = 23;
                  v36 = **(_BYTE ***)(v39 + 16);
                  if ( *(char **)(**(_QWORD **)(v39 + 8) + 40LL) == Ipv4Global )
                  {
                    *(IN6_ADDR *)(v35 + 8) = in6addr_v4mappedprefix;
                    *(_BYTE *)(v35 + 20) = *v36;
                    *(_BYTE *)(v35 + 21) = v36[1];
                    *(_BYTE *)(v35 + 22) = v36[2];
                    *(_BYTE *)(v35 + 23) = v36[3];
                    v38 = (SCOPE_ID *)(v35 + 24);
                    v38->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v39 + 16) + 8LL);
                    IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v39 + 16), v38);
                  }
                  else
                  {
                    *(_OWORD *)(v35 + 8) = *(_OWORD *)v36;
                    v37 = (int *)(v35 + 24);
                    *v37 = *(_DWORD *)(*(_QWORD *)(v39 + 16) + 8LL);
                    IN6_UNCANONICALIZE_SCOPE_ID(**(IN6_ADDR ***)(v39 + 16), v37);
                  }
                  v29 = v50;
                  v11[*(unsigned int *)v28] = *v22;
                  *(_DWORD *)v27 = *v22;
                  *(_DWORD *)v28 = (*v22)++;
                }
                else
                {
                  *(_DWORD *)v27 = v31;
                  *(_DWORD *)v28 = v31;
                }
                ++v27;
                v28 = (_QWORD *)((char *)v28 + 44);
                v50 = --v29;
              }
              while ( v29 );
              AllUnicastAddressesOnHost = v40;
              PoolWithTag = v44;
            }
            if ( (byte_1C020ACB5 & 2) != 0 )
              IppTraceSortedAddressPairs(a3, a5, (_DWORD)PoolWithTag, (_DWORD)a7, v21, a2);
            if ( a2 != 2
              && (int)IppSortAddressPairsForShortConnections((__int64)a7, (unsigned int *)PoolWithTag, v21, a6, *v22) < 0 )
            {
              goto LABEL_32;
            }
            *a8 = v21;
            goto LABEL_31;
          }
          AllUnicastAddressesOnHost = -1073741670;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
            goto LABEL_32;
LABEL_55:
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          goto LABEL_32;
        }
LABEL_31:
        AllUnicastAddressesOnHost = 0;
LABEL_32:
        v9 = CompartmentById;
        goto LABEL_33;
      }
    }
    v17 = v16;
    goto LABEL_9;
  }
  AllUnicastAddressesOnHost = 0;
LABEL_33:
  IppFreeFlatAddressSet(v46);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v9 )
    IppDereferenceCompartment((PVOID)v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}

/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C00A1328
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00A0F44 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C007BDA0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007DA10 (Ipv6AddressType.c)
 *     IppCanonicalizeScopeId @ 0x1C00851A4 (IppCanonicalizeScopeId.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00867D8 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C00A15C4 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppDereferenceRoute @ 0x1C00A163C (IppDereferenceRoute.c)
 *     IppFillSortingElement @ 0x1C00A1664 (IppFillSortingElement.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A1DCC (IppCleanupRouteListInLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00A1E28 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppValidateRouteLookup @ 0x1C00A1E94 (IppValidateRouteLookup.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        int *a1,
        int *a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  _BYTE *v8; // rdi
  __int16 *v12; // rcx
  __int64 v13; // r8
  void **v14; // rsi
  KIRQL v15; // al
  unsigned int v16; // ebx
  void **v17; // rdx
  void *v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // r12d
  _QWORD *v21; // r14
  _QWORD *v22; // rax
  __int64 v23; // r13
  unsigned int v24; // ecx
  unsigned int v25; // edx
  __int64 v26; // r8
  void **v27; // rax
  KSPIN_LOCK *v28; // rax
  unsigned int v29; // [rsp+50h] [rbp-30h] BYREF
  int v30; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v31; // [rsp+58h] [rbp-28h]
  __int64 v32; // [rsp+60h] [rbp-20h] BYREF
  KSPIN_LOCK *v33; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *i; // [rsp+70h] [rbp-10h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+50h]

  v8 = (_BYTE *)(a3 + 8);
  v32 = 0LL;
  v30 = 0;
  v31 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !a2 )
      return;
    v8 = (_BYTE *)(v13 + 20);
    if ( Ipv4AddressType((const UCHAR *)(v13 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType(v12) )
      return;
    a2 = a1;
  }
  v29 = *(_DWORD *)(a3 + 24);
  if ( IppCanonicalizeScopeId(a2, (__int64)v8, (int *)&v29) )
  {
    if ( (int)IppValidateRouteLookup((_DWORD)a2, (_DWORD)v8, (unsigned int)&v29, 0, 0LL) >= 0 )
    {
      v14 = (void **)IppAllocateAndInitializeRouteLookupContext();
      if ( v14 )
      {
        v15 = KfRaiseIrql(2u);
        v16 = v29;
        NewIrql = v15;
LABEL_8:
        v17 = v14 + 3;
        while ( 1 )
        {
          v33 = 0LL;
          v18 = *v17;
          if ( *v17 == v17 )
          {
            if ( (int)IppFindNextHopAtDpc(a2, v8, 0LL, 0LL, v16, -1, (__int64)v14, &v32, (char *)&v30, &v33) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext(v14);
              ExFreePoolWithTag(v14, 0);
              return;
            }
          }
          else
          {
            if ( *((void ***)v18 + 1) != v17 || (v27 = *(void ***)v18, *(void **)(*(_QWORD *)v18 + 8LL) != v18) )
              __fastfail(3u);
            *v17 = v27;
            v27[1] = v17;
            v28 = v33;
            if ( *((_QWORD *)v18 + 2) )
              v28 = (KSPIN_LOCK *)*((_QWORD *)v18 + 2);
            v33 = v28;
            v19 = *((_QWORD *)v18 + 3);
            v32 = v19;
            if ( (*((_BYTE *)v18 + 40) & 1) == 0 )
              goto LABEL_12;
            ExFreePoolWithTag(v18, 0);
          }
          v19 = v32;
LABEL_12:
          if ( *(_DWORD *)v19 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v19 + 8) + 40LL) )
          {
            v20 = 0;
            v21 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v22 = v21;
                v23 = 0LL;
                v21 = (_QWORD *)*v21;
                for ( i = v22; (unsigned int)v23 < *((_DWORD *)i + 4); ++v20 )
                {
                  if ( v20 >= a6 )
                    break;
                  if ( (unsigned __int8)IppIsSourceInterfaceUsableForDestination(
                                          v8,
                                          v19,
                                          *(_QWORD *)(v22[v23 + 3] + 8LL)) )
                  {
                    v24 = v31;
                    v25 = *a8;
                    if ( v31 >= *a8 )
                    {
LABEL_30:
                      *a8 = v25 + 1;
                      IppFillSortingElement(a7 + 44 * v25, v20, a4, (_DWORD)v8, i[v23 + 3], v32, (__int64)v33);
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v26 = 44LL * v24;
                        if ( *(_DWORD *)(v26 + a7 + 4) == a4 && *(_DWORD *)(v26 + a7) == v20 )
                          break;
                        if ( ++v24 >= v25 )
                          goto LABEL_30;
                      }
                    }
                  }
                  v22 = i;
                  v23 = (unsigned int)(v23 + 1);
                  v19 = v32;
                }
              }
              while ( v21 != a5 );
              v16 = v29;
            }
          }
          if ( *(_DWORD *)v19 == 1634496585 )
          {
            IppDereferenceLocalAddress(v19);
          }
          else if ( *(_DWORD *)v19 == 1701736521 )
          {
            IppDereferenceNeighbor(v19);
          }
          v17 = v14 + 3;
          if ( v33 )
          {
            IppDereferenceRoute(v33);
            goto LABEL_8;
          }
        }
      }
    }
  }
}

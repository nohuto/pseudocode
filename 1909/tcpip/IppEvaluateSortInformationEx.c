/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C00B1700
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00B1260 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00562B0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C005C2F0 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0090B8C (IppCanonicalizeScopeId.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00B163C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B16A4 (IppCleanupRouteListInLookupContext.c)
 *     IppFillSortingElement @ 0x1C00B1D14 (IppFillSortingElement.c)
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  IN6_ADDR *v8; // rsi
  __int64 v11; // r14
  __int16 *v12; // rcx
  __int64 v13; // r8
  void **v14; // r13
  void **v15; // rdx
  void *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rbx
  _QWORD *v19; // rcx
  unsigned int v20; // r12d
  _QWORD *v21; // r15
  _QWORD *v22; // rax
  __int64 v23; // r13
  _QWORD *v24; // r15
  __int64 v25; // r14
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // r9
  int v29; // r8d
  int v30; // eax
  int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // r8
  void **v35; // rax
  __int64 v36; // rax
  bool v37; // zf
  unsigned int v38; // [rsp+58h] [rbp-39h] BYREF
  __int64 v39; // [rsp+60h] [rbp-31h] BYREF
  int v40; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-25h]
  __int64 v42; // [rsp+70h] [rbp-21h] BYREF
  _QWORD *v43; // [rsp+80h] [rbp-11h]
  void **v44; // [rsp+88h] [rbp-9h]
  __int64 v45[7]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v46; // [rsp+E0h] [rbp+4Fh]
  KIRQL NewIrql; // [rsp+E8h] [rbp+57h]

  v46 = a2;
  v8 = (IN6_ADDR *)(a3 + 8);
  v40 = 0;
  v11 = a2;
  v41 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 )
      return;
    v8 = (IN6_ADDR *)(v13 + 20);
    if ( Ipv4AddressType((const UCHAR *)(v13 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType(v12) )
      return;
    v11 = a1;
    v46 = a1;
  }
  v38 = *(_DWORD *)(a3 + 24);
  if ( IppCanonicalizeScopeId((int *)v11, v8, (int *)&v38) )
  {
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v11 + 40) + 160LL))(v8) )
    {
      v44 = (void **)IppAllocateAndInitializeRouteLookupContext();
      v14 = v44;
      if ( v44 )
      {
        NewIrql = KfRaiseIrql(2u);
LABEL_8:
        v15 = v14 + 3;
        while ( 1 )
        {
          v39 = 0LL;
          v16 = *v15;
          if ( *v15 == v15 )
          {
            if ( (int)IppFindNextHopAtDpc(v11, v8, 0LL, 0LL, v38, 0xFFFFFFFF, (__int64)v14, &v42, (char *)&v40, &v39) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext((__int64)v14);
              ExFreePoolWithTag(v14, 0);
              return;
            }
            v17 = v39;
            v18 = v42;
          }
          else
          {
            if ( *((void ***)v16 + 1) != v15 || (v35 = *(void ***)v16, *(void **)(*(_QWORD *)v16 + 8LL) != v16) )
              __fastfail(3u);
            *v15 = v35;
            v17 = 0LL;
            v35[1] = v15;
            v36 = *((_QWORD *)v16 + 2);
            v18 = *((_QWORD *)v16 + 3);
            v42 = v18;
            if ( v36 )
              v17 = v36;
            v37 = (*((_BYTE *)v16 + 40) & 1) == 0;
            v39 = v17;
            if ( !v37 )
              ExFreePoolWithTag(v16, 0);
          }
          if ( *(_DWORD *)v18 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v18 + 8) + 32LL) )
          {
            v19 = a5;
            v20 = 0;
            v21 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v22 = v21;
                v23 = 0LL;
                v21 = (_QWORD *)*v21;
                v43 = v21;
                if ( *((_DWORD *)v22 + 4) )
                {
                  v24 = v22;
                  do
                  {
                    if ( v20 >= a6 )
                      break;
                    v25 = *(_QWORD *)(v24[v23 + 3] + 8LL);
                    v26 = *(_QWORD *)(**(_QWORD **)(v18 + 8) + 40LL);
                    if ( *(_QWORD *)(*(_QWORD *)v25 + 40LL) == v26 )
                    {
                      v27 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v26 + 152))(v8);
                      v28 = *(_QWORD *)(v18 + 8);
                      if ( v27 <= 1 )
                        v29 = *(_DWORD *)(v28 + 8);
                      else
                        v29 = v27 >= 14 ? **(_DWORD **)v28 : *(_DWORD *)(v28 + 4LL * (v27 - 2) + 776) & 0xFFFFFFF;
                      if ( v27 <= 1 )
                        v30 = *(_DWORD *)(v25 + 8);
                      else
                        v30 = v27 >= 14 ? **(_DWORD **)v25 : *(_DWORD *)(v25 + 4LL * (v27 - 2) + 776) & 0xFFFFFFF;
                      if ( v30 == v29 && (v25 == v28 || (*(_BYTE *)(v25 + 400) & 0x30) != 0) )
                      {
                        v32 = v41;
                        v33 = *a8;
                        if ( v41 >= (unsigned int)v33 )
                        {
LABEL_46:
                          *a8 = v33 + 1;
                          IppFillSortingElement(a7 + 44 * v33, v20, a4, v8, v24[v23 + 3], v18, v17);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            v34 = 44LL * v32;
                            if ( *(_DWORD *)(v34 + a7 + 4) == a4 && *(_DWORD *)(v34 + a7) == v20 )
                              break;
                            if ( ++v32 >= (unsigned int)v33 )
                              goto LABEL_46;
                          }
                        }
                      }
                    }
                    v23 = (unsigned int)(v23 + 1);
                    ++v20;
                  }
                  while ( (unsigned int)v23 < *((_DWORD *)v24 + 4) );
                  v21 = v43;
                  v19 = a5;
                }
              }
              while ( v21 != v19 );
              v14 = v44;
              v11 = v46;
            }
          }
          if ( *(_DWORD *)v18 == 1634496585 )
          {
            IppDereferenceLocalAddress(v18);
          }
          else if ( *(_DWORD *)v18 == 1701736521 )
          {
            v31 = *(_DWORD *)(v18 + 4);
            if ( v31 == 2 )
            {
              v31 = 2;
              if ( (*(_BYTE *)(v18 + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 8) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 336LL) + 56LL));
                v31 = *(_DWORD *)(v18 + 4);
              }
            }
            if ( v31 <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v42);
            v17 = v39;
          }
          v15 = v14 + 3;
          if ( v17 )
          {
            v45[0] = v17;
            v15 = v14 + 3;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 32), 0xFFFFFFFF) == 1 )
            {
              IppFreeRoute(v45);
              goto LABEL_8;
            }
          }
        }
      }
    }
  }
}

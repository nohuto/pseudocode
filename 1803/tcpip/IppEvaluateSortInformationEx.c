/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C002EF2C
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C0017AD0 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C002EBFC (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002EC60 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppFillSortingElement @ 0x1C002F2A0 (IppFillSortingElement.c)
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C00312F8 (IppValidateRouteLookup.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     Ipv6AddressType @ 0x1C0039910 (Ipv6AddressType.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  __int64 v8; // rsi
  __int64 v11; // r15
  __int64 v12; // r8
  _QWORD **v13; // rbp
  KIRQL v14; // al
  int v15; // ebx
  _QWORD **v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rdi
  _QWORD *v20; // rax
  unsigned int v21; // r12d
  _QWORD *v22; // r14
  _QWORD *v23; // rbp
  __int64 v24; // rbx
  int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // r8
  unsigned int v28; // eax
  __int64 v29; // rdx
  int InterfaceScopeZoneInline; // eax
  __int64 v31; // r10
  __int64 v32; // r11
  int v33; // r9d
  unsigned int v34; // edx
  unsigned int v35; // ecx
  __int64 v36; // r8
  _QWORD *v37; // rax
  __int64 v38; // rax
  int v39; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v40; // [rsp+54h] [rbp-64h]
  _BYTE v41[8]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v42; // [rsp+60h] [rbp-58h] BYREF
  __int64 v43; // [rsp+68h] [rbp-50h] BYREF
  _QWORD *v44; // [rsp+70h] [rbp-48h]
  _DWORD *v45; // [rsp+78h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp+10h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+18h]

  v46 = a2;
  v8 = a3 + 8;
  v11 = a2;
  v40 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 )
      return;
    v8 = v12 + 20;
    if ( Ipv4AddressType((const UCHAR *)(v12 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType() )
      return;
    v11 = a1;
    v46 = a1;
  }
  v39 = *(_DWORD *)(a3 + 24);
  if ( (unsigned __int8)IppCanonicalizeScopeId(v11, v8, &v39) )
  {
    if ( (int)IppValidateRouteLookup(v11, v8, (unsigned int)&v39, 0, 0LL) >= 0 )
    {
      v45 = IppAllocateAndInitializeRouteLookupContext();
      v13 = (_QWORD **)v45;
      if ( v45 )
      {
        v14 = KfRaiseIrql(2u);
        v15 = v39;
        NewIrql = v14;
LABEL_8:
        v16 = v13 + 3;
        while ( 1 )
        {
          v42 = 0LL;
          v17 = *v16;
          if ( *v16 == v16 )
          {
            if ( (int)IppFindNextHopAtDpc(
                        v11,
                        v8,
                        0,
                        0,
                        v15,
                        -1,
                        (__int64)v13,
                        (__int64)&v43,
                        (__int64)v41,
                        (__int64)&v42) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext((__int64)v13);
              ExFreePoolWithTag(v13, 0);
              return;
            }
            v18 = v42;
            v19 = v43;
          }
          else
          {
            if ( (_QWORD **)v17[1] != v16 || (v37 = (_QWORD *)*v17, *(_QWORD **)(*v17 + 8LL) != v17) )
              __fastfail(3u);
            *v16 = v37;
            v18 = 0LL;
            v37[1] = v16;
            v38 = v17[2];
            v19 = v17[3];
            v43 = v19;
            if ( v38 )
              v18 = v38;
            if ( (v17[5] & 1) != 0 )
              ExFreePoolWithTag(v17, 0);
          }
          if ( *(_DWORD *)v19 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v19 + 8) + 32LL) )
          {
            v20 = a5;
            v21 = 0;
            v22 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v23 = v22;
                v24 = 0LL;
                v22 = (_QWORD *)*v22;
                v44 = v22;
                if ( *((_DWORD *)v23 + 4) )
                {
                  v25 = a7;
                  do
                  {
                    if ( v21 >= a6 )
                      break;
                    v26 = *(_QWORD *)(v19 + 8);
                    v42 = *(_QWORD *)(v23[v24 + 3] + 8LL);
                    v27 = *(_QWORD *)(*(_QWORD *)v26 + 40LL);
                    if ( *(_QWORD *)(*(_QWORD *)v42 + 40LL) == v27 )
                    {
                      v28 = (*(__int64 (__fastcall **)(__int64))(v27 + 168))(v8);
                      IppGetInterfaceScopeZoneInline(*(_QWORD *)(v19 + 8), v28);
                      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v42, v29);
                      if ( InterfaceScopeZoneInline == v33 && (v31 == v32 || (*(_BYTE *)(v31 + 400) & 0x30) != 0) )
                      {
                        v34 = *a8;
                        v35 = v40;
                        if ( v40 < *a8 )
                        {
                          do
                          {
                            v36 = 44LL * v35;
                            if ( *(_DWORD *)(v36 + a7 + 4) == a4 && *(_DWORD *)(v36 + a7) == v21 )
                            {
                              v25 = a7;
                              goto LABEL_19;
                            }
                            ++v35;
                          }
                          while ( v35 < v34 );
                          v25 = a7;
                        }
                        *a8 = v34 + 1;
                        IppFillSortingElement(v25 + 44 * v34, v21, a4, v8, v23[v24 + 3], v19, v18);
                      }
                    }
LABEL_19:
                    v24 = (unsigned int)(v24 + 1);
                    ++v21;
                  }
                  while ( (unsigned int)v24 < *((_DWORD *)v23 + 4) );
                  v22 = v44;
                  v20 = a5;
                }
              }
              while ( v22 != v20 );
              v15 = v39;
              v13 = (_QWORD **)v45;
              LODWORD(v11) = v46;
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
          v16 = v13 + 3;
          if ( v18 )
          {
            IppDereferenceRoute(v18, v16);
            goto LABEL_8;
          }
        }
      }
    }
  }
}

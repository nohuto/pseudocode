/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C0164730
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x1C008DA3C (IppFindNextHopAndSource.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppAllocateIcmpError @ 0x1C015DFEC (IppAllocateIcmpError.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C015E16C (IppRateLimitIcmpOnInterface.c)
 */

void __fastcall IpIpsProviderSendIcmpError(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        char a6,
        int a7)
{
  __int64 v7; // r14
  unsigned int *v11; // rdi
  __int64 v12; // r8
  __int64 CompartmentById; // rax
  void *v14; // rsi
  __int64 InterfaceByIndex; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  PVOID v19; // rax
  __int64 v20; // rdx
  int ScopeId; // eax
  ULONG v22; // ecx
  ULONG v23; // r15d
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28[28]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v29; // [rsp+180h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v28, 0, sizeof(v28));
  CompartmentById = IppFindCompartmentById(v7, a2, v12);
  v14 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3);
    v11 = (unsigned int *)InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( !IppRateLimitIcmpOnInterface(InterfaceByIndex) )
      {
        v16 = *(_QWORD *)(a4 + 8);
        LOBYTE(v28[27]) = a5;
        BYTE1(v28[27]) = a6;
        HIDWORD(v28[27]) = a7;
        v17 = *(_QWORD *)(v16 + 8);
        v18 = *(_QWORD *)(v17 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          v19 = (*(_BYTE *)(v18 + 10) & 5) != 0
              ? *(PVOID *)(v18 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v17 + 16) + 12LL;
        }
        else
        {
          v19 = (*(_BYTE *)(v18 + 10) & 5) != 0
              ? *(PVOID *)(v18 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v17 + 16) + 8LL;
        }
        v28[20] = (__int64)v19 + v20;
        ScopeId = IppGetScopeId(v11, (__int64)v19 + v20);
        if ( (int)IppFindNextHopAndSource(
                    *(_QWORD *)v11,
                    (__int64)v11,
                    (IN6_ADDR *)v28[20],
                    ScopeId,
                    0LL,
                    Priority,
                    &v25,
                    &v26,
                    0LL,
                    &v29) >= 0 )
        {
          v28[5] = v25;
          v28[16] = v26;
          v22 = *(_DWORD *)(v17 + 24);
          if ( v22 >= *(_DWORD *)(v7 + 17592) )
            v22 = *(_DWORD *)(v7 + 17592);
          v23 = v22;
          if ( (int)IppAllocateIcmpError(v28, &v29, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v22) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v17 + 32), *(unsigned int *)(v17 + 40), v29, v23, v27);
            IppSendControl(0, v7, v28);
          }
        }
      }
    }
  }
  if ( v28[5] )
  {
    if ( *(_DWORD *)v28[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v28[5]);
    }
    else if ( *(_DWORD *)v28[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v28[5]);
    }
  }
  if ( v28[16] )
    IppDereferenceLocalAddress(v28[16]);
  if ( v14 )
    IppDereferenceCompartment(v14);
  if ( v11 )
    IppDereferenceInterface(v11);
}

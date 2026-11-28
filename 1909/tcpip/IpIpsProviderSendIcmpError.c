/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C018DA10
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C007D708 (IppAllocateIcmpError.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C0092DFC (IppFindNextHopAndSource.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_S @ 0x1C0163740 (WPP_SF_S.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C01884DC (IppRateLimitIcmpOnInterface.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C018F010 (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SD @ 0x1C018FE14 (WPP_SF_SD_ea_1C018FE14.c)
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, unsigned int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r15
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v14; // r14
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v22; // esi
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26[28]; // [rsp+78h] [rbp-90h] BYREF
  PVOID v27; // [rsp+188h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v12 = 0LL;
  memset(v26, 0, sizeof(v26));
  CompartmentById = IppFindCompartmentById(v7, a2);
  v14 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( IppRateLimitIcmpOnInterface((__int64)InterfaceByIndex) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x37u,
            (__int64)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
            (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v26[27]) = a5;
        BYTE1(v26[27]) = a6;
        HIDWORD(v26[27]) = a7;
        v16 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v17 = *(_QWORD *)(v16 + 8);
        if ( (char *)v7 == Ipv4Global )
        {
          if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
            v18 = *(PVOID *)(v17 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 12LL;
        }
        else
        {
          if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
            v18 = *(PVOID *)(v17 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 8LL;
        }
        v26[20] = (__int64)v18 + v19;
        ScopeId = IppGetScopeId(v12, (__int64)v18 + v19);
        NextHopAndSource = IppFindNextHopAndSource(
                             *(_QWORD *)v12,
                             (int)v12,
                             v26[20],
                             ScopeId,
                             0LL,
                             (__int64)&v23,
                             (__int64)&v24,
                             0LL,
                             (__int64)&v27);
        if ( NextHopAndSource >= 0 )
        {
          v26[5] = v23;
          v26[16] = v24;
          v22 = *(_DWORD *)(v16 + 24);
          if ( v22 >= *(_DWORD *)(v7 + 17584) )
            v22 = *(_DWORD *)(v7 + 17584);
          if ( (int)IppAllocateIcmpError(v26, &v27, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v22) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v27, v22, v25);
            IppSendControl(0, v7, v26);
          }
        }
        else
        {
          IppIpsLogRouteLookupFailures(
            a1,
            (unsigned int)"IpIpsProviderSendIcmpError",
            *(_QWORD *)v12,
            v26[20],
            *((_DWORD *)v12 + 2),
            -1,
            NextHopAndSource);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        54,
        (unsigned int)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
        a1 + 28,
        a3);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      53,
      (unsigned int)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
      a1 + 28,
      a2);
  }
  if ( v26[5] )
  {
    if ( *(_DWORD *)v26[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v26[5]);
    }
    else if ( *(_DWORD *)v26[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v26[5]);
    }
  }
  if ( v26[16] )
    IppDereferenceLocalAddress(v26[16]);
  if ( v14 )
    IppDereferenceCompartment((PVOID)v14);
  if ( v12 )
    IppDereferenceInterface((PVOID)v12);
}

/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C018C810
 * Callers:
 *     <none>
 * Callees:
 *     IppFindNextHopAndSource @ 0x1C0041F8C (IppFindNextHopAndSource.c)
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppSendControl @ 0x1C006FDE4 (IppSendControl.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_S @ 0x1C0161EB0 (WPP_SF_S.c)
 *     IppAllocateIcmpError @ 0x1C01870EC (IppAllocateIcmpError.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0187284 (IppRateLimitIcmpOnInterface.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C018DDF0 (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SD @ 0x1C018EBF4 (WPP_SF_SD_ea_1C018EBF4.c)
 *     WPP_SF_Sd @ 0x1C018EFBC (WPP_SF_Sd_ea_1C018EFBC.c)
 */

__int64 __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r15
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v14; // r14
  __int64 result; // rax
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  PVOID v19; // rax
  __int64 v20; // rdx
  int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v23; // ecx
  __int64 v24; // r12
  int v25; // r8d
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29[28]; // [rsp+78h] [rbp-90h] BYREF
  PVOID v30; // [rsp+188h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v12 = 0LL;
  memset(v29, 0, sizeof(v29));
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
        result = (__int64)&WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          result = WPP_SF_S(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     0x37u,
                     (__int64)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
                     (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v29[27]) = a5;
        BYTE1(v29[27]) = a6;
        HIDWORD(v29[27]) = a7;
        v17 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v18 = *(_QWORD *)(v17 + 8);
        if ( (char *)v7 == Ipv4Global )
        {
          if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
            v19 = *(PVOID *)(v18 + 24);
          else
            v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v17 + 16) + 12LL;
        }
        else
        {
          if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
            v19 = *(PVOID *)(v18 + 24);
          else
            v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v17 + 16) + 8LL;
        }
        v29[20] = (__int64)v19 + v20;
        ScopeId = IppGetScopeId(v12, (__int64)v19 + v20);
        NextHopAndSource = IppFindNextHopAndSource(
                             *(_QWORD *)v12,
                             (int)v12,
                             v29[20],
                             ScopeId,
                             0LL,
                             (__int64)&v26,
                             (__int64)&v27,
                             0LL,
                             (__int64)&v30);
        if ( NextHopAndSource >= 0 )
        {
          v29[5] = v26;
          v29[16] = v27;
          v23 = *(_DWORD *)(v17 + 24);
          if ( v23 >= *(_DWORD *)(v7 + 19680) )
            v23 = *(_DWORD *)(v7 + 19680);
          v24 = v23;
          v25 = IppAllocateIcmpError(v29, &v30, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v23);
          if ( v25 >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v17 + 32), *(unsigned int *)(v17 + 40), v30, v24, v28);
            result = IppSendControl(0, v7, (__int64)v29);
          }
          else
          {
            result = (__int64)&WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
            {
              result = WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 56, v25, (int)a1 + 28, v25);
            }
          }
        }
        else
        {
          result = IppIpsLogRouteLookupFailures(
                     a1,
                     (unsigned int)"IpIpsProviderSendIcmpError",
                     *(_QWORD *)v12,
                     v29[20],
                     *((_DWORD *)v12 + 2),
                     -1,
                     NextHopAndSource);
        }
      }
    }
    else
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        result = WPP_SF_SD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   54,
                   (unsigned int)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
                   (int)a1 + 28,
                   a3);
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      result = WPP_SF_SD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 53,
                 (unsigned int)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
                 (int)a1 + 28,
                 a2);
    }
  }
  if ( v29[5] )
  {
    result = *(unsigned int *)v29[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v29[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v29[5]);
    }
  }
  if ( v29[16] )
    result = IppDereferenceLocalAddress(v29[16]);
  if ( v14 )
    result = IppDereferenceCompartment((PVOID)v14);
  if ( v12 )
    return IppDereferenceInterface((PVOID)v12);
  return result;
}

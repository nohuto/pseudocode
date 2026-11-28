/*
 * XREFs of IppInjectIpsPackets @ 0x1C017169C
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C016F590 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C016FFE0 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0077484 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C015F5E8 (IppFindAnySubInterfaceOnInterface.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0160000 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0170F84 (IppIndicatePacketsToIpsServiceChain.c)
 *     WPP_SF_dS @ 0x1C0173968 (WPP_SF_dS_ea_1C0173968.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  int v10; // edx
  int v11; // r8d
  _QWORD *v12; // rax
  ULONG v13; // edi
  void *AnySubInterfaceOnInterface; // rsi
  signed __int32 v15; // eax
  unsigned __int64 v16; // r8
  char v17; // cl
  __int64 v18; // rdx
  __int64 v19; // rax
  char v20; // cl
  __int64 v21; // r15
  struct _NET_BUFFER_LIST *v22; // r12
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  signed __int32 v25; // [rsp+30h] [rbp-D0h]
  struct _NET_BUFFER_LIST *v26; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v27[51]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v27, 0, sizeof(v27));
  v12 = *(_QWORD **)(a3 + 8);
  v26 = 0LL;
  v13 = 0;
  AnySubInterfaceOnInterface = 0LL;
  while ( v12 )
  {
    v12 = (_QWORD *)*v12;
    ++v13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v11, v13, a1 + 28);
  }
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v13);
  v16 = *(_QWORD *)(a3 + 16);
  v17 = *(_BYTE *)(a2 + 36) & 1;
  v18 = *(_QWORD *)(a3 + 8);
  v25 = v15;
  *((_QWORD *)&v27[0] + 1) = *(_QWORD *)(a2 + 8);
  v27[5] = 0LL;
  LODWORD(v27[0]) = 1918062665;
  *((_QWORD *)&v27[1] + 1) = &v27[3];
  *(_QWORD *)&v27[2] = 0x1000000000FFFFLL;
  *(_QWORD *)&v27[3] = 0LL;
  *((_QWORD *)&v27[3] + 1) = v18;
  v27[4] = v16;
  BYTE12(v27[5]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12)) | 8;
  *(_QWORD *)&v27[1] = a1;
  BYTE8(v27[2]) = (4 * v17) | 1;
  if ( a6 )
  {
    *((_QWORD *)&v27[4] + 1) = a1;
    v19 = a6;
  }
  else
  {
    *((_QWORD *)&v27[4] + 1) = *(_QWORD *)(a2 + 16);
    v19 = *(_QWORD *)(a2 + 24);
  }
  *(_QWORD *)&v27[5] = v19;
  v20 = a5 & 6 | *(_BYTE *)(a2 + 37) & 0xFB | a5 & 1;
  BYTE12(v27[5]) = v20;
  if ( a4 )
    BYTE12(v27[5]) = v20 & 0xF7;
  v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v21) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), &v26, 0LL, v27, 0);
    v22 = v26;
    if ( v26 )
    {
      if ( (BYTE12(v27[5]) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)&v27[5] + 8LL)),
            (v23 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v23 = *(_QWORD *)(a2 + 8);
      }
      IppFlcReceivePacketsCore(v23, v22, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v13);
  if ( v25 == v13 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v24 = *(_DWORD **)(a2 + 24);
    if ( v24 )
    {
      if ( *v24 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v24);
      }
      else if ( *v24 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v24);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}

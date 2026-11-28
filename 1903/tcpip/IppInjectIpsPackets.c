/*
 * XREFs of IppInjectIpsPackets @ 0x1C018F074
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C018D7E0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C018DFC0 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C0182B90 (IppFindAnySubInterfaceOnInterface.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0183594 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018EBE0 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  _QWORD *v10; // rax
  ULONG v11; // r14d
  volatile signed __int32 *AnySubInterfaceOnInterface; // rsi
  signed __int32 v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // r15
  PNET_BUFFER_LIST v18; // r12
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  signed __int32 v21; // [rsp+20h] [rbp-E0h]
  PNET_BUFFER_LIST v22; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v23[102]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v23, 0, sizeof(v23));
  v10 = *(_QWORD **)(a3 + 8);
  v22 = 0LL;
  v11 = 0;
  AnySubInterfaceOnInterface = 0LL;
  while ( v10 )
  {
    v10 = (_QWORD *)*v10;
    ++v11;
  }
  v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v11);
  v14 = *(_QWORD *)(a3 + 8);
  v21 = v13;
  v23[1] = *(_QWORD *)(a2 + 8);
  v23[3] = &v23[6];
  LODWORD(v23[0]) = 1918062665;
  v23[4] = 0x1000000000FFFFLL;
  memset(&v23[6], 0, 0x30uLL);
  v15 = a6;
  LOBYTE(v23[11]) |= 8u;
  LOBYTE(v23[5]) = 1;
  v23[7] = v14;
  LOBYTE(v23[6]) = 0;
  v23[2] = a1;
  if ( a6 )
  {
    *(_QWORD *)(v23[3] + 24LL) = a1;
  }
  else
  {
    *(_QWORD *)(v23[3] + 24LL) = *(_QWORD *)(a2 + 16);
    v15 = *(_QWORD *)(a2 + 24);
  }
  v23[10] = v15;
  v16 = a5 & 6 | *(_BYTE *)(a2 + 36) & 0xFB | a5 & 1;
  LOBYTE(v23[11]) = v16;
  if ( a4 )
    LOBYTE(v23[11]) = v16 & 0xF7;
  v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 88LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v17) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), &v22, v23, 0);
    v18 = v22;
    if ( v22 )
    {
      if ( (v23[11] & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (volatile signed __int32 *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(v23[10] + 8LL)),
            (v19 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v19 = *(_QWORD *)(a2 + 8);
      }
      IppFlcReceivePacketsCore(v19, v18, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v17 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v11);
  if ( v21 == v11 )
  {
    IppDereferenceSubInterface(*(volatile signed __int32 **)(a2 + 8));
    v20 = *(_DWORD **)(a2 + 24);
    if ( v20 )
    {
      if ( *v20 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v20);
      }
      else if ( *v20 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v20);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}

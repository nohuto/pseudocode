/*
 * XREFs of IppInjectIpsPackets @ 0x1C0165540
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0164180 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C01646D0 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0154AFC (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C0154EC0 (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0164F20 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppInitializeIpsReceiveContext @ 0x1C0165314 (IppInitializeIpsReceiveContext.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  ULONG v6; // ebp
  _QWORD *v7; // rax
  void *AnySubInterfaceOnInterface; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  char v14; // dl
  __int64 v15; // r14
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  signed __int32 v18; // [rsp+20h] [rbp-378h]
  struct _NET_BUFFER_LIST *v19; // [rsp+28h] [rbp-370h] BYREF
  _BYTE v20[16]; // [rsp+30h] [rbp-368h] BYREF
  __int64 v21; // [rsp+40h] [rbp-358h]
  __int64 v22; // [rsp+48h] [rbp-350h]
  char v23; // [rsp+58h] [rbp-340h]

  v19 = 0LL;
  v6 = 0;
  v7 = *(_QWORD **)(a3 + 8);
  AnySubInterfaceOnInterface = 0LL;
  while ( v7 )
  {
    v7 = (_QWORD *)*v7;
    ++v6;
  }
  v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v6);
  IppInitializeIpsReceiveContext((__int64)v20, *(_QWORD *)(a2 + 8), *(_QWORD *)(a3 + 8));
  v23 |= 1u;
  v12 = v22;
  v21 = a1;
  if ( a6 )
  {
    *(_QWORD *)(v22 + 24) = a1;
    v13 = a6;
  }
  else
  {
    *(_QWORD *)(v22 + 24) = *(_QWORD *)(a2 + 16);
    v13 = *(_QWORD *)(a2 + 24);
  }
  *(_QWORD *)(v12 + 32) = v13;
  v14 = a5 & 6 | a5 & 1 | *(_BYTE *)(a2 + 36) & 0xFB;
  *(_BYTE *)(v12 + 40) = v14;
  if ( a4 )
    *(_BYTE *)(v12 + 40) = v14 & 0xF7;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 88LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v15) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), &v19, (__int64)v20, 0);
    if ( v19 )
    {
      if ( (*(_BYTE *)(v12 + 40) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)(v12 + 32)
                                                                                             + 8LL)),
            (v16 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v16 = *(_QWORD *)(a2 + 8);
      }
      IppFlcReceivePacketsCore(v16, v19, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v6);
  if ( v18 == v6 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v17 = *(_DWORD **)(a2 + 24);
    if ( v17 )
    {
      if ( *v17 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v17);
      }
      else if ( *v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v17);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}

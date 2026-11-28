/*
 * XREFs of IppLbIndicatePacketsToIpsServiceChain @ 0x1C016BFE4
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00386D0 (IppLbIndicatePackets.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     IppPopGenericList @ 0x1C0090390 (IppPopGenericList.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C015E97C (IppFindAnySubInterfaceOnInterface.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C015F390 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01701B4 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppLbIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 v3; // r14
  void *AnySubInterfaceOnInterface; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v3 = 0LL;
  v10 = &v9;
  AnySubInterfaceOnInterface = 0LL;
  v9 = 0LL;
  while ( 1 )
  {
    v7 = IppPopGenericList(a1);
    v8 = v7;
    if ( !v7 )
      break;
    *v7 = 0LL;
    if ( *(_DWORD *)v7[24] == 1 )
    {
      if ( *(_QWORD *)(v7[26] + 8) != v3 )
      {
        if ( v2 )
        {
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
          v2 = 0;
        }
        if ( AnySubInterfaceOnInterface )
          IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        v3 = *(_QWORD *)(v8[26] + 8);
        AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(v3);
        if ( AnySubInterfaceOnInterface )
          v2 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v3 + 96));
      }
      if ( v2 )
      {
        IppIndicatePacketsToIpsServiceChain((_DWORD)AnySubInterfaceOnInterface, (_DWORD)v8 + 8, v8[1], 0, 0);
        if ( !v8[1] )
        {
          **(_QWORD **)(a2 + 8) = v8;
          *(_QWORD *)(a2 + 8) = v8;
          v8 = 0LL;
        }
      }
    }
    if ( v8 )
    {
      *v10 = (__int64)v8;
      v10 = v8;
    }
  }
  if ( v2 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  if ( v9 )
  {
    **(_QWORD **)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 8) = v10;
  }
}

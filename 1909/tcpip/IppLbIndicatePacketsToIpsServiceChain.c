/*
 * XREFs of IppLbIndicatePacketsToIpsServiceChain @ 0x1C018ACA8
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00580F0 (IppLbIndicatePackets.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     IppPopGenericList @ 0x1C009BB20 (IppPopGenericList.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C0182580 (IppFindAnySubInterfaceOnInterface.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0182F84 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018E5D0 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppLbIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 v3; // r14
  volatile signed __int32 *AnySubInterfaceOnInterface; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-20h]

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
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 88) + 16LL), 1u);
          v2 = 0;
        }
        if ( AnySubInterfaceOnInterface )
          IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        v3 = *(_QWORD *)(v8[26] + 8);
        AnySubInterfaceOnInterface = (volatile signed __int32 *)IppFindAnySubInterfaceOnInterface(v3);
        if ( AnySubInterfaceOnInterface )
          v2 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v3 + 88));
      }
      if ( v2 )
      {
        IppIndicatePacketsToIpsServiceChain(AnySubInterfaceOnInterface, v8 + 1, 0LL, 0LL);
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
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 88) + 16LL), 1u);
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  if ( v9 )
  {
    **(_QWORD **)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 8) = v10;
  }
}

/*
 * XREFs of IPsecFwAddFlowContext @ 0x1C0170E50
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x1C014405C (WfpCreateFastRWLock.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0170FD0 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C01712F8 (IPsecFwRetrieveFlowContext.c)
 *     IPsecUninitializeSACache @ 0x1C01776E8 (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C0226A4C (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0226B10 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ebp
  __int64 SecurityContext; // rcx
  PNDIS_RW_LOCK_EX *v6; // rsi
  __int64 FastRWLock; // rax
  int v8; // eax
  __int64 v9; // rcx
  PNDIS_RW_LOCK_EX *v11; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v11 = 0LL;
  v4 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
    return (unsigned int)v3;
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled() )
    return (unsigned int)v3;
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v11) && v11 )
  {
    IPsecFwDereferenceFlowContext(&v11);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(0x18uLL, 0x63667049u, &v11);
  if ( v3 )
    goto LABEL_17;
  v6 = v11;
  FastRWLock = WfpCreateFastRWLock(v11);
  v3 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache");
LABEL_17:
    if ( v11 )
    {
      if ( v4 == 1 )
        IPsecUninitializeSACache();
      WfpPoolFree((void **)&v11);
    }
    return (unsigned int)v3;
  }
  v6[1] = 0LL;
  v4 = 1;
  *((_DWORD *)v11 + 4) = 2;
  v8 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v11);
  if ( v8 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v9, (int)"NetioFlowAssociateContext", v8);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  if ( v3 )
    goto LABEL_17;
  return (unsigned int)v3;
}

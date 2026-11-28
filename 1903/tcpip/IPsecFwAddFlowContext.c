/*
 * XREFs of IPsecFwAddFlowContext @ 0x1C0199680
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpCreateFastRWLock @ 0x1C00AA984 (WfpCreateFastRWLock.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0199804 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C0199B28 (IPsecFwRetrieveFlowContext.c)
 *     IPsecUninitializeSACache @ 0x1C019FAC0 (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C024BB60 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024BC24 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 SecurityContext; // rcx
  PNDIS_RW_LOCK_EX *v5; // rsi
  __int64 FastRWLock; // rax
  int v7; // eax
  __int64 v8; // rcx
  PNDIS_RW_LOCK_EX *v10; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v2) = 0;
  v10 = 0LL;
  v3 = 0;
  SecurityContext = IpSecGetSecurityContext();
  if ( SecurityContext )
  {
    IPSecIsPacketContextOutbound(SecurityContext);
    if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled() )
    {
      if ( (unsigned int)IPsecFwRetrieveFlowContext(a1, &v10) || !v10 )
      {
        v2 = WfpPoolAllocNonPaged(0x18uLL, 0x63667049u, &v10);
        if ( v2 )
          goto LABEL_16;
        v5 = v10;
        FastRWLock = WfpCreateFastRWLock(v10);
        v2 = FastRWLock;
        if ( FastRWLock )
        {
          WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache");
        }
        else
        {
          v5[1] = 0LL;
          v3 = 1;
          *((_DWORD *)v10 + 4) = 2;
          v7 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v10);
          if ( v7 )
          {
            v2 = WfpReportSysErrorAsNtStatus(v8, (int)"NetioFlowAssociateContext", v7);
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids,
              *(_QWORD *)(a1 + 128));
          }
        }
        if ( v2 )
        {
LABEL_16:
          if ( v10 )
          {
            if ( v3 == 1 )
              IPsecUninitializeSACache();
            WfpPoolFree((void **)&v10);
          }
        }
      }
      else
      {
        IPsecFwDereferenceFlowContext(&v10);
      }
    }
  }
  return (unsigned int)v2;
}

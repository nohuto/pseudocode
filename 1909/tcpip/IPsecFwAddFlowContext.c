/*
 * XREFs of IPsecFwAddFlowContext @ 0x1C0199070
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpCreateFastRWLock @ 0x1C00AC024 (WfpCreateFastRWLock.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C01991F4 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C0199518 (IPsecFwRetrieveFlowContext.c)
 *     IPsecUninitializeSACache @ 0x1C019F4B0 (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C024BB60 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024BC24 (IPSecIsPacketContextOutbound.c)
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
  if ( SecurityContext )
  {
    IPSecIsPacketContextOutbound(SecurityContext);
    if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled() )
    {
      if ( (unsigned int)IPsecFwRetrieveFlowContext(a1, &v11) || !v11 )
      {
        v3 = WfpPoolAllocNonPaged(0x18uLL, 0x63667049u, &v11);
        if ( v3 )
          goto LABEL_16;
        v6 = v11;
        FastRWLock = WfpCreateFastRWLock(v11);
        v3 = FastRWLock;
        if ( FastRWLock )
        {
          WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache");
        }
        else
        {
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
              (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids,
              *(_QWORD *)(a1 + 128));
          }
        }
        if ( v3 )
        {
LABEL_16:
          if ( v11 )
          {
            if ( v4 == 1 )
              IPsecUninitializeSACache();
            WfpPoolFree((void **)&v11);
          }
        }
      }
      else
      {
        IPsecFwDereferenceFlowContext(&v11);
      }
    }
  }
  return (unsigned int)v3;
}

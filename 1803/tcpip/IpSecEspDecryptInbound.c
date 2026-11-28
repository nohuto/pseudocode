/*
 * XREFs of IpSecEspDecryptInbound @ 0x1C01769F0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x1C021596C (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0217A04 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0217F34 (IPsecHandleAuthFailureInbound.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x1C021AD40 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0226A2C (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecProcessConf @ 0x1C0229980 (IPSecProcessConf.c)
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 SecurityContext; // rdi
  __int64 v9; // r12
  __int64 v10; // r14
  int IsInboundContextCryptoBypass; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  int SpiFromSecurityOperationInfo; // eax

  if ( !a4 )
    return 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  v10 = *(_QWORD *)(v9 + 192) + 16LL * *(unsigned int *)(SecurityContext + 24);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v13 = IPSecProcessConf(*(_QWORD *)(v12 + 248), a2, 0LL, a4, a3, v12 + 304, v12 + 32, IsInboundContextCryptoBypass);
  v14 = v13;
  if ( !v13
    || ((_InterlockedAdd(&dword_1C01E5C80, 1u), _InterlockedAdd(&dword_1C01E5CA4, 1u), (_DWORD)v13 != -1073700862)
     || (_InterlockedAdd(&dword_1C01E5C84, 1u),
         _InterlockedAdd(&dword_1C01E5CA8, 1u),
         (v14 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0))
    && !v14 )
  {
    IPSecDoCommonPerCryptoInboundCallProcessing(a4, SecurityContext);
    return 0LL;
  }
  IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v9, v10);
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v10);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, v14, a1);
  if ( dword_1C01EDC04 )
    __debugbreak();
  return (unsigned int)v14;
}

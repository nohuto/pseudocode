/*
 * XREFs of IPSecAhProcessDataOutbound @ 0x1C0247938
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C02480B0 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C024813C (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C014CAD8 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C01821B8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C024E400 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataOutbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 328, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, v9, v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataOutbound");
  }
  else
  {
    *(_DWORD *)(SecurityContext + 380) += a3;
  }
  return v7;
}

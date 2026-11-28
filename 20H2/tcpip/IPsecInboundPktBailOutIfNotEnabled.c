/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C017F9B0
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0185258 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018549C (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C01868C4 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 4965LL);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_1C0204BFC);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C0204C10);
    }
    _InterlockedIncrement(&dword_1C0204C20);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}

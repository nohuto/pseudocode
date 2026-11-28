/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C0199DEC
 * Callers:
 *     IpSecEspInitInbound @ 0x1C019EF14 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019F174 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C01A0544 (IPSecAuditEvent.c)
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
      _InterlockedIncrement(&dword_1C0206A5C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C0206A70);
    }
    _InterlockedIncrement(&dword_1C0206A80);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}

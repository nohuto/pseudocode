/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C017EB70
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0184418 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018465C (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C0185B24 (IPSecAuditEvent.c)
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
      _InterlockedIncrement(&dword_1C0202B7C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C0202B90);
    }
    _InterlockedIncrement(&dword_1C0202BA0);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}

/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C017159C
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0176B44 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0176DA8 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C0178208 (IPSecAuditEvent.c)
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
      _InterlockedIncrement(&dword_1C01E5C7C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C01E5C90);
    }
    _InterlockedIncrement(&dword_1C01E5CA0);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}

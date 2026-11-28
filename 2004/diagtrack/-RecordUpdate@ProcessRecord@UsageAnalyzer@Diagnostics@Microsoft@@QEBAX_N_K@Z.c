/*
 * XREFs of ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180251630
 * Callers:
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801345E0 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802503BC (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1802512D0 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
        Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *this,
        char a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v5 = ((a3 - v4) & -(__int64)(v4 < a3)) / 0x3E8;
    if ( v5 > 0xFFFFFFFF )
      LODWORD(v5) = -1;
    if ( a2 )
      *((_DWORD *)this + 1) += v5;
    else
      *(_DWORD *)this += v5;
    *((_QWORD *)this + 1) = a3;
  }
}

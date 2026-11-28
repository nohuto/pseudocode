/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ACA4
 * Callers:
 *     ?GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z @ 0x14000AB54 (-GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z.c)
 *     ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x1400388F0 (--1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ.c)
 *     _lambda_8ef4991a5d062220c31ccf3f285c5be2_::operator() @ 0x14003C8E4 (_lambda_8ef4991a5d062220c31ccf3f285c5be2_--operator().c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005F998 (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x14006DB2C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14006DCB8 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x14006F780 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14007FD58 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     OOBE::Health::details::DeleteRegistryValue @ 0x14008398C (OOBE--Health--details--DeleteRegistryValue.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x140086970 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     OOBE::Health::details::SetRegistryValue @ 0x140086AE8 (OOBE--Health--details--SetRegistryValue.c)
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x1400875C8 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400908E0 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        HKEY *a1,
        HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}

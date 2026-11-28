/*
 * XREFs of ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14006DE38
 * Callers:
 *     IsCloudDomainJoined @ 0x140019010 (IsCloudDomainJoined.c)
 *     ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x140031090 (--1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ.c)
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x140039414 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140066E2C (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x140067168 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1400672DC (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140068218 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x14006937C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140079D5C (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     OOBE::Health::details::DeleteRegistryValue @ 0x14007A164 (OOBE--Health--details--DeleteRegistryValue.c)
 *     OOBE::Health::details::SetRegistryValue @ 0x14007CD54 (OOBE--Health--details--SetRegistryValue.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x140057C58 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, (unsigned int)a2, a3, 0LL, 0LL, retaddr, 2, (unsigned int)a4);
}
